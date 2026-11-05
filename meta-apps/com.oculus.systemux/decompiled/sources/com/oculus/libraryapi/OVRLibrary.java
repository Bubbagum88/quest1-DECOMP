package com.oculus.libraryapi;

import android.annotation.SuppressLint;
import android.annotation.TargetApi;
import android.content.ContentResolver;
import android.content.ContentValues;
import android.content.Context;
import android.content.pm.ApplicationInfo;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.database.ContentObserver;
import android.database.Cursor;
import android.net.ConnectivityManager;
import android.net.NetworkInfo;
import android.net.Uri;
import android.os.Build;
import android.os.Bundle;
import android.os.Handler;
import android.os.Parcel;
import android.os.ParcelFileDescriptor;
import android.os.ResultReceiver;
import android.text.TextUtils;
import android.util.Log;
import com.facebook.debug.log.BLog;
import com.oculus.appmanager.info.model.InstallerResult;
import com.oculus.appmanager.info.model.InstallerResultError;
import com.oculus.appmanager.info.model.RequestOrigin;
import com.oculus.appmanager.installer.util.InstallConfigBundler;
import com.oculus.appmanager.model.UpdateConfig;
import com.oculus.library.model.App;
import com.oculus.library.model.AssetInfo;
import com.oculus.library.model.InstallerCallback;
import com.oculus.library.model.InstallerCallbackReceiver;
import com.oculus.library.model.LogFile;
import com.oculus.library.utils.app.AppConverter;
import com.oculus.library.utils.app.AssetConverter;
import com.oculus.ocms.library.provider.contract.OCMSLibraryContract;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.concurrent.CountDownLatch;
import javax.annotation.Nullable;

@TargetApi(29)
/* loaded from: classes.dex */
public class OVRLibrary {
    public static final String ACTION_INSTALL_COMPLETED = "ovr.library.install_completed";
    public static final String ACTION_UPDATE_BROADCAST = "ovr.library.update_broadcast";
    public static final String ACTION_UPDATE_PROGRESS_BROADCAST = "ovr.library.update_progress_broadcast";
    private static final String BUILD_TYPE_USER_DEBUG = "userdebug";
    public static final int CLEAR_APP_DATA_RESULT_OK = 1;
    public static final int CLEAR_APP_DATA_RESULT_RESULT_FAILURE = 0;
    public static final String EXTRA_ERROR_CODE = "errorCode";
    public static final String FACEBOOK_SYSTEM_INSTALLER = "com.facebook.system";
    public static final String FACEBOOK_SYSTEM_INSTALLER_DEV = "com.facebook.system.dev";
    private static final String METADATA_VERSION_UPGRADE_BLOCK_OPT_OUT = "com.oculus.version_upgrade_block_opt_out";
    public static final String PACKAGE_NAME_OCMS = "com.oculus.ocms";
    public static final int REFETCH_RESULT_FAILURE = 1;
    public static final int REFETCH_RESULT_FAILURE_API = 2;
    public static final int REFETCH_RESULT_FAILURE_ILLEGAL_STATE = 3;
    public static final int REFETCH_RESULT_FAILURE_REMOTE = 4;
    public static final int REFETCH_RESULT_OK = 0;
    private static final String TAG = "OVRLibrary";
    public static final int UNKNOWN_VERSION = Integer.MIN_VALUE;
    private final AppConverter mAppConverter;
    private final ContentResolver mContentResolver;
    protected final Context mContext;
    private final HashMap<OnChangeListener, ArrayList<LibraryContentObserver>> mEntitlementListeners = new HashMap<>();
    private final HashMap<InstallListener, ArrayList<InstallContentObserver>> mInstallListeners = new HashMap<>();
    private final HashMap<DownloadListener, ArrayList<DownloadContentObserver>> mDownloadListeners = new HashMap<>();
    private final AssetConverter mAssetConverter = new AssetConverter();
    private final Uri mOCMSLibraryProviderUri = OCMSLibraryContract.providerUri();

    public interface DownloadListener {
        void onDownloadComplete(InstallerResult installerResult);
    }

    public interface InstallListener {
        void onInstall(InstallerResult installerResult);
    }

    public interface OnChangeListener {
        void onChange(String str);
    }

    public String getLibraryPackage() {
        return "com.oculus.ocms";
    }

    private static class LibraryContentObserver extends ContentObserver {
        final Handler handler;
        final OnChangeListener listener;
        final Uri uri;

        public LibraryContentObserver(Uri uri, OnChangeListener onChangeListener, Handler handler) {
            super(handler);
            this.uri = uri;
            this.listener = onChangeListener;
            this.handler = handler;
        }

        @Override // android.database.ContentObserver
        public void onChange(boolean z, Uri uri) {
            this.listener.onChange(OCMSLibraryContract.getPackageFromAppsUri(uri));
        }
    }

    private static class InstallContentObserver extends ContentObserver {
        final Handler handler;
        final InstallListener listener;
        final Uri uri;

        public InstallContentObserver(Uri uri, InstallListener installListener, Handler handler) {
            super(handler);
            this.uri = uri;
            this.listener = installListener;
            this.handler = handler;
        }

