package com.oculus.libraryapi;

import android.annotation.SuppressLint;
import android.annotation.TargetApi;
import android.content.ContentResolver;
import android.content.ContentValues;
import android.content.Context;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.database.ContentObserver;
import android.database.Cursor;
import android.net.ConnectivityManager;
import android.net.NetworkInfo;
import android.net.Uri;
import android.os.Bundle;
import android.os.Handler;
import android.os.Parcel;
import android.os.ParcelFileDescriptor;
import android.os.ResultReceiver;
import android.text.TextUtils;
import android.util.Log;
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
import java.util.List;
import java.util.concurrent.CountDownLatch;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C03K;
import kotlin.C0P1;
import kotlin.C17194Xx;

@TargetApi(29)
/* loaded from: classes3.dex */
public class OVRLibrary {
    public static final String ACTION_INSTALL_COMPLETED = "ovr.library.install_completed";
    public static final String ACTION_UPDATE_BROADCAST = "ovr.library.update_broadcast";
    public static final String ACTION_UPDATE_PROGRESS_BROADCAST = "ovr.library.update_progress_broadcast";
    public static final String BUILD_TYPE_USER_DEBUG = "userdebug";
    public static final int CLEAR_APP_DATA_RESULT_OK = 1;
    public static final int CLEAR_APP_DATA_RESULT_RESULT_FAILURE = 0;
    public static final String EXTRA_ERROR_CODE = "errorCode";
    public static final String FACEBOOK_SYSTEM_INSTALLER = "com.facebook.system";
    public static final String FACEBOOK_SYSTEM_INSTALLER_DEV = "com.facebook.system.dev";
    public static final String METADATA_VERSION_UPGRADE_BLOCK_OPT_OUT = "com.oculus.version_upgrade_block_opt_out";
    public static final String PACKAGE_NAME_OCMS = "com.oculus.ocms";
    public static final int REFETCH_RESULT_FAILURE = 1;
    public static final int REFETCH_RESULT_OK = 0;
    public static final String TAG = "OVRLibrary";
    public static final int UNKNOWN_VERSION = Integer.MIN_VALUE;
    public final AppConverter mAppConverter;
    public final AssetConverter mAssetConverter;
    public final ContentResolver mContentResolver;
    public final Context mContext;
    public final Uri mOCMSLibraryProviderUri;
    public final HashMap<OnChangeListener, ArrayList<LibraryContentObserver>> mEntitlementListeners = AnonymousClass001.A0p();
    public final HashMap<InstallListener, ArrayList<InstallContentObserver>> mInstallListeners = AnonymousClass001.A0p();
    public final HashMap<DownloadListener, ArrayList<DownloadContentObserver>> mDownloadListeners = AnonymousClass001.A0p();

    public interface DownloadListener {
        void onDownloadComplete(InstallerResult installerResult);
    }

    public interface InstallListener {
        void onInstall(InstallerResult installerResult);
    }

    public static class LibraryContentObserver extends ContentObserver {
        public final Handler handler;
        public final OnChangeListener listener;
        public final Uri uri;

        @Override // android.database.ContentObserver
        public void onChange(boolean z, Uri uri) {
            this.listener.onChange(OCMSLibraryContract.getUriPathSegment(uri, 1));
        }

        public LibraryContentObserver(Uri uri, OnChangeListener onChangeListener, Handler handler) {
            super(handler);
            this.uri = uri;
            this.listener = onChangeListener;
            this.handler = handler;
        }
    }

    public interface OnChangeListener {
        void onChange(String str);
    }

