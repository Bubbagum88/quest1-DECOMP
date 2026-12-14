package com.oculus.modules;

import android.app.DownloadManager;
import android.content.Context;
import android.content.pm.PackageManager;
import android.database.Cursor;
import android.graphics.Bitmap;
import android.media.MediaMetadataRetriever;
import android.net.Uri;
import android.os.Environment;
import android.util.Log;
import android.util.Pair;
import com.facebook.common.stringformat.StringFormatUtil;
import com.oculus.firsttimenux.BasePanelService;
import com.oculus.modules.codegen.FirstTimeNuxRemoteAssetsModule;
import com.oculus.modules.codegen.Resolver;
import com.oculus.ocms.library.provider.contract.OCMSLibraryContract;
import com.oculus.os.DeviceAuth;
import com.oculus.os.PreferencesManager;
import java.io.File;
import java.io.FileOutputStream;
import java.io.IOException;
import java.io.InputStream;
import java.net.URI;
import java.net.URISyntaxException;
import java.util.ArrayList;
import java.util.List;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class FirstTimeNuxRemoteAssetsModuleImpl extends FirstTimeNuxRemoteAssetsModule {
    private static final long INVALID_DOWNLOAD_ID = -1;
    private static final String PREF_STORE_KEY_DOWNLOADS = "first_time_nux_remote_asset_downloads";
    private static final String TAG = "FirstTimeNuxRemoteAssetsModuleImpl";
    private final Context mContext;

    private String toDownloadStatusStr(int i) {
        return i != 1 ? i != 2 ? i != 4 ? i != 8 ? i != 16 ? "UNKNOWN" : "FAILED" : "SUCCESSFUL" : "PAUSED" : "RUNNING" : "PENDING";
    }

    public FirstTimeNuxRemoteAssetsModuleImpl(Context context) {
        this.mContext = context;
    }

    private JSONObject getRemoteConfig(String str) {
        try {
            InputStream open = this.mContext.getPackageManager().getResourcesForApplication("com.oculus.firsttimenux").getAssets().open(StringFormatUtil.formatStrLocaleSafe("remote/%s.json", str));
            byte[] bArr = new byte[open.available()];
            open.read(bArr);
            open.close();
            try {
                return new JSONObject(new String(bArr, "UTF-8"));
            } catch (JSONException e) {
                Log.e(TAG, "Failed to convert remote config to JSON.", e);
                return null;
            }
        } catch (PackageManager.NameNotFoundException e2) {
            Log.e(TAG, "Failure while trying to get remote config file.", e2);
            return null;
        } catch (IOException e3) {
            Log.e(TAG, "Failure while trying to read remote config file.", e3);
            return null;
        }
    }

    private long enqueueDownload(Uri uri, String str) {
        DownloadManager downloadManager = (DownloadManager) this.mContext.getSystemService(OCMSLibraryContract.DOWNLOAD_PATH);
        if (downloadManager == null) {
            Log.e(TAG, "Failed to get download manager.");
            return -1L;
        }
        try {
            String value = new DeviceAuth(this.mContext).fetchToken(BasePanelService.FB_APP_ID).value();
            DownloadManager.Request request = new DownloadManager.Request(uri);
            request.addRequestHeader("Authorization", "OAuth " + value + ",AID 1745759385591114");
            request.setDestinationInExternalFilesDir(this.mContext, Environment.DIRECTORY_DOWNLOADS, str);
            return downloadManager.enqueue(request);
        } catch (DeviceAuth.NetworkException | InterruptedException | DeviceAuth.BackendException | DeviceAuth.DeviceIdentityException e) {
            Log.e(TAG, "Failed to queue up a download.", e);
            return -1L;
        }
    }

    private boolean storeDownloadInfo(long j, String str) {
        PreferencesManager preferencesManager = new PreferencesManager();
        Pair string = preferencesManager.getString(PREF_STORE_KEY_DOWNLOADS);
        if (!((Boolean) string.first).booleanValue()) {
            Log.e(TAG, "Failed to get preference.");
            return false;
        }
        try {
            JSONArray jSONArray = new JSONArray((String) string.second);
            JSONObject jSONObject = new JSONObject();
            jSONObject.put("id", j);
            jSONObject.put(OCMSLibraryContract.ASSETS_PATH_BY_FILENAME, str);
            jSONArray.put(jSONObject);
            preferencesManager.set(PREF_STORE_KEY_DOWNLOADS, jSONArray.toString());
            return true;
        } catch (JSONException e) {
            Log.e(TAG, "Error while getting existing downloads.", e);
            return false;
        }
    }

    private boolean removeStoredDownloadInfo(long j) {
        PreferencesManager preferencesManager = new PreferencesManager();
        Pair string = preferencesManager.getString(PREF_STORE_KEY_DOWNLOADS);
        if (!((Boolean) string.first).booleanValue()) {
            Log.e(TAG, "Failed to get preference.");
            return false;
        }
        try {
            JSONArray jSONArray = new JSONArray((String) string.second);
            for (int i = 0; i < jSONArray.length(); i++) {
                if (jSONArray.optJSONObject(i).optLong("id") == j) {
                    jSONArray.remove(i);
                    preferencesManager.set(PREF_STORE_KEY_DOWNLOADS, jSONArray.toString());
                    return true;
                }
            }
            return false;
        } catch (JSONException e) {
            Log.e(TAG, "Error while getting existing downloads.", e);
            return false;
        }
    }

    private long getDownloadIdForFilename(String str) {
        Pair string = new PreferencesManager().getString(PREF_STORE_KEY_DOWNLOADS);
        if (!((Boolean) string.first).booleanValue()) {
            Log.e(TAG, "Failed to get preference.");
            return -1L;
        }
        try {
            JSONArray jSONArray = new JSONArray((String) string.second);
            for (int i = 0; i < jSONArray.length(); i++) {
                JSONObject optJSONObject = jSONArray.optJSONObject(i);
                String optString = optJSONObject.optString(OCMSLibraryContract.ASSETS_PATH_BY_FILENAME);
                long optLong = optJSONObject.optLong("id");
                if (optString.equals(str)) {
                    return optLong;
                }
            }
            return -1L;
        } catch (JSONException e) {
            Log.e(TAG, "Error while getting existing downloads.", e);
            return -1L;
        }
    }

    private boolean downloadFailed(long j) {
        DownloadManager downloadManager = (DownloadManager) this.mContext.getSystemService(OCMSLibraryContract.DOWNLOAD_PATH);
        DownloadManager.Query query = new DownloadManager.Query();
        query.setFilterById(j);
        Cursor query2 = downloadManager.query(query);
        if (!query2.moveToFirst()) {
            Log.e(TAG, "Failed to move query cursor to the first row.");
            return true;
        }
        int i = query2.getInt(query2.getColumnIndex(QuickExperimentsModuleImpl.CONFIG_STATUS));
        query2.close();
        return i == 16;
    }

    private void clearDownload(long j) {
        ((DownloadManager) this.mContext.getSystemService(OCMSLibraryContract.DOWNLOAD_PATH)).remove(j);
    }

    private FirstTimeNuxRemoteAssetsModule.RemoteAssetDownloadInfo getDownloadInfo(long j, String str) {
        DownloadManager downloadManager = (DownloadManager) this.mContext.getSystemService(OCMSLibraryContract.DOWNLOAD_PATH);
        DownloadManager.Query query = new DownloadManager.Query();
        query.setFilterById(j);
        Cursor query2 = downloadManager.query(query);
        if (!query2.moveToFirst()) {
            Log.e(TAG, StringFormatUtil.formatStrLocaleSafe("Failed to move query cursor to the first row for %d", Long.valueOf(j)));
            return null;
        }
        int i = query2.getInt(query2.getColumnIndex(QuickExperimentsModuleImpl.CONFIG_STATUS));
        String string = query2.getString(query2.getColumnIndex("local_uri"));
        query2.close();
        JSONObject jSONObject = new JSONObject();
        try {
            jSONObject.put(OCMSLibraryContract.ASSETS_PATH_BY_FILENAME, str);
            jSONObject.put("id", j);
            jSONObject.put(QuickExperimentsModuleImpl.CONFIG_STATUS, toDownloadStatusStr(i));
            jSONObject.put("uri", string);
            return FirstTimeNuxRemoteAssetsModule.RemoteAssetDownloadInfo.makeFromJSONObject(jSONObject);
        } catch (JSONException e) {
            Log.e(TAG, StringFormatUtil.formatStrLocaleSafe("Failed to constructor download info for %d", Long.valueOf(j)), e);
            return null;
        }
    }

    private void deleteVideoThumbnail(long j) {
        DownloadManager downloadManager = (DownloadManager) this.mContext.getSystemService(OCMSLibraryContract.DOWNLOAD_PATH);
        DownloadManager.Query query = new DownloadManager.Query();
        query.setFilterById(j);
        Cursor query2 = downloadManager.query(query);
        if (!query2.moveToFirst()) {
            Log.e(TAG, StringFormatUtil.formatStrLocaleSafe("Failed to move query cursor to the first row for %d", Long.valueOf(j)));
            return;
        }
        String string = query2.getString(query2.getColumnIndex("local_uri"));
        query2.close();
        if (string == null) {
            Log.e(TAG, StringFormatUtil.formatStrLocaleSafe("Could not get file URI for %d", Long.valueOf(j)));
            return;
        }
        try {
            String str = string.substring(0, string.lastIndexOf(46) + 1) + "png";
            File file = new File(new URI(str));
            if (file.exists()) {
                try {
                    file.delete();
                } catch (SecurityException e) {
                    Log.e(TAG, StringFormatUtil.formatStrLocaleSafe("Failed to delete thumbnail file: %s", str), e);
                }
            }
        } catch (URISyntaxException e2) {
            Log.e(TAG, StringFormatUtil.formatStrLocaleSafe("Failed to construct thumbnaul URI for %s", string), e2);
        }
    }

    @Override // com.oculus.modules.codegen.FirstTimeNuxRemoteAssetsModule
    public void cleanUpDownloadsFromConfigImpl(String str, boolean z, Resolver<Void> resolver) {
        JSONObject remoteConfig = getRemoteConfig(str);
        if (remoteConfig == null) {
            Log.e(TAG, "Failed to get remote asset config during downloads clean up.");
            resolver.reject(new Throwable("Failed to get remote asset config during downloads clean up."));
            return;
        }
        try {
            JSONArray jSONArray = remoteConfig.getJSONArray("assets");
            if (jSONArray == null) {
                Log.e(TAG, "Failed to parse remote asset config during downloads clean up.");
                resolver.reject(new Throwable("Failed to parse remote asset config during downloads clean up."));
                return;
            }
            for (int i = 0; i < jSONArray.length(); i++) {
                long downloadIdForFilename = getDownloadIdForFilename(jSONArray.getJSONObject(i).getString(OCMSLibraryContract.ASSETS_PATH_BY_FILENAME));
                if (downloadIdForFilename != -1) {
                    if (z) {
                        deleteVideoThumbnail(downloadIdForFilename);
                    }
                    clearDownload(downloadIdForFilename);
                    removeStoredDownloadInfo(downloadIdForFilename);
                }
            }
            resolver.resolve(null);
        } catch (JSONException e) {
            Log.e(TAG, "Failed to parse remote asset config during downloads clean up.", e);
            resolver.reject(new Throwable("Failed to parse remote asset config during downloads clean up."));
        }
    }

    @Override // com.oculus.modules.codegen.FirstTimeNuxRemoteAssetsModule
    public void generateVideoThumbnailImpl(String str, FirstTimeNuxRemoteAssetsModule.ThumbnailOptions thumbnailOptions, Resolver<FirstTimeNuxRemoteAssetsModule.ThumbnailInfo> resolver) {
        try {
            String str2 = str.substring(0, str.lastIndexOf(46) + 1) + "png";
            File file = new File(new URI(str2));
            if (!file.exists()) {
                try {
                    MediaMetadataRetriever mediaMetadataRetriever = new MediaMetadataRetriever();
                    try {
                        mediaMetadataRetriever.setDataSource(new URI(str).getPath());
                        Bitmap scaledFrameAtTime = mediaMetadataRetriever.getScaledFrameAtTime((long) thumbnailOptions.timeUs, 2, (int) thumbnailOptions.width, (int) thumbnailOptions.height);
                        mediaMetadataRetriever.close();
                        if (scaledFrameAtTime != null) {
                            try {
                                FileOutputStream fileOutputStream = new FileOutputStream(file);
                                try {
                                    scaledFrameAtTime.compress(Bitmap.CompressFormat.PNG, 100, fileOutputStream);
                                    fileOutputStream.close();
                                } catch (Throwable th) {
                                    try {
                                        fileOutputStream.close();
                                    } catch (Throwable unused) {
                                    }
                                    throw th;
                                }
                            } catch (IOException e) {
                                Log.e(TAG, StringFormatUtil.formatStrLocaleSafe("Failed to save a thumbnail for %s", str), e);
                                resolver.reject(e);
                                return;
                            }
                        } else {
                            String formatStrLocaleSafe = StringFormatUtil.formatStrLocaleSafe("Failed to create a thumbnail for %s", str);
                            Log.e(TAG, formatStrLocaleSafe);
                            resolver.reject(new Throwable(formatStrLocaleSafe));
                            return;
                        }
                    } catch (Throwable th2) {
                        try {
                            mediaMetadataRetriever.close();
                        } catch (Throwable unused2) {
                        }
                        throw th2;
                    }
                } catch (IOException | IllegalArgumentException | URISyntaxException e2) {
                    Log.e(TAG, StringFormatUtil.formatStrLocaleSafe("Failed to create a thumbnail for %s", str), e2);
                    resolver.reject(e2);
                    return;
                }
            }
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("uri", str2);
                resolver.resolve(FirstTimeNuxRemoteAssetsModule.ThumbnailInfo.makeFromJSONObject(jSONObject));
            } catch (JSONException e3) {
                Log.e(TAG, StringFormatUtil.formatStrLocaleSafe("Failed to create an info object for %s", str), e3);
                resolver.reject(e3);
            }
        } catch (URISyntaxException e4) {
            Log.e(TAG, StringFormatUtil.formatStrLocaleSafe("Failed to construct thumbnaul URI for %s", str), e4);
            resolver.reject(e4);
        }
    }

    @Override // com.oculus.modules.codegen.FirstTimeNuxRemoteAssetsModule
    public void getDownloadInfoFromConfigImpl(String str, Resolver<List<FirstTimeNuxRemoteAssetsModule.RemoteAssetDownloadInfo>> resolver) {
        JSONObject remoteConfig = getRemoteConfig(str);
        if (remoteConfig == null) {
            Log.e(TAG, "Failed to get remote asset config.");
            resolver.reject(new Throwable("Failed to get remote asset config."));
            return;
        }
        ArrayList arrayList = new ArrayList();
        try {
            JSONArray jSONArray = remoteConfig.getJSONArray("assets");
            if (jSONArray == null) {
                Log.e(TAG, "Failed to parse asset config.");
                resolver.reject(new Throwable("Failed to parse asset config."));
            }
            for (int i = 0; i < jSONArray.length(); i++) {
                try {
                    String string = jSONArray.getJSONObject(i).getString(OCMSLibraryContract.ASSETS_PATH_BY_FILENAME);
                    FirstTimeNuxRemoteAssetsModule.RemoteAssetDownloadInfo downloadInfo = getDownloadInfo(getDownloadIdForFilename(string), string);
                    if (downloadInfo == null) {
                        Log.e(TAG, "Failed to get download info for " + string);
                    } else {
                        arrayList.add(downloadInfo);
                    }
                } catch (JSONException e) {
                    Log.e(TAG, "Failed to get download infos.", e);
                }
            }
        } catch (JSONException e2) {
            Log.e(TAG, "Failed to get download infos.", e2);
            resolver.reject(new Throwable("Failed to get download infos."));
        }
        resolver.resolve(arrayList);
    }

    @Override // com.oculus.modules.codegen.FirstTimeNuxRemoteAssetsModule
    public void startBackgroundDownloadFromConfigImpl(String str, Resolver<Void> resolver) {
        JSONObject remoteConfig = getRemoteConfig(str);
        if (remoteConfig == null) {
            Log.e(TAG, "Failed to get remote asset config.");
            resolver.reject(new Throwable("Failed to get remote asset config."));
            return;
        }
        try {
            JSONArray jSONArray = remoteConfig.getJSONArray("assets");
            if (jSONArray == null) {
                Log.e(TAG, "Failed to parse remote asset config.");
                resolver.reject(new Throwable("Failed to parse remote asset config."));
                return;
            }
            String string = remoteConfig.getString(PartyCallsManagerModuleImpl.SOURCE);
            String string2 = remoteConfig.getString("flowKey");
            for (int i = 0; i < jSONArray.length(); i++) {
                JSONObject jSONObject = jSONArray.getJSONObject(i);
                String string3 = jSONObject.getString(OCMSLibraryContract.ASSETS_PATH_BY_FILENAME);
                String string4 = jSONObject.getString("key");
                long downloadIdForFilename = getDownloadIdForFilename(string3);
                if (downloadIdForFilename != -1) {
                    if (downloadFailed(downloadIdForFilename)) {
                        clearDownload(downloadIdForFilename);
                    }
                }
                long enqueueDownload = enqueueDownload(Uri.parse(string).buildUpon().appendQueryParameter("flow_key", string2).appendQueryParameter("asset_key", string4).build(), string3);
                if (enqueueDownload == -1) {
                    Log.e(TAG, StringFormatUtil.formatStrLocaleSafe("Failed to start download for %s", string3));
                } else if (!storeDownloadInfo(enqueueDownload, string3)) {
                    Log.e(TAG, StringFormatUtil.formatStrLocaleSafe("Failed to store download. ID: %d Filename: %s", Long.valueOf(enqueueDownload), string3));
                }
            }
            resolver.resolve(null);
        } catch (JSONException e) {
            Log.e(TAG, "Failed to parse remote asset config.", e);
            resolver.reject(new Throwable("Failed to parse remote asset config."));
        }
    }
}