        @Override // android.database.ContentObserver
        public void onChange(boolean z, Uri uri) {
            InstallerResult installerResultCreateForError;
            String identifierFromInstallUri = OCMSLibraryContract.getIdentifierFromInstallUri(uri);
            int errorForInstallUri = OCMSLibraryContract.getErrorForInstallUri(uri);
            long timestampMsForInstallUri = OCMSLibraryContract.getTimestampMsForInstallUri(uri);
            if (errorForInstallUri == -1 || timestampMsForInstallUri == -1 || TextUtils.isEmpty(identifierFromInstallUri)) {
                Log.w(OVRLibrary.TAG, "unknown content uri observed: " + uri.toString());
                return;
            }
            if (errorForInstallUri == -2) {
                installerResultCreateForError = InstallerResult.createForSuccess(identifierFromInstallUri, timestampMsForInstallUri);
            } else {
                installerResultCreateForError = InstallerResult.createForError(identifierFromInstallUri, timestampMsForInstallUri, InstallerResultError.fromInt(errorForInstallUri));
            }
            this.listener.onInstall(installerResultCreateForError);
        }
    }

    private static class DownloadContentObserver extends ContentObserver {
        final Handler handler;
        final DownloadListener listener;
        final Uri uri;

        public DownloadContentObserver(Uri uri, DownloadListener downloadListener, Handler handler) {
            super(handler);
            this.uri = uri;
            this.listener = downloadListener;
            this.handler = handler;
        }

        @Override // android.database.ContentObserver
        public void onChange(boolean z, Uri uri) {
            InstallerResult installerResultCreateForError;
            String identifierFromDownloadUri = OCMSLibraryContract.getIdentifierFromDownloadUri(uri);
            int errorForDownloadUri = OCMSLibraryContract.getErrorForDownloadUri(uri);
            long timestampMsForDownloadUri = OCMSLibraryContract.getTimestampMsForDownloadUri(uri);
            if (errorForDownloadUri == -1 || timestampMsForDownloadUri == -1 || TextUtils.isEmpty(identifierFromDownloadUri)) {
                Log.w(OVRLibrary.TAG, "unknown content uri observed: " + uri.toString());
                return;
            }
            if (errorForDownloadUri == -2) {
                installerResultCreateForError = InstallerResult.createForSuccess(identifierFromDownloadUri, timestampMsForDownloadUri);
            } else {
                installerResultCreateForError = InstallerResult.createForError(identifierFromDownloadUri, timestampMsForDownloadUri, InstallerResultError.fromInt(errorForDownloadUri));
            }
            this.listener.onDownloadComplete(installerResultCreateForError);
        }
    }

    public OVRLibrary(Context context) {
        this.mContext = context.getApplicationContext();
        this.mContentResolver = this.mContext.getContentResolver();
        this.mAppConverter = new AppConverter(this.mContext.getPackageManager());
    }

    public void clearApplicationUserData(String str, @Nullable ResultReceiver resultReceiver) {
        Bundle bundle = new Bundle();
        bundle.putParcelable("result_receiver", prepareResultReceiverForIPC(resultReceiver));
        this.mContext.getContentResolver().call(OCMSLibraryContract.providerUri(), OCMSLibraryContract.METHOD_CLEAR_USER_APPLICATION_DATA, str, bundle);
    }

    public void refetch() {
        refetch(null);
    }

    public void refetch(ResultReceiver resultReceiver) {
        refetch(null, resultReceiver);
    }

    public void refetch(@Nullable RequestOrigin requestOrigin, ResultReceiver resultReceiver) {
        Bundle bundle = new Bundle();
        bundle.putParcelable("result_receiver", prepareResultReceiverForIPC(resultReceiver));
        if (requestOrigin != null) {
            bundle.putString(OCMSLibraryContract.EXTRA_REQUEST_ORIGIN, requestOrigin.name());
        }
        this.mContentResolver.call(this.mOCMSLibraryProviderUri, OCMSLibraryContract.METHOD_REFETCH, (String) null, bundle);
    }

    public App getApp(String str) {
        Uri uriUriForPackage = OCMSLibraryContract.uriForPackage(str);
        Cursor cursorQuery = this.mContentResolver.query(uriUriForPackage, null, null, null, null);
        if (cursorQuery == null) {
            Log.w(TAG, "null cursor received for query " + uriUriForPackage.toString());
            return null;
        }
        try {
            App[] appArrExtractAllFromCursor = this.mAppConverter.extractAllFromCursor(cursorQuery);
            if (appArrExtractAllFromCursor.length != 1) {
                Log.w(TAG, "unexpected number of results in cursor");
                return null;
            }
            return appArrExtractAllFromCursor[0];
        } finally {
            cursorQuery.close();
        }
    }

