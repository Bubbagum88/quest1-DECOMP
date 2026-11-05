package com.oculus.mediadownloader;

import android.content.ContentResolver;
import android.content.ContentValues;
import android.content.Context;
import android.database.ContentObserver;
import android.database.Cursor;
import android.net.Uri;
import android.os.Bundle;
import android.os.Handler;
import android.os.Looper;
import android.text.TextUtils;
import android.util.Log;
import android.util.Pair;
import com.adobe.xmp.XMPConst;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import com.oculus.mediadownloader.DashManifest;
import com.oculus.mediadownloader.Schema;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Collections;
import java.util.Comparator;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.function.Predicate;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class OmdResolver {
    private static final String TAG = "OmdResolver";
    private final DownloadEntryObserver downloadEntryObserver;
    private final ContentResolver resolver;

    private class DownloadEntryObserver extends ContentObserver {
        private boolean didEntryValidityChange;
        private final HashMap<String, Schema.DownloadEntry> entryMap;

        DownloadEntryObserver() {
            super(new Handler(Looper.getMainLooper()));
            this.entryMap = new HashMap<>();
            this.didEntryValidityChange = false;
            loadEntryMap();
        }

        synchronized Schema.DownloadEntry getEntry(String str) {
            return this.entryMap.get(str);
        }

        synchronized Collection<Schema.DownloadEntry> getAllEntries() {
            return this.entryMap.values();
        }

        synchronized boolean clearEntryValidityChangeFlag() {
            boolean z;
            z = this.didEntryValidityChange;
            this.didEntryValidityChange = false;
            return z;
        }

        synchronized void checkEntryValidityChange(String str) {
            Schema.DownloadEntry downloadEntry = this.entryMap.get(str);
            Schema.DownloadEntry downloadEntry2 = OmdResolver.this.getDownloadEntry(str);
            if (downloadEntry == null && downloadEntry2 == null) {
                return;
            }
            if (downloadEntry == null || downloadEntry2 == null || downloadEntry.status != downloadEntry2.status) {
                if (downloadEntry == null || downloadEntry2 == null || downloadEntry.status == Schema.Status.ERROR || downloadEntry2.status == Schema.Status.ERROR || downloadEntry.status == Schema.Status.EXPIRED || downloadEntry2.status == Schema.Status.EXPIRED) {
                    this.didEntryValidityChange = true;
                }
            }
        }

        synchronized void loadEntryMap() {
            this.entryMap.clear();
            for (Schema.DownloadEntry downloadEntry : OmdResolver.this.queryAllDownloadEntries()) {
                this.entryMap.put(downloadEntry.downloadId, downloadEntry);
            }
            this.didEntryValidityChange = true;
        }

        synchronized void updateEntry(String str) {
            checkEntryValidityChange(str);
            Schema.DownloadEntry downloadEntry = OmdResolver.this.getDownloadEntry(str);
            if (downloadEntry == null) {
                this.entryMap.remove(str);
            } else {
                this.entryMap.put(str, downloadEntry);
            }
        }

        @Override // android.database.ContentObserver
        public synchronized void onChange(boolean z, Uri uri) {
            Uri downloadUri;
            try {
                downloadUri = Schema.getDownloadUri();
            } catch (Throwable th) {
                Log.e(OmdResolver.TAG, "Error onChange()", th);
            }
            if (uri != null && !downloadUri.equals(uri)) {
                String downloadId = Schema.getDownloadId(uri);
                if (downloadId == null) {
                    throw new Exception("onChange received invalid uri: " + uri.getPath());
                }
                updateEntry(downloadId);
                return;
            }
            loadEntryMap();
        }
    }

    public OmdResolver(Context context, boolean z) {
        this.resolver = context.getContentResolver();
        this.downloadEntryObserver = z ? new DownloadEntryObserver() : null;
        if (this.downloadEntryObserver != null) {
            this.resolver.registerContentObserver(Schema.getDownloadUri(), true, this.downloadEntryObserver);
        }
    }

    public OmdResolver(ContentResolver contentResolver) {
        this.resolver = contentResolver;
        this.downloadEntryObserver = null;
    }

    public boolean didEntryValidityChange() {
        DownloadEntryObserver downloadEntryObserver = this.downloadEntryObserver;
        return downloadEntryObserver != null && downloadEntryObserver.clearEntryValidityChangeFlag();
    }

    public Cursor queryDownloadCursor(String str) {
        Uri downloadUri = str == null ? Schema.getDownloadUri() : Schema.getDownloadUri(str);
        Cursor cursorQuery = this.resolver.query(downloadUri, null, null, null, null);
        if (cursorQuery != null) {
            return cursorQuery;
        }
        Log.e(TAG, "Unable to get cursor for " + downloadUri);
        return null;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public List<Schema.DownloadEntry> queryAllDownloadEntries() {
        Cursor cursorQueryDownloadCursor = queryDownloadCursor(null);
        if (cursorQueryDownloadCursor == null || cursorQueryDownloadCursor.getCount() == 0) {
            Log.d(TAG, "No downloads founds");
            return Collections.emptyList();
        }
        ArrayList arrayList = new ArrayList(cursorQueryDownloadCursor.getCount());
        cursorQueryDownloadCursor.moveToFirst();
        for (int i = 0; i < cursorQueryDownloadCursor.getCount(); i++) {
            arrayList.add(i, new Schema.DownloadEntry(cursorQueryDownloadCursor));
            cursorQueryDownloadCursor.moveToNext();
        }
        cursorQueryDownloadCursor.close();
        return arrayList;
    }

    public String getDownloadEntryJson(String str) {
        if (TextUtils.isEmpty(str)) {
            return "null";
        }
        try {
            Schema.DownloadEntry downloadEntry = this.downloadEntryObserver == null ? getDownloadEntry(str) : this.downloadEntryObserver.getEntry(str);
            JSONObject json = downloadEntry == null ? null : downloadEntry.toJson();
            if (json != null && str.equals(json.getString(ApkUpdateInfoContract.EXTRA_DOWNLOAD_ID))) {
                return json.toString();
            }
            return "null";
        } catch (JSONException unused) {
            Log.e(TAG, "Error fetching download_id from Schema.DownloadEntry");
            return "null";
        }
    }

    public Schema.DownloadEntry getDownloadEntry(String str) {
        Cursor cursorQueryDownloadCursor = queryDownloadCursor(str);
        if (cursorQueryDownloadCursor == null || cursorQueryDownloadCursor.getCount() == 0) {
            return null;
        }
        cursorQueryDownloadCursor.moveToFirst();
        Schema.DownloadEntry downloadEntry = new Schema.DownloadEntry(cursorQueryDownloadCursor);
        cursorQueryDownloadCursor.close();
        return downloadEntry;
    }

    public String getAllDownloadEntriesJson() {
        Collection<Schema.DownloadEntry> allEntries;
        try {
            JSONArray jSONArray = new JSONArray();
            if (this.downloadEntryObserver == null) {
                allEntries = queryAllDownloadEntries();
            } else {
                allEntries = this.downloadEntryObserver.getAllEntries();
            }
            Iterator<Schema.DownloadEntry> it = allEntries.iterator();
            while (it.hasNext()) {
                jSONArray.put(it.next().toJson());
            }
            return jSONArray.toString();
        } catch (Exception unused) {
            return XMPConst.ARRAY_ITEM_NAME;
        }
    }

    public Schema.DownloadEntry getNextDownload() {
        List<Schema.DownloadEntry> listQueryAllDownloadEntries = queryAllDownloadEntries();
        listQueryAllDownloadEntries.removeIf(new Predicate<Schema.DownloadEntry>() { // from class: com.oculus.mediadownloader.OmdResolver.1
            @Override // java.util.function.Predicate
            public boolean test(Schema.DownloadEntry downloadEntry) {
                return (downloadEntry.status == Schema.Status.QUEUED || downloadEntry.status == Schema.Status.DOWNLOADING) ? false : true;
            }
        });
        if (listQueryAllDownloadEntries.size() == 0) {
            return null;
        }
        listQueryAllDownloadEntries.sort(new Comparator<Schema.DownloadEntry>() { // from class: com.oculus.mediadownloader.OmdResolver.2
            @Override // java.util.Comparator
            public int compare(Schema.DownloadEntry downloadEntry, Schema.DownloadEntry downloadEntry2) {
                return new Long(downloadEntry.queueTime - downloadEntry2.queueTime).intValue();
            }
        });
        return listQueryAllDownloadEntries.get(0);
    }

    public void markError(Uri uri, String str) {
        ContentValues contentValues = new ContentValues();
        contentValues.put(Schema.Column.STATUS.toString(), Schema.Status.ERROR.toString());
        contentValues.put(Schema.Column.ERROR_MSG.toString(), str);
        this.resolver.update(uri, contentValues, null, null);
    }

    public void noteDownloadStart(Uri uri, Schema.FileElement fileElement, long j) {
        ContentValues contentValues = new ContentValues();
        contentValues.put(Schema.Column.STATUS.toString(), Schema.Status.DOWNLOADING.toString());
        contentValues.put(fileElement.getDownloadedBytesKey(), (Integer) 0);
        contentValues.put(fileElement.getDownloadedSizeKey(), Long.valueOf(j));
        this.resolver.update(uri, contentValues, null, null);
    }

    public int updateBytesDownloaded(Uri uri, Schema.FileElement fileElement, long j) {
        ContentValues contentValues = new ContentValues();
        contentValues.put(fileElement.getDownloadedBytesKey(), Long.valueOf(j));
        return this.resolver.update(uri, contentValues, null, null);
    }

    public void updateMetadataBlobs(Uri uri, String str) {
        ContentValues contentValues = new ContentValues();
        contentValues.put(Schema.Column.METADATA_BLOBS.toString(), str);
        this.resolver.update(uri, contentValues, null, null);
    }

    public void noteDownloadCompleted(Uri uri, Schema.FileElement fileElement, long j) {
        ContentValues contentValues = new ContentValues();
        contentValues.put(Schema.Column.STATUS.toString(), Schema.Status.COMPLETE.toString());
        contentValues.put(fileElement.getDownloadedBytesKey(), Long.valueOf(j));
        this.resolver.update(uri, contentValues, null, null);
    }

    public void insertDash(String str, String str2, String str3) {
        if (TextUtils.isEmpty(str) || TextUtils.isEmpty(str2)) {
            StringBuilder sb = new StringBuilder();
            sb.append("insertDash: ");
            sb.append(TextUtils.isEmpty(str) ? "Invalid ID" : "Invalid DASH Manifest");
            Log.e(TAG, sb.toString());
            return;
        }
        if (TextUtils.isEmpty(str3)) {
            str3 = "{}";
        }
        Pair<Uri, ContentValues> pairInsertDashDownload = Schema.insertDashDownload(str, str2, str3, XMPConst.ARRAY_ITEM_NAME);
        this.resolver.insert((Uri) pairInsertDashDownload.first, (ContentValues) pairInsertDashDownload.second);
        DownloadEntryObserver downloadEntryObserver = this.downloadEntryObserver;
        if (downloadEntryObserver != null) {
            downloadEntryObserver.updateEntry(str);
        }
    }

    public void deleteDownload(String str) {
        deleteDownload(Schema.getDownloadUri(str));
    }

    public void deleteDownload(Uri uri) {
        this.resolver.delete(uri, null, null);
        DownloadEntryObserver downloadEntryObserver = this.downloadEntryObserver;
        if (downloadEntryObserver != null) {
            downloadEntryObserver.updateEntry(Schema.getDownloadId(uri));
        }
    }

    public void enableDownload(Context context, boolean z) {
        setSetting(Schema.Setting.IS_ACTIVE, Boolean.toString(z));
        setSetting(Schema.Setting.IS_NETWORK_ACTIVE, Boolean.toString(z));
    }

    public long getDownloadsSize() {
        try {
            return this.resolver.call(Schema.getDownloadUri(), Schema.OmdProviderMethods.GET_DOWNLOADS_SIZE.toString(), (String) null, (Bundle) null).getLong(Schema.OMD_PROVIDER_METHOD_RESULT_KEY, -1L);
        } catch (Throwable th) {
            Log.e(TAG, "Unable to get total download size", th);
            return -1L;
        }
    }

    public boolean deleteAllDownloads() {
        try {
            Bundle bundleCall = this.resolver.call(Schema.getDownloadUri(), Schema.OmdProviderMethods.CLEAR_ALL_DOWNLOADS.toString(), (String) null, (Bundle) null);
            if (this.downloadEntryObserver != null) {
                this.downloadEntryObserver.loadEntryMap();
            }
            return bundleCall.getBoolean(Schema.OMD_PROVIDER_METHOD_RESULT_KEY, false);
        } catch (Throwable th) {
            Log.e(TAG, "Error on deleting all downloads", th);
            return false;
        }
    }

    public void setSetting(Schema.Setting setting, String str) {
        ContentValues contentValues = new ContentValues();
        contentValues.put("value", str);
        this.resolver.update(Schema.getSettingsUri(setting), contentValues, null, null);
    }

    public String getSetting(Schema.Setting setting) {
        Cursor cursorQuery = this.resolver.query(Schema.getSettingsUri(setting), Schema.Setting.NAMES, null, null, null);
        if (cursorQuery == null) {
            Log.e(TAG, "Unable to get cursor for " + setting);
            return "";
        }
        if (cursorQuery.getCount() == 0) {
            Log.e(TAG, "No settings matching " + setting);
            return "";
        }
        cursorQuery.moveToFirst();
        String string = cursorQuery.getString(1);
        cursorQuery.close();
        return string;
    }

    public void registerSettingsObserver(ContentObserver contentObserver) {
        this.resolver.registerContentObserver(Schema.getSettingsUri(), true, contentObserver);
    }

    public void shutdown() {
        DownloadEntryObserver downloadEntryObserver = this.downloadEntryObserver;
        if (downloadEntryObserver != null) {
            this.resolver.unregisterContentObserver(downloadEntryObserver);
        }
    }

    public static long estimateFileSizeFromDash(String str) {
        try {
            DashManifest.LocalManifest localManifestCreateLocalManifest = new DashManifest(str).createLocalManifest("n/a");
            if (localManifestCreateLocalManifest == null) {
                return 0L;
            }
            return localManifestCreateLocalManifest.videoBytesFromDash + localManifestCreateLocalManifest.audioBytesFromDash;
        } catch (Exception unused) {
            return 0L;
        }
    }
}