    @SuppressLint({"CatchGeneralException"})
    private boolean hasNetworkConnectivity() {
        NetworkInfo activeNetworkInfo;
        try {
            ConnectivityManager connectivityManager = (ConnectivityManager) this.mContext.getSystemService(AnonymousClass000.A00(5));
            if (connectivityManager == null || (activeNetworkInfo = connectivityManager.getActiveNetworkInfo()) == null) {
                return false;
            }
            return activeNetworkInfo.isConnected();
        } catch (Exception unused) {
            return false;
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:18:0x002d, code lost:
    
        r2 = new com.oculus.libraryapi.OVRLibrary.LibraryContentObserver(r5, r6, new android.os.Handler());
        r4.mContentResolver.registerContentObserver(r5, true, r2);
        r3.add(r2);
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private synchronized void registerObserverForAppChangeUri(android.net.Uri r5, com.oculus.libraryapi.OVRLibrary.OnChangeListener r6) {
        /*
            r4 = this;
            monitor-enter(r4)
            java.util.HashMap<com.oculus.libraryapi.OVRLibrary$OnChangeListener, java.util.ArrayList<com.oculus.libraryapi.OVRLibrary$LibraryContentObserver>> r0 = r4.mEntitlementListeners     // Catch: java.lang.Throwable -> L42
            java.lang.Object r3 = r0.get(r6)     // Catch: java.lang.Throwable -> L42
            java.util.ArrayList r3 = (java.util.ArrayList) r3     // Catch: java.lang.Throwable -> L42
            if (r3 != 0) goto L14
            java.util.ArrayList r3 = kotlin.AnonymousClass001.A0m()     // Catch: java.lang.Throwable -> L42
            java.util.HashMap<com.oculus.libraryapi.OVRLibrary$OnChangeListener, java.util.ArrayList<com.oculus.libraryapi.OVRLibrary$LibraryContentObserver>> r0 = r4.mEntitlementListeners     // Catch: java.lang.Throwable -> L42
            r0.put(r6, r3)     // Catch: java.lang.Throwable -> L42
        L14:
            java.util.Iterator r1 = r3.iterator()     // Catch: java.lang.Throwable -> L42
        L18:
            boolean r0 = r1.hasNext()     // Catch: java.lang.Throwable -> L42
            if (r0 == 0) goto L2d
            java.lang.Object r0 = r1.next()     // Catch: java.lang.Throwable -> L42
            com.oculus.libraryapi.OVRLibrary$LibraryContentObserver r0 = (com.oculus.libraryapi.OVRLibrary.LibraryContentObserver) r0     // Catch: java.lang.Throwable -> L42
            android.net.Uri r0 = r0.uri     // Catch: java.lang.Throwable -> L42
            boolean r0 = r0.equals(r5)     // Catch: java.lang.Throwable -> L42
            if (r0 == 0) goto L18
            goto L40
        L2d:
            android.os.Handler r0 = new android.os.Handler     // Catch: java.lang.Throwable -> L42
            r0.<init>()     // Catch: java.lang.Throwable -> L42
            com.oculus.libraryapi.OVRLibrary$LibraryContentObserver r2 = new com.oculus.libraryapi.OVRLibrary$LibraryContentObserver     // Catch: java.lang.Throwable -> L42
            r2.<init>(r5, r6, r0)     // Catch: java.lang.Throwable -> L42
            android.content.ContentResolver r1 = r4.mContentResolver     // Catch: java.lang.Throwable -> L42
            r0 = 1
            r1.registerContentObserver(r5, r0, r2)     // Catch: java.lang.Throwable -> L42
            r3.add(r2)     // Catch: java.lang.Throwable -> L42
        L40:
            monitor-exit(r4)
            return
        L42:
            r0 = move-exception
            monitor-exit(r4)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.libraryapi.OVRLibrary.registerObserverForAppChangeUri(android.net.Uri, com.oculus.libraryapi.OVRLibrary$OnChangeListener):void");
    }

    /* JADX WARN: Code restructure failed: missing block: B:18:0x002d, code lost:
    
        r2 = new com.oculus.libraryapi.OVRLibrary.DownloadContentObserver(r5, r6, new android.os.Handler());
        r4.mContentResolver.registerContentObserver(r5, true, r2);
        r3.add(r2);
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private synchronized void registerObserverForDownloadUri(android.net.Uri r5, com.oculus.libraryapi.OVRLibrary.DownloadListener r6) {
        /*
            r4 = this;
            monitor-enter(r4)
            java.util.HashMap<com.oculus.libraryapi.OVRLibrary$DownloadListener, java.util.ArrayList<com.oculus.libraryapi.OVRLibrary$DownloadContentObserver>> r0 = r4.mDownloadListeners     // Catch: java.lang.Throwable -> L42
            java.lang.Object r3 = r0.get(r6)     // Catch: java.lang.Throwable -> L42
            java.util.ArrayList r3 = (java.util.ArrayList) r3     // Catch: java.lang.Throwable -> L42
            if (r3 != 0) goto L14
            java.util.ArrayList r3 = kotlin.AnonymousClass001.A0m()     // Catch: java.lang.Throwable -> L42
            java.util.HashMap<com.oculus.libraryapi.OVRLibrary$DownloadListener, java.util.ArrayList<com.oculus.libraryapi.OVRLibrary$DownloadContentObserver>> r0 = r4.mDownloadListeners     // Catch: java.lang.Throwable -> L42
            r0.put(r6, r3)     // Catch: java.lang.Throwable -> L42
        L14:
            java.util.Iterator r1 = r3.iterator()     // Catch: java.lang.Throwable -> L42
        L18:
            boolean r0 = r1.hasNext()     // Catch: java.lang.Throwable -> L42
            if (r0 == 0) goto L2d
            java.lang.Object r0 = r1.next()     // Catch: java.lang.Throwable -> L42
            com.oculus.libraryapi.OVRLibrary$DownloadContentObserver r0 = (com.oculus.libraryapi.OVRLibrary.DownloadContentObserver) r0     // Catch: java.lang.Throwable -> L42
            android.net.Uri r0 = r0.uri     // Catch: java.lang.Throwable -> L42
            boolean r0 = r0.equals(r5)     // Catch: java.lang.Throwable -> L42
            if (r0 == 0) goto L18
            goto L40
        L2d:
            android.os.Handler r0 = new android.os.Handler     // Catch: java.lang.Throwable -> L42
            r0.<init>()     // Catch: java.lang.Throwable -> L42
            com.oculus.libraryapi.OVRLibrary$DownloadContentObserver r2 = new com.oculus.libraryapi.OVRLibrary$DownloadContentObserver     // Catch: java.lang.Throwable -> L42
            r2.<init>(r5, r6, r0)     // Catch: java.lang.Throwable -> L42
            android.content.ContentResolver r1 = r4.mContentResolver     // Catch: java.lang.Throwable -> L42
            r0 = 1
            r1.registerContentObserver(r5, r0, r2)     // Catch: java.lang.Throwable -> L42
            r3.add(r2)     // Catch: java.lang.Throwable -> L42
        L40:
            monitor-exit(r4)
            return
        L42:
            r0 = move-exception
            monitor-exit(r4)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.libraryapi.OVRLibrary.registerObserverForDownloadUri(android.net.Uri, com.oculus.libraryapi.OVRLibrary$DownloadListener):void");
    }

    /* JADX WARN: Code restructure failed: missing block: B:18:0x002d, code lost:
    
        r2 = new com.oculus.libraryapi.OVRLibrary.InstallContentObserver(r5, r6, new android.os.Handler());
        r4.mContentResolver.registerContentObserver(r5, true, r2);
        r3.add(r2);
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private synchronized void registerObserverForInstallUri(android.net.Uri r5, com.oculus.libraryapi.OVRLibrary.InstallListener r6) {
        /*
            r4 = this;
            monitor-enter(r4)
            java.util.HashMap<com.oculus.libraryapi.OVRLibrary$InstallListener, java.util.ArrayList<com.oculus.libraryapi.OVRLibrary$InstallContentObserver>> r0 = r4.mInstallListeners     // Catch: java.lang.Throwable -> L42
            java.lang.Object r3 = r0.get(r6)     // Catch: java.lang.Throwable -> L42
            java.util.ArrayList r3 = (java.util.ArrayList) r3     // Catch: java.lang.Throwable -> L42
            if (r3 != 0) goto L14
            java.util.ArrayList r3 = kotlin.AnonymousClass001.A0m()     // Catch: java.lang.Throwable -> L42
            java.util.HashMap<com.oculus.libraryapi.OVRLibrary$InstallListener, java.util.ArrayList<com.oculus.libraryapi.OVRLibrary$InstallContentObserver>> r0 = r4.mInstallListeners     // Catch: java.lang.Throwable -> L42
            r0.put(r6, r3)     // Catch: java.lang.Throwable -> L42
        L14:
            java.util.Iterator r1 = r3.iterator()     // Catch: java.lang.Throwable -> L42
        L18:
            boolean r0 = r1.hasNext()     // Catch: java.lang.Throwable -> L42
            if (r0 == 0) goto L2d
            java.lang.Object r0 = r1.next()     // Catch: java.lang.Throwable -> L42
            com.oculus.libraryapi.OVRLibrary$InstallContentObserver r0 = (com.oculus.libraryapi.OVRLibrary.InstallContentObserver) r0     // Catch: java.lang.Throwable -> L42
            android.net.Uri r0 = r0.uri     // Catch: java.lang.Throwable -> L42
            boolean r0 = r0.equals(r5)     // Catch: java.lang.Throwable -> L42
            if (r0 == 0) goto L18
            goto L40
        L2d:
            android.os.Handler r0 = new android.os.Handler     // Catch: java.lang.Throwable -> L42
            r0.<init>()     // Catch: java.lang.Throwable -> L42
            com.oculus.libraryapi.OVRLibrary$InstallContentObserver r2 = new com.oculus.libraryapi.OVRLibrary$InstallContentObserver     // Catch: java.lang.Throwable -> L42
            r2.<init>(r5, r6, r0)     // Catch: java.lang.Throwable -> L42
            android.content.ContentResolver r1 = r4.mContentResolver     // Catch: java.lang.Throwable -> L42
            r0 = 1
            r1.registerContentObserver(r5, r0, r2)     // Catch: java.lang.Throwable -> L42
            r3.add(r2)     // Catch: java.lang.Throwable -> L42
        L40:
            monitor-exit(r4)
            return
        L42:
            r0 = move-exception
            monitor-exit(r4)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.libraryapi.OVRLibrary.registerObserverForInstallUri(android.net.Uri, com.oculus.libraryapi.OVRLibrary$InstallListener):void");
    }

    public InstallerResult assetCancelDownloadAwait(String str, long j) {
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
            return C17194Xx.A0G(str, e);
        }
    }

    public InstallerResult assetDownloadAndInstallAwait(String str, long j, RequestOrigin requestOrigin) {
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
            return C17194Xx.A0G(str, e);
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:13:0x0025, code lost:
    
        if (r4 == false) goto L14;
     */
    @android.annotation.SuppressLint({"CatchGeneralException"})
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean canUpdate(java.lang.String r7) {
        /*
            r6 = this;
            r3 = 0
            android.content.Context r0 = r6.mContext     // Catch: java.lang.Exception -> L4a
            android.content.pm.PackageManager r5 = r0.getPackageManager()     // Catch: java.lang.Exception -> L4a
            if (r7 == 0) goto L49
            if (r5 == 0) goto L49
            android.content.pm.ApplicationInfo r0 = r5.getApplicationInfo(r7, r3)     // Catch: java.lang.Exception -> L4a
            if (r0 == 0) goto L49
            int r0 = r0.flags     // Catch: java.lang.Exception -> L4a
            r1 = 1
            r0 = r0 & 1
            boolean r4 = kotlin.AnonymousClass001.A1S(r0, r1)
            java.lang.String r1 = android.os.Build.TYPE     // Catch: java.lang.Exception -> L4a
            java.lang.String r0 = "userdebug"
            boolean r0 = r1.equals(r0)     // Catch: java.lang.Exception -> L4a
            if (r0 == 0) goto L27
            r2 = 0
            if (r4 != 0) goto L28
        L27:
            r2 = 1
        L28:
            r0 = 128(0x80, float:1.8E-43)
            android.content.pm.PackageInfo r0 = r5.getPackageInfo(r7, r0)     // Catch: java.lang.Exception -> L4a
            if (r0 == 0) goto L49
            android.content.pm.ApplicationInfo r0 = r0.applicationInfo     // Catch: java.lang.Exception -> L4a
            if (r0 == 0) goto L49
            android.os.Bundle r1 = r0.metaData     // Catch: java.lang.Exception -> L4a
            if (r1 == 0) goto L49
            java.lang.String r0 = "com.oculus.version_upgrade_block_opt_out"
            boolean r1 = r1.getBoolean(r0)     // Catch: java.lang.Exception -> L4a
            boolean r0 = r6.hasNetworkConnectivity()     // Catch: java.lang.Exception -> L4a
            if (r1 != 0) goto L49
            if (r2 == 0) goto L49
            if (r0 == 0) goto L49
            r3 = 1
        L49:
            return r3
        L4a:
            r2 = move-exception
            java.lang.String r1 = "OVRLibrary"
            java.lang.String r0 = "Metadata not found in Android while checking canAppUpdate"
            kotlin.C0P1.A04(r1, r0, r2)
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.libraryapi.OVRLibrary.canUpdate(java.lang.String):boolean");
    }

    public InstallerResult cancelDownloadAwait(String str) {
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
            return C17194Xx.A0G(str, e);
        }
    }

    public InstallerResult customDownloadAndInstall(UpdateConfig updateConfig, @Nullable UpdateConfig updateConfig2, @Nullable List<UpdateConfig> list, @Nullable RequestOrigin requestOrigin) {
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

    public InstallerResult downloadAndInstallAwait(String str, RequestOrigin requestOrigin) {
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
            return C17194Xx.A0G(str, e);
        }
    }

    public void downloadAndInstallNow(String str, RequestOrigin requestOrigin, @Nullable InstallerCallback installerCallback) {
        doDownloadAndInstall(str, requestOrigin, installerCallback, true);
    }

    public String getLibraryPackage() {
        return "com.oculus.ocms";
    }

    public void refetch(ResultReceiver resultReceiver) {
        refetch(null, resultReceiver);
    }

    public InstallerResult uninstallAwait(String str, RequestOrigin requestOrigin) {
        return uninstallAwait(str, requestOrigin, false);
    }

    public synchronized void unregisterAppChangeListener(OnChangeListener onChangeListener) {
        ArrayList<LibraryContentObserver> remove = this.mEntitlementListeners.remove(onChangeListener);
        if (remove != null) {
            for (LibraryContentObserver libraryContentObserver : remove) {
                this.mContentResolver.unregisterContentObserver(libraryContentObserver);
                Handler handler = libraryContentObserver.handler;
                if (handler != null) {
                    handler.removeCallbacksAndMessages(null);
                }
            }
        }
    }

    public synchronized void unregisterDownloadListener(DownloadListener downloadListener) {
        ArrayList<DownloadContentObserver> remove = this.mDownloadListeners.remove(downloadListener);
        if (remove != null) {
            for (DownloadContentObserver downloadContentObserver : remove) {
                this.mContentResolver.unregisterContentObserver(downloadContentObserver);
                Handler handler = downloadContentObserver.handler;
                if (handler != null) {
                    handler.removeCallbacksAndMessages(null);
                }
            }
        }
    }

    public synchronized void unregisterInstallListener(InstallListener installListener) {
        ArrayList<InstallContentObserver> remove = this.mInstallListeners.remove(installListener);
        if (remove != null) {
            for (InstallContentObserver installContentObserver : remove) {
                this.mContentResolver.unregisterContentObserver(installContentObserver);
                Handler handler = installContentObserver.handler;
                if (handler != null) {
                    handler.removeCallbacksAndMessages(null);
                }
            }
        }
    }

    public static class DownloadContentObserver extends ContentObserver {
        public final Handler handler;
        public final DownloadListener listener;
        public final Uri uri;

        @Override // android.database.ContentObserver
        public void onChange(boolean z, Uri uri) {
            String uriPathSegment = OCMSLibraryContract.getUriPathSegment(uri, 1);
            int errorForDownloadUri = OCMSLibraryContract.getErrorForDownloadUri(uri);
            long timestampMsForDownloadUri = OCMSLibraryContract.getTimestampMsForDownloadUri(uri);
            if (errorForDownloadUri == -1 || timestampMsForDownloadUri == -1 || TextUtils.isEmpty(uriPathSegment)) {
                Log.w(OVRLibrary.TAG, C03K.A05("unknown content uri observed: ", uri.toString()));
            } else {
                this.listener.onDownloadComplete(errorForDownloadUri == -2 ? InstallerResult.createForSuccess(uriPathSegment, timestampMsForDownloadUri) : InstallerResult.createForError(uriPathSegment, timestampMsForDownloadUri, InstallerResultError.fromInt(errorForDownloadUri)));
            }
        }

        public DownloadContentObserver(Uri uri, DownloadListener downloadListener, Handler handler) {
            super(handler);
            this.uri = uri;
            this.listener = downloadListener;
            this.handler = handler;
        }
    }

    public static class InstallContentObserver extends ContentObserver {
        public final Handler handler;
        public final InstallListener listener;
        public final Uri uri;

        @Override // android.database.ContentObserver
        public void onChange(boolean z, Uri uri) {
            String uriPathSegment = OCMSLibraryContract.getUriPathSegment(uri, 1);
            int errorForInstallUri = OCMSLibraryContract.getErrorForInstallUri(uri);
            long timestampMsForInstallUri = OCMSLibraryContract.getTimestampMsForInstallUri(uri);
            if (errorForInstallUri == -1 || timestampMsForInstallUri == -1 || TextUtils.isEmpty(uriPathSegment)) {
                Log.w(OVRLibrary.TAG, C03K.A05("unknown content uri observed: ", uri.toString()));
            } else {
                this.listener.onInstall(errorForInstallUri == -2 ? InstallerResult.createForSuccess(uriPathSegment, timestampMsForInstallUri) : InstallerResult.createForError(uriPathSegment, timestampMsForInstallUri, InstallerResultError.fromInt(errorForInstallUri)));
            }
        }

        public InstallContentObserver(Uri uri, InstallListener installListener, Handler handler) {
            super(handler);
            this.uri = uri;
            this.listener = installListener;
            this.handler = handler;
        }
    }

    private void assetCancelDownload(String str, Bundle bundle) {
        this.mContentResolver.call(this.mOCMSLibraryProviderUri, OCMSLibraryContract.METHOD_CANCEL_DOWNLOAD_ASSET, str, bundle);
    }

    private void assetDownloadAndInstall(String str, RequestOrigin requestOrigin, InstallerCallback installerCallback, Bundle bundle) {
        if (installerCallback != null) {
            bundle.putParcelable(OCMSLibraryContract.EXTRA_RESULT_RECEIVER, prepareResultReceiverForIPC(new InstallerCallbackReceiver(installerCallback).mReceiver));
        }
        if (requestOrigin != null) {
            bundle.putString(OCMSLibraryContract.EXTRA_REQUEST_ORIGIN, requestOrigin.name());
        }
        this.mContentResolver.call(this.mOCMSLibraryProviderUri, OCMSLibraryContract.METHOD_INSTALL_ASSET, str, bundle);
    }

    private PackageInfo getPackageInfo(String str) {
        try {
            return this.mContext.getPackageManager().getPackageInfo(str, 0);
        } catch (PackageManager.NameNotFoundException unused) {
            return null;
        }
    }

    private ResultReceiver prepareResultReceiverForIPC(ResultReceiver resultReceiver) {
        if (resultReceiver == null) {
            return null;
        }
        Parcel obtain = Parcel.obtain();
        resultReceiver.writeToParcel(obtain, 0);
        obtain.setDataPosition(0);
        ResultReceiver resultReceiver2 = (ResultReceiver) ResultReceiver.CREATOR.createFromParcel(obtain);
        obtain.recycle();
        return resultReceiver2;
    }

    private Bundle tryAttachCallbackReciever(Bundle bundle, @Nullable InstallerCallback installerCallback) {
        if (installerCallback != null) {
            bundle.putParcelable(OCMSLibraryContract.EXTRA_RESULT_RECEIVER, prepareResultReceiverForIPC(new InstallerCallbackReceiver(installerCallback).mReceiver));
        }
        return bundle;
    }

    public void downloadAndInstall(String str, RequestOrigin requestOrigin, @Nullable InstallerCallback installerCallback) {
        if (requestOrigin == RequestOrigin.STORE_AR) {
            downloadAndInstallArApp(str, installerCallback);
        } else {
            doDownloadAndInstall(str, requestOrigin, installerCallback, false);
        }
    }

    public String getDeviceId() {
        return this.mContentResolver.call(this.mOCMSLibraryProviderUri, OCMSLibraryContract.METHOD_GET_DEVICE_ID, (String) null, (Bundle) null).getString(OCMSLibraryContract.EXTRA_DEVICE_ID);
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

    public OVRLibrary(Context context) {
        Context applicationContext = context.getApplicationContext();
        this.mContext = applicationContext;
        this.mContentResolver = applicationContext.getContentResolver();
        this.mAppConverter = new AppConverter(applicationContext.getPackageManager());
        this.mAssetConverter = new AssetConverter();
        this.mOCMSLibraryProviderUri = C17194Xx.A08().build();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void doDownloadAndInstall(String str, RequestOrigin requestOrigin, @Nullable InstallerCallback installerCallback, Boolean bool) {
        Bundle A00 = AnonymousClass002.A00();
        if (installerCallback != null) {
            A00.putParcelable(OCMSLibraryContract.EXTRA_RESULT_RECEIVER, prepareResultReceiverForIPC(new InstallerCallbackReceiver(installerCallback).mReceiver));
        }
        if (requestOrigin != null) {
            A00.putString(OCMSLibraryContract.EXTRA_REQUEST_ORIGIN, requestOrigin.name());
        }
        this.mContentResolver.call(this.mOCMSLibraryProviderUri, bool.booleanValue() ? OCMSLibraryContract.METHOD_INSTALL_PACKAGE_NOW : OCMSLibraryContract.METHOD_INSTALL_PACKAGE, str, A00);
    }

    private void downloadAndInstallArApp(final String str, @Nullable final InstallerCallback installerCallback) {
        App app = getApp(str);
        RequestOrigin requestOrigin = RequestOrigin.STORE_AR;
        if (app == null) {
            refetch(requestOrigin, new ResultReceiver(null) { // from class: com.oculus.libraryapi.OVRLibrary.9
                @Override // android.os.ResultReceiver
                public void onReceiveResult(int i, Bundle bundle) {
                    if (i == 0) {
                        OVRLibrary.this.doDownloadAndInstall(str, RequestOrigin.STORE_AR, installerCallback, false);
                    } else {
                        C0P1.A0A(OVRLibrary.TAG, "Failed to refetch library, cannot install %s", str);
                    }
                }
            });
        } else {
            doDownloadAndInstall(str, requestOrigin, installerCallback, false);
        }
    }

    public boolean assetDelete(String str, long j) {
        Bundle A00 = AnonymousClass002.A00();
        A00.putLong("asset_id", j);
        return assetDelete(str, A00);
    }

    public AssetInfo[] assetList(String str) {
        Cursor query = this.mContentResolver.query(OCMSLibraryContract.getAllAssetsUri(str), null, null, null, null);
        try {
            return this.mAssetConverter.extractFromCursor(query);
        } finally {
            if (query != null) {
                query.close();
            }
        }
    }

    public AssetInfo assetStatus(String str, long j) {
        Cursor query = this.mContentResolver.query(OCMSLibraryContract.getAssetByIdUri(str, j), null, null, null, null);
        try {
            AssetInfo[] extractFromCursor = this.mAssetConverter.extractFromCursor(query);
            if (extractFromCursor != null && extractFromCursor.length == 1) {
                return extractFromCursor[0];
            }
            Log.w(TAG, "unexpected number of results in cursor");
            return null;
        } finally {
            if (query != null) {
                query.close();
            }
        }
    }

    public void cancelBackup(String str) {
        this.mContentResolver.call(this.mOCMSLibraryProviderUri, OCMSLibraryContract.METHOD_CANCEL_BACKUP, str, AnonymousClass002.A00());
    }

    public void cancelDownload(String str, @Nullable InstallerCallback installerCallback) {
        Bundle A00 = AnonymousClass002.A00();
        if (installerCallback != null) {
            A00.putParcelable(OCMSLibraryContract.EXTRA_RESULT_RECEIVER, prepareResultReceiverForIPC(new InstallerCallbackReceiver(installerCallback).mReceiver));
        }
        this.mContentResolver.call(this.mOCMSLibraryProviderUri, OCMSLibraryContract.METHOD_CANCEL_DOWNLOAD, str, A00);
    }

    public void clearApplicationUserData(String str, @Nullable ResultReceiver resultReceiver) {
        Bundle A00 = AnonymousClass002.A00();
        A00.putParcelable(OCMSLibraryContract.EXTRA_RESULT_RECEIVER, prepareResultReceiverForIPC(resultReceiver));
        this.mContext.getContentResolver().call(C17194Xx.A08().build(), OCMSLibraryContract.METHOD_CLEAR_USER_APPLICATION_DATA, str, A00);
    }

    public void customDownloadAndInstallAsync(UpdateConfig updateConfig, @Nullable UpdateConfig updateConfig2, @Nullable List<UpdateConfig> list, @Nullable RequestOrigin requestOrigin, @Nullable InstallerCallback installerCallback) {
        Bundle A00 = AnonymousClass002.A00();
        if (installerCallback != null) {
            A00.putParcelable(OCMSLibraryContract.EXTRA_RESULT_RECEIVER, prepareResultReceiverForIPC(new InstallerCallbackReceiver(installerCallback).mReceiver));
        }
        if (requestOrigin != null) {
            A00.putString(OCMSLibraryContract.EXTRA_REQUEST_ORIGIN, requestOrigin.name());
        }
        A00.putBundle(OCMSLibraryContract.EXTRA_UPDATE_CONFIG_APK, InstallConfigBundler.toBundle(updateConfig));
        if (updateConfig2 != null) {
            A00.putBundle(OCMSLibraryContract.EXTRA_UPDATE_CONFIG_OBB, InstallConfigBundler.toBundle(updateConfig2));
        }
        if (list != null) {
            A00.putBundle(OCMSLibraryContract.EXTRA_UPDATE_CONFIG_ASSETS, InstallConfigBundler.toBundle(list));
        }
        this.mContentResolver.call(this.mOCMSLibraryProviderUri, OCMSLibraryContract.METHOD_INSTALL_CUSTOM_PACKAGE, (String) null, A00);
    }

    public void forceUninstall(String str, RequestOrigin requestOrigin, boolean z, @Nullable InstallerCallback installerCallback) {
        Bundle A00 = AnonymousClass002.A00();
        tryAttachCallbackReciever(A00, installerCallback);
        if (requestOrigin != null) {
            A00.putString(OCMSLibraryContract.EXTRA_REQUEST_ORIGIN, requestOrigin.name());
        }
        A00.putBoolean(OCMSLibraryContract.EXTRA_DELETE_PWA_DATA, z);
        this.mContentResolver.call(this.mOCMSLibraryProviderUri, OCMSLibraryContract.METHOD_FORCE_UNINSTALL, str, A00);
    }

    public App[] getAllApps() {
        Cursor query = this.mContentResolver.query(OCMSLibraryContract.uriForAllPackages(), null, null, null, null);
        try {
            return this.mAppConverter.extractAllFromCursor(query);
        } finally {
            if (query != null) {
                query.close();
            }
        }
    }

    public App getApp(String str) {
        Uri uriForPackage = OCMSLibraryContract.uriForPackage(str);
        App app = null;
        Cursor query = this.mContentResolver.query(uriForPackage, null, null, null, null);
        if (query == null) {
            Log.w(TAG, C03K.A05("null cursor received for query ", uriForPackage.toString()));
            return null;
        }
        try {
            App[] extractAllFromCursor = this.mAppConverter.extractAllFromCursor(query);
            if (extractAllFromCursor.length != 1) {
                Log.w(TAG, "unexpected number of results in cursor");
            } else {
                app = extractAllFromCursor[0];
            }
            return app;
        } finally {
            query.close();
        }
    }

    @Nullable
    public App getAppById(String str) {
        Cursor query;
        Uri uriForAppId = OCMSLibraryContract.uriForAppId(str);
        App app = null;
        try {
            query = this.mContentResolver.query(uriForAppId, null, null, null, null);
        } catch (IllegalArgumentException unused) {
            for (App app2 : getAllApps()) {
                if (str.equals(app2.id)) {
                    return app2;
                }
            }
        }
        if (query == null) {
            Log.w(TAG, C03K.A05("null cursor received for query ", uriForAppId.toString()));
            return null;
        }
        try {
            App[] extractAllFromCursor = this.mAppConverter.extractAllFromCursor(query);
            if (extractAllFromCursor.length != 1) {
                Log.w(TAG, "unexpected number of results in cursor");
            } else {
                app = extractAllFromCursor[0];
            }
            return app;
        } finally {
            query.close();
        }
    }

    public String[] getAppsWithUpdates() {
        Cursor query = this.mContentResolver.query(OCMSLibraryContract.uriForAllPackagesWithUpdates(), null, null, null, null);
        if (query == null) {
            return new String[0];
        }
        try {
            String[] strArr = new String[query.getCount()];
            if (query.moveToFirst()) {
                int columnIndex = query.getColumnIndex("package_name");
                do {
                    strArr[query.getPosition()] = query.getString(columnIndex);
                } while (query.moveToNext());
            }
            return strArr;
        } finally {
            query.close();
        }
    }

    public List<LogFile> getLibraryLogs() {
        Bundle call = this.mContentResolver.call(this.mOCMSLibraryProviderUri, OCMSLibraryContract.METHOD_GET_LOGS, (String) null, AnonymousClass002.A00());
        ArrayList<String> stringArrayList = call.getStringArrayList(OCMSLibraryContract.LOG_FILE_NAMES_KEY);
        ArrayList parcelableArrayList = call.getParcelableArrayList(OCMSLibraryContract.LOG_FILES_KEY);
        boolean z = call.getBoolean(OCMSLibraryContract.LOG_FILES_RESULT_SUCCESS);
        if (stringArrayList == null || parcelableArrayList == null) {
            C0P1.A01(TAG, "Received null log file lists from the library!");
        } else {
            if (stringArrayList.size() == parcelableArrayList.size()) {
                if (!z) {
                    C0P1.A02(TAG, String.format("Not all log files successfully pulled, proceeding with retrieval of found %d files", Integer.valueOf(stringArrayList.size())));
                }
                ArrayList A0m = AnonymousClass001.A0m();
                for (int i = 0; i < stringArrayList.size(); i++) {
                    A0m.add(new LogFile(stringArrayList.get(i), ((ParcelFileDescriptor) parcelableArrayList.get(i)).getFileDescriptor()));
                }
                return A0m;
            }
            C0P1.A0A(TAG, "List of log files does not much file descriptors! Expected log files: %d, file descriptors: %d", Integer.valueOf(stringArrayList.size()), Integer.valueOf(parcelableArrayList.size()));
        }
        return AnonymousClass001.A0m();
    }

    public boolean installExistingPackage(String str, RequestOrigin requestOrigin) {
        Bundle A00 = AnonymousClass002.A00();
        if (requestOrigin != null) {
            A00.putString(OCMSLibraryContract.EXTRA_REQUEST_ORIGIN, requestOrigin.name());
        }
        Bundle call = this.mContentResolver.call(this.mOCMSLibraryProviderUri, OCMSLibraryContract.METHOD_INSTALL_EXISTING_PACKAGE, str, A00);
        return call != null && call.getBoolean(OCMSLibraryContract.EXTRA_INSTALL_EXISTING_PACKAGE_RESULT, false);
    }

    public void registerAppChangeListener(String str, OnChangeListener onChangeListener) {
        registerObserverForAppChangeUri(OCMSLibraryContract.uriForPackage(str), onChangeListener);
    }

    public void registerAppsChangeListener(OnChangeListener onChangeListener) {
        registerObserverForAppChangeUri(OCMSLibraryContract.uriForAllPackages(), onChangeListener);
    }

    public void registerDownloadListener(DownloadListener downloadListener) {
        registerObserverForDownloadUri(OCMSLibraryContract.uriForAllDownloads(), downloadListener);
    }

    public void registerInstallListener(InstallListener installListener) {
        registerObserverForInstallUri(OCMSLibraryContract.uriForAllInstalls(), installListener);
    }

    public void resumeDownload(String str, RequestOrigin requestOrigin) {
        Bundle A00 = AnonymousClass002.A00();
        if (requestOrigin != null) {
            A00.putString(OCMSLibraryContract.EXTRA_REQUEST_ORIGIN, requestOrigin.name());
        }
        this.mContentResolver.call(this.mOCMSLibraryProviderUri, OCMSLibraryContract.METHOD_RESUME_DOWNLOAD, str, A00);
    }

    public void uninstall(String str, RequestOrigin requestOrigin, @Nullable InstallerCallback installerCallback, boolean z) {
        Bundle A00 = AnonymousClass002.A00();
        if (installerCallback != null) {
            A00.putParcelable(OCMSLibraryContract.EXTRA_RESULT_RECEIVER, prepareResultReceiverForIPC(new InstallerCallbackReceiver(installerCallback).mReceiver));
        }
        if (requestOrigin != null) {
            A00.putString(OCMSLibraryContract.EXTRA_REQUEST_ORIGIN, requestOrigin.name());
        }
        A00.putBoolean(OCMSLibraryContract.EXTRA_DELETE_PWA_DATA, z);
        this.mContentResolver.call(this.mOCMSLibraryProviderUri, OCMSLibraryContract.METHOD_UNINSTALL, str, A00);
    }

    private boolean assetDelete(String str, Bundle bundle) {
        Bundle call = this.mContentResolver.call(this.mOCMSLibraryProviderUri, OCMSLibraryContract.METHOD_UNINSTALL_ASSET, str, bundle);
        if (call == null) {
            return false;
        }
        return call.getBoolean(OCMSLibraryContract.EXTRA_UNINSTALL_ASSET_RESULT, false);
    }

    public void assetCancelDownload(String str, long j, @Nullable InstallerCallback installerCallback) {
        Bundle A00 = AnonymousClass002.A00();
        A00.putLong("asset_id", j);
        if (installerCallback != null) {
            A00.putParcelable(OCMSLibraryContract.EXTRA_RESULT_RECEIVER, prepareResultReceiverForIPC(new InstallerCallbackReceiver(installerCallback).mReceiver));
        }
        assetCancelDownload(str, A00);
    }

    public InstallerResult assetCancelDownloadAwait(String str, String str2) {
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
            return C17194Xx.A0G(str, e);
        }
    }

    public void assetDownloadAndInstall(String str, long j, RequestOrigin requestOrigin, InstallerCallback installerCallback) {
        Bundle A00 = AnonymousClass002.A00();
        A00.putLong("asset_id", j);
        assetDownloadAndInstall(str, requestOrigin, installerCallback, A00);
    }

    public InstallerResult assetDownloadAndInstallAwait(String str, String str2, RequestOrigin requestOrigin) {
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
            return C17194Xx.A0G(str, e);
        }
    }

    public AssetInfo assetStatus(String str, String str2) {
        Cursor query = this.mContentResolver.query(OCMSLibraryContract.getAssetByFilenameUri(str, str2), null, null, null, null);
        try {
            AssetInfo[] extractFromCursor = this.mAssetConverter.extractFromCursor(query);
            if (extractFromCursor != null && extractFromCursor.length == 1) {
                return extractFromCursor[0];
            }
            Log.w(TAG, "unexpected number of results in cursor");
            return null;
        } finally {
            if (query != null) {
                query.close();
            }
        }
    }

    public void refetch(@Nullable RequestOrigin requestOrigin, ResultReceiver resultReceiver) {
        Bundle A00 = AnonymousClass002.A00();
        A00.putParcelable(OCMSLibraryContract.EXTRA_RESULT_RECEIVER, prepareResultReceiverForIPC(resultReceiver));
        if (requestOrigin != null) {
            A00.putString(OCMSLibraryContract.EXTRA_REQUEST_ORIGIN, requestOrigin.name());
        }
        this.mContentResolver.call(this.mOCMSLibraryProviderUri, OCMSLibraryContract.METHOD_REFETCH, (String) null, A00);
    }

    public void uninstall(String str, RequestOrigin requestOrigin, @Nullable InstallerCallback installerCallback) {
        uninstall(str, requestOrigin, installerCallback, false);
    }

    public InstallerResult uninstallAwait(String str, RequestOrigin requestOrigin, boolean z) {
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
            return C17194Xx.A0G(str, e);
        }
    }

    public void assetCancelDownload(String str, String str2, @Nullable InstallerCallback installerCallback) {
        Bundle A00 = AnonymousClass002.A00();
        A00.putString("asset_name", str2);
        if (installerCallback != null) {
            A00.putParcelable(OCMSLibraryContract.EXTRA_RESULT_RECEIVER, prepareResultReceiverForIPC(new InstallerCallbackReceiver(installerCallback).mReceiver));
        }
        assetCancelDownload(str, A00);
    }

    public boolean assetDelete(String str, String str2) {
        Bundle A00 = AnonymousClass002.A00();
        A00.putString("asset_name", str2);
        return assetDelete(str, A00);
    }

    public void assetDownloadAndInstall(String str, String str2, RequestOrigin requestOrigin, InstallerCallback installerCallback) {
        Bundle A00 = AnonymousClass002.A00();
        A00.putString("asset_name", str2);
        assetDownloadAndInstall(str, requestOrigin, installerCallback, A00);
    }

    public void refetch() {
        refetch(null, null);
    }
}