    @Nullable
    public App getAppById(String str) {
        Uri uriUriForAppId = OCMSLibraryContract.uriForAppId(str);
        try {
            Cursor cursorQuery = this.mContentResolver.query(uriUriForAppId, null, null, null, null);
            if (cursorQuery == null) {
                Log.w(TAG, "null cursor received for query " + uriUriForAppId.toString());
                return null;
            }
            try {
                App[] appArrExtractAllFromCursor = this.mAppConverter.extractAllFromCursor(cursorQuery);
                if (appArrExtractAllFromCursor.length != 1) {
                    Log.w(TAG, "unexpected number of results in cursor");
                    return null;
                }
                return appArrExtractAllFromCursor[0];
            } finally {
                cursorQuery.close();
            }
        } catch (IllegalArgumentException unused) {
            for (App app : getAllApps()) {
                if (str.equals(app.id)) {
                    return app;
                }
            }
            return null;
        }
    }

    public App[] getAllApps() {
        Cursor cursorQuery = this.mContentResolver.query(OCMSLibraryContract.uriForAllPackages(), null, null, null, null);
        try {
            return this.mAppConverter.extractAllFromCursor(cursorQuery);
        } finally {
            if (cursorQuery != null) {
                cursorQuery.close();
            }
        }
    }

    public int save(App.Editor editor) {
        if (editor == null) {
            Log.w(TAG, "attempting to save null app");
            return 0;
        }
        ContentValues contentValues = this.mAppConverter.toContentValues(editor);
        this.mAppConverter.addContentValuePackingVersion(contentValues, 2);
        return this.mContentResolver.update(OCMSLibraryContract.uriForPackage(editor.packageName), contentValues, null, null);
    }

    public String[] getAppsWithUpdates() {
        Cursor cursorQuery = this.mContentResolver.query(OCMSLibraryContract.uriForAllPackagesWithUpdates(), null, null, null, null);
        if (cursorQuery == null) {
            return new String[0];
        }
        try {
            String[] strArr = new String[cursorQuery.getCount()];
            if (cursorQuery.moveToFirst()) {
                int columnIndex = cursorQuery.getColumnIndex("package_name");
                do {
                    strArr[cursorQuery.getPosition()] = cursorQuery.getString(columnIndex);
                } while (cursorQuery.moveToNext());
            }
            return strArr;
        } finally {
            cursorQuery.close();
        }
    }

    public void downloadAndInstall(String str, RequestOrigin requestOrigin, @Nullable InstallerCallback installerCallback) {
        if (requestOrigin == RequestOrigin.STORE_AR) {
            downloadAndInstallArApp(str, installerCallback);
        } else {
            doDownloadAndInstall(str, requestOrigin, installerCallback, false);
        }
    }

    public void downloadAndInstallNow(String str, RequestOrigin requestOrigin, @Nullable InstallerCallback installerCallback) {
        doDownloadAndInstall(str, requestOrigin, installerCallback, true);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void doDownloadAndInstall(String str, RequestOrigin requestOrigin, @Nullable InstallerCallback installerCallback, Boolean bool) {
        Bundle bundle = new Bundle();
        if (installerCallback != null) {
            bundle.putParcelable("result_receiver", prepareResultReceiverForIPC(new InstallerCallbackReceiver(installerCallback).getReceiver()));
        }
        if (requestOrigin != null) {
            bundle.putString(OCMSLibraryContract.EXTRA_REQUEST_ORIGIN, requestOrigin.name());
        }
        this.mContentResolver.call(this.mOCMSLibraryProviderUri, bool.booleanValue() ? OCMSLibraryContract.METHOD_INSTALL_PACKAGE_NOW : OCMSLibraryContract.METHOD_INSTALL_PACKAGE, str, bundle);
    }

    public InstallerResult downloadAndInstallAwait(String str, RequestOrigin requestOrigin) throws InterruptedException {
        final InstallerResult[] installerResultArr = new InstallerResult[1];
        final CountDownLatch countDownLatch = new CountDownLatch(1);
        downloadAndInstall(str, requestOrigin, new InstallerCallback() { // from class: com.oculus.libraryapi.OVRLibrary.1
            @Override // com.oculus.library.model.InstallerCallback
            public void onInstallerResult(InstallerResult installerResult) {
                installerResultArr[0] = installerResult;
                countDownLatch.countDown();
            }
        });
        try {
            countDownLatch.await();
            return installerResultArr[0];
        } catch (InterruptedException e) {
            Log.e(TAG, "interrupted!", e);
            return InstallerResult.createForError(str, System.currentTimeMillis(), InstallerResultError.UNKNOWN_ERROR);
        }
    }

    public void customDownloadAndInstallAsync(UpdateConfig updateConfig, @Nullable UpdateConfig updateConfig2, @Nullable List<UpdateConfig> list, @Nullable RequestOrigin requestOrigin, @Nullable InstallerCallback installerCallback) {
        Bundle bundle = new Bundle();
        if (installerCallback != null) {
            bundle.putParcelable("result_receiver", prepareResultReceiverForIPC(new InstallerCallbackReceiver(installerCallback).getReceiver()));
        }
        if (requestOrigin != null) {
            bundle.putString(OCMSLibraryContract.EXTRA_REQUEST_ORIGIN, requestOrigin.name());
        }
        bundle.putBundle(OCMSLibraryContract.EXTRA_UPDATE_CONFIG_APK, InstallConfigBundler.toBundle(updateConfig));
        if (updateConfig2 != null) {
            bundle.putBundle(OCMSLibraryContract.EXTRA_UPDATE_CONFIG_OBB, InstallConfigBundler.toBundle(updateConfig2));
        }
        if (list != null) {
            bundle.putBundle(OCMSLibraryContract.EXTRA_UPDATE_CONFIG_ASSETS, InstallConfigBundler.toBundle(list));
        }
        this.mContentResolver.call(this.mOCMSLibraryProviderUri, OCMSLibraryContract.METHOD_INSTALL_CUSTOM_PACKAGE, (String) null, bundle);
    }

    public InstallerResult customDownloadAndInstall(UpdateConfig updateConfig, @Nullable UpdateConfig updateConfig2, @Nullable List<UpdateConfig> list, @Nullable RequestOrigin requestOrigin) throws InterruptedException {
        final InstallerResult[] installerResultArr = new InstallerResult[1];
        final CountDownLatch countDownLatch = new CountDownLatch(1);
        customDownloadAndInstallAsync(updateConfig, updateConfig2, list, requestOrigin, new InstallerCallback() { // from class: com.oculus.libraryapi.OVRLibrary.2
            @Override // com.oculus.library.model.InstallerCallback
            public void onInstallerResult(InstallerResult installerResult) {
                installerResultArr[0] = installerResult;
                countDownLatch.countDown();
            }
        });
        try {
            countDownLatch.await();
            return installerResultArr[0];
        } catch (InterruptedException e) {
            Log.e(TAG, "interrupted!", e);
            return InstallerResult.createForError(updateConfig.identifier, System.currentTimeMillis(), InstallerResultError.UNKNOWN_ERROR);
        }
    }

    public boolean installExistingPackage(String str, RequestOrigin requestOrigin) {
        Bundle bundle = new Bundle();
        if (requestOrigin != null) {
            bundle.putString(OCMSLibraryContract.EXTRA_REQUEST_ORIGIN, requestOrigin.name());
        }
        Bundle bundleCall = this.mContentResolver.call(this.mOCMSLibraryProviderUri, OCMSLibraryContract.METHOD_INSTALL_EXISTING_PACKAGE, str, bundle);
        return bundleCall != null && bundleCall.getBoolean(OCMSLibraryContract.EXTRA_INSTALL_EXISTING_PACKAGE_RESULT, false);
    }

    public void resumeDownload(String str, RequestOrigin requestOrigin) {
        Bundle bundle = new Bundle();
        if (requestOrigin != null) {
            bundle.putString(OCMSLibraryContract.EXTRA_REQUEST_ORIGIN, requestOrigin.name());
        }
        this.mContentResolver.call(this.mOCMSLibraryProviderUri, OCMSLibraryContract.METHOD_RESUME_DOWNLOAD, str, bundle);
    }

    public void uninstall(String str, RequestOrigin requestOrigin, @Nullable InstallerCallback installerCallback, boolean z) {
        Bundle bundle = new Bundle();
        if (installerCallback != null) {
            bundle.putParcelable("result_receiver", prepareResultReceiverForIPC(new InstallerCallbackReceiver(installerCallback).getReceiver()));
        }
        if (requestOrigin != null) {
            bundle.putString(OCMSLibraryContract.EXTRA_REQUEST_ORIGIN, requestOrigin.name());
        }
        bundle.putBoolean(OCMSLibraryContract.EXTRA_DELETE_PWA_DATA, z);
        this.mContentResolver.call(this.mOCMSLibraryProviderUri, OCMSLibraryContract.METHOD_UNINSTALL, str, bundle);
    }

    public void uninstall(String str, RequestOrigin requestOrigin, @Nullable InstallerCallback installerCallback) {
        uninstall(str, requestOrigin, installerCallback, false);
    }

    public InstallerResult uninstallAwait(String str, RequestOrigin requestOrigin, boolean z) throws InterruptedException {
        final InstallerResult[] installerResultArr = new InstallerResult[1];
        final CountDownLatch countDownLatch = new CountDownLatch(1);
        uninstall(str, requestOrigin, new InstallerCallback() { // from class: com.oculus.libraryapi.OVRLibrary.3
            @Override // com.oculus.library.model.InstallerCallback
            public void onInstallerResult(InstallerResult installerResult) {
                installerResultArr[0] = installerResult;
                countDownLatch.countDown();
            }
        }, z);
        try {
            countDownLatch.await();
            return installerResultArr[0];
        } catch (InterruptedException e) {
            Log.e(TAG, "interrupted!", e);
            return InstallerResult.createForError(str, System.currentTimeMillis(), InstallerResultError.UNKNOWN_ERROR);
        }
    }

    public InstallerResult uninstallAwait(String str, RequestOrigin requestOrigin) {
        return uninstallAwait(str, requestOrigin, false);
    }

    public void forceUninstall(String str, RequestOrigin requestOrigin, boolean z, @Nullable InstallerCallback installerCallback) {
        Bundle bundle = new Bundle();
        tryAttachCallbackReciever(bundle, installerCallback);
        if (requestOrigin != null) {
            bundle.putString(OCMSLibraryContract.EXTRA_REQUEST_ORIGIN, requestOrigin.name());
        }
        bundle.putBoolean(OCMSLibraryContract.EXTRA_DELETE_PWA_DATA, z);
        this.mContentResolver.call(this.mOCMSLibraryProviderUri, OCMSLibraryContract.METHOD_FORCE_UNINSTALL, str, bundle);
    }

    public void cancelDownload(String str, @Nullable InstallerCallback installerCallback) {
        Bundle bundle = new Bundle();
        if (installerCallback != null) {
            bundle.putParcelable("result_receiver", prepareResultReceiverForIPC(new InstallerCallbackReceiver(installerCallback).getReceiver()));
        }
        this.mContentResolver.call(this.mOCMSLibraryProviderUri, OCMSLibraryContract.METHOD_CANCEL_DOWNLOAD, str, bundle);
    }

    public InstallerResult cancelDownloadAwait(String str) throws InterruptedException {
        final InstallerResult[] installerResultArr = new InstallerResult[1];
        final CountDownLatch countDownLatch = new CountDownLatch(1);
        cancelDownload(str, new InstallerCallback() { // from class: com.oculus.libraryapi.OVRLibrary.4
            @Override // com.oculus.library.model.InstallerCallback
            public void onInstallerResult(InstallerResult installerResult) {
                installerResultArr[0] = installerResult;
                countDownLatch.countDown();
            }
        });
        try {
            countDownLatch.await();
            return installerResultArr[0];
        } catch (InterruptedException e) {
            Log.e(TAG, "interrupted!", e);
            return InstallerResult.createForError(str, System.currentTimeMillis(), InstallerResultError.UNKNOWN_ERROR);
        }
    }

    private Bundle tryAttachCallbackReciever(Bundle bundle, @Nullable InstallerCallback installerCallback) {
        if (installerCallback != null) {
            bundle.putParcelable("result_receiver", prepareResultReceiverForIPC(new InstallerCallbackReceiver(installerCallback).getReceiver()));
        }
        return bundle;
    }

    private PackageInfo getPackageInfo(String str) {
        try {
            return this.mContext.getPackageManager().getPackageInfo(str, 0);
        } catch (PackageManager.NameNotFoundException unused) {
            return null;
        }
    }

    public String getDeviceId() {
        return this.mContentResolver.call(this.mOCMSLibraryProviderUri, OCMSLibraryContract.METHOD_GET_DEVICE_ID, (String) null, (Bundle) null).getString(OCMSLibraryContract.EXTRA_DEVICE_ID);
    }

    public AssetInfo[] assetList(String str) {
        Cursor cursorQuery = this.mContentResolver.query(OCMSLibraryContract.getAllAssetsUri(str), null, null, null, null);
        try {
            return this.mAssetConverter.extractFromCursor(cursorQuery);
        } finally {
            if (cursorQuery != null) {
                cursorQuery.close();
            }
        }
    }

    public AssetInfo assetStatus(String str, long j) {
        Cursor cursorQuery = this.mContentResolver.query(OCMSLibraryContract.getAssetByIdUri(str, j), null, null, null, null);
        try {
            AssetInfo[] assetInfoArrExtractFromCursor = this.mAssetConverter.extractFromCursor(cursorQuery);
            if (assetInfoArrExtractFromCursor == null || assetInfoArrExtractFromCursor.length != 1) {
                Log.w(TAG, "unexpected number of results in cursor");
                return null;
            }
            return assetInfoArrExtractFromCursor[0];
        } finally {
            if (cursorQuery != null) {
                cursorQuery.close();
            }
        }
    }

    public AssetInfo assetStatus(String str, String str2) {
        Cursor cursorQuery = this.mContentResolver.query(OCMSLibraryContract.getAssetByFilenameUri(str, str2), null, null, null, null);
        try {
            AssetInfo[] assetInfoArrExtractFromCursor = this.mAssetConverter.extractFromCursor(cursorQuery);
            if (assetInfoArrExtractFromCursor == null || assetInfoArrExtractFromCursor.length != 1) {
                Log.w(TAG, "unexpected number of results in cursor");
                return null;
            }
            return assetInfoArrExtractFromCursor[0];
        } finally {
            if (cursorQuery != null) {
                cursorQuery.close();
            }
        }
    }

    public void assetDownloadAndInstall(String str, long j, RequestOrigin requestOrigin, InstallerCallback installerCallback) {
        Bundle bundle = new Bundle();
        bundle.putLong("asset_id", j);
        assetDownloadAndInstall(str, requestOrigin, installerCallback, bundle);
    }

    public void assetDownloadAndInstall(String str, String str2, RequestOrigin requestOrigin, InstallerCallback installerCallback) {
        Bundle bundle = new Bundle();
        bundle.putString("asset_name", str2);
        assetDownloadAndInstall(str, requestOrigin, installerCallback, bundle);
    }

    private void assetDownloadAndInstall(String str, RequestOrigin requestOrigin, InstallerCallback installerCallback, Bundle bundle) {
        if (installerCallback != null) {
            bundle.putParcelable("result_receiver", prepareResultReceiverForIPC(new InstallerCallbackReceiver(installerCallback).getReceiver()));
        }
        if (requestOrigin != null) {
            bundle.putString(OCMSLibraryContract.EXTRA_REQUEST_ORIGIN, requestOrigin.name());
        }
        this.mContentResolver.call(this.mOCMSLibraryProviderUri, OCMSLibraryContract.METHOD_INSTALL_ASSET, str, bundle);
    }

    public InstallerResult assetDownloadAndInstallAwait(String str, long j, RequestOrigin requestOrigin) throws InterruptedException {
        final InstallerResult[] installerResultArr = new InstallerResult[1];
        final CountDownLatch countDownLatch = new CountDownLatch(1);
        assetDownloadAndInstall(str, j, requestOrigin, new InstallerCallback() { // from class: com.oculus.libraryapi.OVRLibrary.5
            @Override // com.oculus.library.model.InstallerCallback
            public void onInstallerResult(InstallerResult installerResult) {
                installerResultArr[0] = installerResult;
                countDownLatch.countDown();
            }
        });
        try {
            countDownLatch.await();
            return installerResultArr[0];
        } catch (InterruptedException e) {
            Log.e(TAG, "interrupted!", e);
            return InstallerResult.createForError(str, System.currentTimeMillis(), InstallerResultError.UNKNOWN_ERROR);
        }
    }

    public InstallerResult assetDownloadAndInstallAwait(String str, String str2, RequestOrigin requestOrigin) throws InterruptedException {
        final InstallerResult[] installerResultArr = new InstallerResult[1];
        final CountDownLatch countDownLatch = new CountDownLatch(1);
        assetDownloadAndInstall(str, str2, requestOrigin, new InstallerCallback() { // from class: com.oculus.libraryapi.OVRLibrary.6
            @Override // com.oculus.library.model.InstallerCallback
            public void onInstallerResult(InstallerResult installerResult) {
                installerResultArr[0] = installerResult;
                countDownLatch.countDown();
            }
        });
        try {
            countDownLatch.await();
            return installerResultArr[0];
        } catch (InterruptedException e) {
            Log.e(TAG, "interrupted!", e);
            return InstallerResult.createForError(str, System.currentTimeMillis(), InstallerResultError.UNKNOWN_ERROR);
        }
    }

    public void assetCancelDownload(String str, long j, @Nullable InstallerCallback installerCallback) {
        Bundle bundle = new Bundle();
        bundle.putLong("asset_id", j);
        if (installerCallback != null) {
            bundle.putParcelable("result_receiver", prepareResultReceiverForIPC(new InstallerCallbackReceiver(installerCallback).getReceiver()));
        }
        assetCancelDownload(str, bundle);
    }

    public void assetCancelDownload(String str, String str2, @Nullable InstallerCallback installerCallback) {
        Bundle bundle = new Bundle();
        bundle.putString("asset_name", str2);
        if (installerCallback != null) {
            bundle.putParcelable("result_receiver", prepareResultReceiverForIPC(new InstallerCallbackReceiver(installerCallback).getReceiver()));
        }
        assetCancelDownload(str, bundle);
    }

    private void assetCancelDownload(String str, Bundle bundle) {
        this.mContentResolver.call(this.mOCMSLibraryProviderUri, OCMSLibraryContract.METHOD_CANCEL_DOWNLOAD_ASSET, str, bundle);
    }

    public InstallerResult assetCancelDownloadAwait(String str, long j) throws InterruptedException {
        final InstallerResult[] installerResultArr = new InstallerResult[1];
        final CountDownLatch countDownLatch = new CountDownLatch(1);
        assetCancelDownload(str, j, new InstallerCallback() { // from class: com.oculus.libraryapi.OVRLibrary.7
            @Override // com.oculus.library.model.InstallerCallback
            public void onInstallerResult(InstallerResult installerResult) {
                installerResultArr[0] = installerResult;
                countDownLatch.countDown();
            }
        });
        try {
            countDownLatch.await();
            return installerResultArr[0];
        } catch (InterruptedException e) {
            Log.e(TAG, "interrupted!", e);
            return InstallerResult.createForError(str, System.currentTimeMillis(), InstallerResultError.UNKNOWN_ERROR);
        }
    }

    public InstallerResult assetCancelDownloadAwait(String str, String str2) throws InterruptedException {
        final InstallerResult[] installerResultArr = new InstallerResult[1];
        final CountDownLatch countDownLatch = new CountDownLatch(1);
        assetCancelDownload(str, str2, new InstallerCallback() { // from class: com.oculus.libraryapi.OVRLibrary.8
            @Override // com.oculus.library.model.InstallerCallback
            public void onInstallerResult(InstallerResult installerResult) {
                installerResultArr[0] = installerResult;
                countDownLatch.countDown();
            }
        });
        try {
            countDownLatch.await();
            return installerResultArr[0];
        } catch (InterruptedException e) {
            Log.e(TAG, "interrupted!", e);
            return InstallerResult.createForError(str, System.currentTimeMillis(), InstallerResultError.UNKNOWN_ERROR);
        }
    }

    public boolean assetDelete(String str, long j) {
        Bundle bundle = new Bundle();
        bundle.putLong("asset_id", j);
        return assetDelete(str, bundle);
    }

    public boolean assetDelete(String str, String str2) {
        Bundle bundle = new Bundle();
        bundle.putString("asset_name", str2);
        return assetDelete(str, bundle);
    }

    private boolean assetDelete(String str, Bundle bundle) {
        Bundle bundleCall = this.mContentResolver.call(this.mOCMSLibraryProviderUri, OCMSLibraryContract.METHOD_UNINSTALL_ASSET, str, bundle);
        if (bundleCall != null) {
            return bundleCall.getBoolean(OCMSLibraryContract.EXTRA_UNINSTALL_ASSET_RESULT, false);
        }
        return false;
    }

    public void registerInstallListener(InstallListener installListener) {
        registerObserverForInstallUri(OCMSLibraryContract.uriForAllInstalls(), installListener);
    }

    public synchronized void unregisterInstallListener(InstallListener installListener) {
        ArrayList<InstallContentObserver> arrayListRemove = this.mInstallListeners.remove(installListener);
        if (arrayListRemove == null) {
            return;
        }
        for (InstallContentObserver installContentObserver : arrayListRemove) {
            this.mContentResolver.unregisterContentObserver(installContentObserver);
            if (installContentObserver.handler != null) {
                installContentObserver.handler.removeCallbacksAndMessages(null);
            }
        }
    }

    private synchronized void registerObserverForInstallUri(Uri uri, InstallListener installListener) {
        ArrayList<InstallContentObserver> arrayList = this.mInstallListeners.get(installListener);
        if (arrayList == null) {
            arrayList = new ArrayList<>();
            this.mInstallListeners.put(installListener, arrayList);
        }
        Iterator<InstallContentObserver> it = arrayList.iterator();
        while (it.hasNext()) {
            if (it.next().uri.equals(uri)) {
                return;
            }
        }
        InstallContentObserver installContentObserver = new InstallContentObserver(uri, installListener, new Handler());
        this.mContentResolver.registerContentObserver(uri, true, installContentObserver);
        arrayList.add(installContentObserver);
    }

    public void registerDownloadListener(DownloadListener downloadListener) {
        registerObserverForDownloadUri(OCMSLibraryContract.uriForAllDownloads(), downloadListener);
    }

    public synchronized void unregisterDownloadListener(DownloadListener downloadListener) {
        ArrayList<DownloadContentObserver> arrayListRemove = this.mDownloadListeners.remove(downloadListener);
        if (arrayListRemove == null) {
            return;
        }
        for (DownloadContentObserver downloadContentObserver : arrayListRemove) {
            this.mContentResolver.unregisterContentObserver(downloadContentObserver);
            if (downloadContentObserver.handler != null) {
                downloadContentObserver.handler.removeCallbacksAndMessages(null);
            }
        }
    }

    private synchronized void registerObserverForDownloadUri(Uri uri, DownloadListener downloadListener) {
        ArrayList<DownloadContentObserver> arrayList = this.mDownloadListeners.get(downloadListener);
        if (arrayList == null) {
            arrayList = new ArrayList<>();
            this.mDownloadListeners.put(downloadListener, arrayList);
        }
        Iterator<DownloadContentObserver> it = arrayList.iterator();
        while (it.hasNext()) {
            if (it.next().uri.equals(uri)) {
                return;
            }
        }
        DownloadContentObserver downloadContentObserver = new DownloadContentObserver(uri, downloadListener, new Handler());
        this.mContentResolver.registerContentObserver(uri, true, downloadContentObserver);
        arrayList.add(downloadContentObserver);
    }

    public void registerAppsChangeListener(OnChangeListener onChangeListener) {
        registerObserverForAppChangeUri(OCMSLibraryContract.uriForAllPackages(), onChangeListener);
    }

    public void registerAppChangeListener(String str, OnChangeListener onChangeListener) {
        registerObserverForAppChangeUri(OCMSLibraryContract.uriForPackage(str), onChangeListener);
    }

    public synchronized void unregisterAppChangeListener(OnChangeListener onChangeListener) {
        ArrayList<LibraryContentObserver> arrayListRemove = this.mEntitlementListeners.remove(onChangeListener);
        if (arrayListRemove == null) {
            return;
        }
        for (LibraryContentObserver libraryContentObserver : arrayListRemove) {
            this.mContentResolver.unregisterContentObserver(libraryContentObserver);
            if (libraryContentObserver.handler != null) {
                libraryContentObserver.handler.removeCallbacksAndMessages(null);
            }
        }
    }

    private synchronized void registerObserverForAppChangeUri(Uri uri, OnChangeListener onChangeListener) {
        ArrayList<LibraryContentObserver> arrayList = this.mEntitlementListeners.get(onChangeListener);
        if (arrayList == null) {
            arrayList = new ArrayList<>();
            this.mEntitlementListeners.put(onChangeListener, arrayList);
        }
        Iterator<LibraryContentObserver> it = arrayList.iterator();
        while (it.hasNext()) {
            if (it.next().uri.equals(uri)) {
                return;
            }
        }
        LibraryContentObserver libraryContentObserver = new LibraryContentObserver(uri, onChangeListener, new Handler());
        this.mContentResolver.registerContentObserver(uri, true, libraryContentObserver);
        arrayList.add(libraryContentObserver);
    }

    private ResultReceiver prepareResultReceiverForIPC(ResultReceiver resultReceiver) {
        if (resultReceiver == null) {
            return null;
        }
        Parcel parcelObtain = Parcel.obtain();
        resultReceiver.writeToParcel(parcelObtain, 0);
        parcelObtain.setDataPosition(0);
        ResultReceiver resultReceiver2 = (ResultReceiver) ResultReceiver.CREATOR.createFromParcel(parcelObtain);
        parcelObtain.recycle();
        return resultReceiver2;
    }

    private void downloadAndInstallArApp(final String str, @Nullable final InstallerCallback installerCallback) {
        if (getApp(str) == null) {
            BLog.i(TAG, "App not found in library. Fetching library now before reattempting");
            refetch(RequestOrigin.STORE_AR, new ResultReceiver(null) { // from class: com.oculus.libraryapi.OVRLibrary.9
                @Override // android.os.ResultReceiver
                protected void onReceiveResult(int i, Bundle bundle) {
                    if (i != 0) {
                        BLog.e(OVRLibrary.TAG, "Failed to refetch library, cannot install %s", str);
                    } else {
                        BLog.i(OVRLibrary.TAG, "Library fetch complete. Downloading now");
                        OVRLibrary.this.doDownloadAndInstall(str, RequestOrigin.STORE_AR, installerCallback, false);
                    }
                }
            });
        } else {
            BLog.i(TAG, "App already exists in library. Downloading now");
            doDownloadAndInstall(str, RequestOrigin.STORE_AR, installerCallback, false);
        }
    }

    @SuppressLint({"CatchGeneralException"})
    public boolean canUpdate(String str) throws PackageManager.NameNotFoundException {
        ApplicationInfo applicationInfo;
        ApplicationInfo applicationInfo2;
        Bundle bundle;
        try {
            PackageManager packageManager = this.mContext.getPackageManager();
            if (str == null || packageManager == null || (applicationInfo = packageManager.getApplicationInfo(str, 0)) == null) {
                return false;
            }
            boolean z = (Build.TYPE.equals(BUILD_TYPE_USER_DEBUG) && ((applicationInfo.flags & 1) == 1)) ? false : true;
            PackageInfo packageInfo = packageManager.getPackageInfo(str, 128);
            if (packageInfo == null || (applicationInfo2 = packageInfo.applicationInfo) == null || (bundle = applicationInfo2.metaData) == null) {
                return false;
            }
            return !bundle.getBoolean(METADATA_VERSION_UPGRADE_BLOCK_OPT_OUT) && z && hasNetworkConnectivity();
        } catch (Exception e) {
            BLog.e(TAG, "Metadata not found in Android while checking canAppUpdate", e);
            return false;
        }
    }

    @SuppressLint({"CatchGeneralException"})
    private boolean hasNetworkConnectivity() {
        NetworkInfo activeNetworkInfo;
        try {
            ConnectivityManager connectivityManager = (ConnectivityManager) this.mContext.getSystemService("connectivity");
            if (connectivityManager == null || (activeNetworkInfo = connectivityManager.getActiveNetworkInfo()) == null) {
                return false;
            }
            return activeNetworkInfo.isConnected();
        } catch (Exception e) {
            BLog.d(TAG, "hasNetworkConnectivity exception: Make sure android.permission.ACCESS_NETWORK_STATE is set in the manifest.", (Throwable) e);
            return false;
        }
    }

    public void cancelBackup(String str) {
        this.mContentResolver.call(this.mOCMSLibraryProviderUri, OCMSLibraryContract.METHOD_CANCEL_BACKUP, str, new Bundle());
    }

    public List<LogFile> getLibraryLogs() {
        Bundle bundleCall = this.mContentResolver.call(this.mOCMSLibraryProviderUri, OCMSLibraryContract.METHOD_GET_LOGS, (String) null, new Bundle());
        ArrayList<String> stringArrayList = bundleCall.getStringArrayList(OCMSLibraryContract.LOG_FILE_NAMES_KEY);
        ArrayList parcelableArrayList = bundleCall.getParcelableArrayList(OCMSLibraryContract.LOG_FILES_KEY);
        boolean z = bundleCall.getBoolean(OCMSLibraryContract.LOG_FILES_RESULT_SUCCESS);
        if (stringArrayList == null || parcelableArrayList == null) {
            BLog.e(TAG, "Received null log file lists from the library!");
            return new ArrayList();
        }
        if (stringArrayList.size() != parcelableArrayList.size()) {
            BLog.e(TAG, "List of log files does not much file descriptors! Expected log files: %d, file descriptors: %d", Integer.valueOf(stringArrayList.size()), Integer.valueOf(parcelableArrayList.size()));
            return new ArrayList();
        }
        if (!z) {
            BLog.w(TAG, String.format("Not all log files successfully pulled, proceeding with retrieval of found %d files", Integer.valueOf(stringArrayList.size())));
        }
        ArrayList arrayList = new ArrayList();
        for (int i = 0; i < stringArrayList.size(); i++) {
            arrayList.add(new LogFile(stringArrayList.get(i), ((ParcelFileDescriptor) parcelableArrayList.get(i)).getFileDescriptor()));
        }
        return arrayList;
    }
}
