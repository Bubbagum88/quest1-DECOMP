package com.oculus.libraryapi;

import android.annotation.TargetApi;
import android.content.ContentResolver;
import android.content.ContentValues;
import android.content.Context;
import android.database.ContentObserver;
import android.database.Cursor;
import android.net.Uri;
import android.os.Bundle;
import android.os.Handler;
import android.os.ResultReceiver;
import android.text.TextUtils;
import android.util.Log;
import com.oculus.appmanager.info.model.InstallerResult;
import com.oculus.appmanager.info.model.InstallerResultError;
import com.oculus.appmanager.info.model.RequestOrigin;
import com.oculus.appmanager.installer.util.InstallConfigBundler;
import com.oculus.appmanager.installer.util.UpdateConfigContract;
import com.oculus.appmanager.model.UpdateConfig;
import com.oculus.coreapps.CoreApp;
import com.oculus.coreapps.CoreAppManager;
import com.oculus.horizon.api.common.MinimumAppVersion;
import com.oculus.horizon.logging.LoggingEvents;
import com.oculus.horizon.logging.OculusLogger;
import com.oculus.library.model.App;
import com.oculus.library.model.AppStatus;
import com.oculus.library.model.InstallerCallback;
import com.oculus.library.utils.app.AppConverter;
import com.oculus.library.utils.app.AssetConverter;
import com.oculus.logging.utils.Event;
import com.oculus.ocms.library.provider.contract.OCMSLibraryContract;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;
import java.util.concurrent.CountDownLatch;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0LP;

@TargetApi(29)
/* loaded from: classes2.dex */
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
    public static final int REFETCH_RESULT_FAILURE_API = 2;
    public static final int REFETCH_RESULT_FAILURE_ILLEGAL_STATE = 3;
    public static final int REFETCH_RESULT_FAILURE_REMOTE = 4;
    public static final int REFETCH_RESULT_OK = 0;
    public static final String TAG = "OVRLibrary";
    public static final int UNKNOWN_VERSION = Integer.MIN_VALUE;
    public final AppConverter mAppConverter;
    public final AssetConverter mAssetConverter;
    public final ContentResolver mContentResolver;
    public final Context mContext;
    public final Uri mOCMSLibraryProviderUri;
    public final HashMap<OnChangeListener, ArrayList<LibraryContentObserver>> mEntitlementListeners = AnonymousClass000.A0e();
    public final HashMap<InstallListener, ArrayList<InstallContentObserver>> mInstallListeners = AnonymousClass000.A0e();
    public final HashMap<DownloadListener, ArrayList<DownloadContentObserver>> mDownloadListeners = AnonymousClass000.A0e();

    /* renamed from: com.oculus.libraryapi.OVRLibrary$7, reason: invalid class name */
    public class AnonymousClass7 implements InstallerCallback {
        public final /* synthetic */ OVRLibrary this$0;
        public final /* synthetic */ CountDownLatch val$countDownLatch;
        public final /* synthetic */ InstallerResult[] val$referenceResult;
    }

    /* renamed from: com.oculus.libraryapi.OVRLibrary$8, reason: invalid class name */
    public class AnonymousClass8 implements InstallerCallback {
        public final /* synthetic */ OVRLibrary this$0;
        public final /* synthetic */ CountDownLatch val$countDownLatch;
        public final /* synthetic */ InstallerResult[] val$referenceResult;
    }

    public interface DownloadListener {
    }

    public interface InstallListener {
        void A4d(InstallerResult installerResult);
    }

    public static class LibraryContentObserver extends ContentObserver {
        public final Handler handler;
        public final OnChangeListener listener;
        public final Uri uri;

        @Override // android.database.ContentObserver
        public final void onChange(boolean z, Uri uri) {
            OnChangeListener onChangeListener = this.listener;
            String strA01 = OCMSLibraryContract.A01(uri, 1);
            CoreAppManager.AnonymousClass3 anonymousClass3 = (CoreAppManager.AnonymousClass3) onChangeListener;
            String str = CoreAppManager.TAG;
            C0LP.A0E(strA01, str, "CoreApp install response from %s");
            synchronized (CoreAppManager.this.mCoreApps) {
                if (CoreAppManager.this.mCoreApps.containsKey(strA01)) {
                    CoreApp coreApp = CoreAppManager.this.mCoreApps.get(strA01);
                    App appA0A = CoreAppManager.this.mOVRLibrary.A0A(strA01);
                    if (appA0A != null && appA0A.status == AppStatus.ENTITLED) {
                        CoreAppManager coreAppManager = CoreAppManager.this;
                        CoreAppManager.A00(new CoreApp(CoreApp.Status.INSTALL_CANCELLED, coreApp), coreAppManager);
                        MinimumAppVersion.MinimumAppVersionEntry minimumAppVersionEntry = coreApp.entry;
                        C0LP.A0C(minimumAppVersionEntry.package_name, Integer.valueOf(minimumAppVersionEntry.minimum_version), str, "core package %s install with version (%d) is cancelled");
                        if (coreAppManager.mInstallOrder == CoreAppManager.InstallOrder.SEQUENTIAL) {
                            CoreAppManager.A02(coreAppManager, true);
                        }
                    }
                    CoreAppManager.A01(CoreAppManager.this);
                }
            }
        }

        public LibraryContentObserver(Uri uri, Handler handler, OnChangeListener onChangeListener) {
            super(handler);
            this.uri = uri;
            this.listener = onChangeListener;
            this.handler = handler;
        }
    }

    public interface OnChangeListener {
    }

    private final void A02(RequestOrigin requestOrigin, InstallerCallback installerCallback, @Nullable String str) {
        Bundle bundleA05 = AnonymousClass000.A05();
        C04780kz.A18(bundleA05, installerCallback);
        if (requestOrigin != null) {
            bundleA05.putString(OCMSLibraryContract.EXTRA_REQUEST_ORIGIN, requestOrigin.name());
        }
        bundleA05.putBoolean(OCMSLibraryContract.EXTRA_DELETE_PWA_DATA, false);
        this.mContentResolver.call(this.mOCMSLibraryProviderUri, OCMSLibraryContract.METHOD_UNINSTALL, str, bundleA05);
    }

    /* JADX WARN: Incorrect types in method signature: (Lcom/oculus/appmanager/model/UpdateConfig;Lcom/oculus/appmanager/model/UpdateConfig;Ljava/util/List<Lcom/oculus/appmanager/model/UpdateConfig;>;Lcom/oculus/appmanager/info/model/RequestOrigin;)Lcom/oculus/appmanager/info/model/InstallerResult; */
    public final InstallerResult A04(RequestOrigin requestOrigin, @Nullable UpdateConfig updateConfig, @Nullable UpdateConfig updateConfig2, @Nullable List list) {
        final InstallerResult[] installerResultArr = new InstallerResult[1];
        final CountDownLatch countDownLatch = new CountDownLatch(1);
        A0D(requestOrigin, updateConfig, updateConfig2, new InstallerCallback() { // from class: com.oculus.libraryapi.OVRLibrary.2
            @Override // com.oculus.library.model.InstallerCallback
            public final void A4e(InstallerResult installerResult) {
                installerResultArr[0] = installerResult;
                countDownLatch.countDown();
            }
        }, list);
        try {
            countDownLatch.await();
            return installerResultArr[0];
        } catch (InterruptedException e) {
            Log.e(TAG, "interrupted!", e);
            return InstallerResult.A00(InstallerResultError.UNKNOWN_ERROR, updateConfig.identifier, System.currentTimeMillis());
        }
    }

    public final InstallerResult A05(RequestOrigin requestOrigin, String str) {
        final InstallerResult[] installerResultArr = new InstallerResult[1];
        final CountDownLatch countDownLatch = new CountDownLatch(1);
        A0E(requestOrigin, new InstallerCallback() { // from class: com.oculus.libraryapi.OVRLibrary.1
            @Override // com.oculus.library.model.InstallerCallback
            public final void A4e(InstallerResult installerResult) {
                installerResultArr[0] = installerResult;
                countDownLatch.countDown();
            }
        }, str);
        try {
            countDownLatch.await();
            return installerResultArr[0];
        } catch (InterruptedException e) {
            return C04780kz.A0V(str, e);
        }
    }

    public final InstallerResult A06(RequestOrigin requestOrigin, String str) {
        final InstallerResult[] installerResultArr = new InstallerResult[1];
        final CountDownLatch countDownLatch = new CountDownLatch(1);
        A02(requestOrigin, new InstallerCallback() { // from class: com.oculus.libraryapi.OVRLibrary.3
            @Override // com.oculus.library.model.InstallerCallback
            public final void A4e(InstallerResult installerResult) {
                installerResultArr[0] = installerResult;
                countDownLatch.countDown();
            }
        }, str);
        try {
            countDownLatch.await();
            return installerResultArr[0];
        } catch (InterruptedException e) {
            return C04780kz.A0V(str, e);
        }
    }

    public final InstallerResult A07(RequestOrigin requestOrigin, String str, long j) {
        final InstallerResult[] installerResultArr = new InstallerResult[1];
        final CountDownLatch countDownLatch = new CountDownLatch(1);
        InstallerCallback installerCallback = new InstallerCallback() { // from class: com.oculus.libraryapi.OVRLibrary.5
            @Override // com.oculus.library.model.InstallerCallback
            public final void A4e(InstallerResult installerResult) {
                installerResultArr[0] = installerResult;
                countDownLatch.countDown();
            }
        };
        Bundle bundleA05 = AnonymousClass000.A05();
        bundleA05.putLong("asset_id", j);
        C04780kz.A18(bundleA05, installerCallback);
        bundleA05.putString(OCMSLibraryContract.EXTRA_REQUEST_ORIGIN, requestOrigin.name());
        this.mContentResolver.call(this.mOCMSLibraryProviderUri, OCMSLibraryContract.METHOD_INSTALL_ASSET, str, bundleA05);
        try {
            countDownLatch.await();
            return installerResultArr[0];
        } catch (InterruptedException e) {
            return C04780kz.A0V(str, e);
        }
    }

    public final InstallerResult A08(RequestOrigin requestOrigin, String str, String str2) {
        final InstallerResult[] installerResultArr = new InstallerResult[1];
        final CountDownLatch countDownLatch = new CountDownLatch(1);
        InstallerCallback installerCallback = new InstallerCallback() { // from class: com.oculus.libraryapi.OVRLibrary.6
            @Override // com.oculus.library.model.InstallerCallback
            public final void A4e(InstallerResult installerResult) {
                installerResultArr[0] = installerResult;
                countDownLatch.countDown();
            }
        };
        Bundle bundleA05 = AnonymousClass000.A05();
        bundleA05.putString("asset_name", str2);
        C04780kz.A18(bundleA05, installerCallback);
        bundleA05.putString(OCMSLibraryContract.EXTRA_REQUEST_ORIGIN, requestOrigin.name());
        this.mContentResolver.call(this.mOCMSLibraryProviderUri, OCMSLibraryContract.METHOD_INSTALL_ASSET, str, bundleA05);
        try {
            countDownLatch.await();
            return installerResultArr[0];
        } catch (InterruptedException e) {
            return C04780kz.A0V(str, e);
        }
    }

    public final InstallerResult A09(String str) {
        final InstallerResult[] installerResultArr = new InstallerResult[1];
        final CountDownLatch countDownLatch = new CountDownLatch(1);
        A0G(new InstallerCallback() { // from class: com.oculus.libraryapi.OVRLibrary.4
            @Override // com.oculus.library.model.InstallerCallback
            public final void A4e(InstallerResult installerResult) {
                installerResultArr[0] = installerResult;
                countDownLatch.countDown();
            }
        }, str);
        try {
            countDownLatch.await();
            return installerResultArr[0];
        } catch (InterruptedException e) {
            return C04780kz.A0V(str, e);
        }
    }

    public final void A0B() {
        A0C(null);
    }

    public final void A0C(ResultReceiver resultReceiver) {
        Bundle bundleA05 = AnonymousClass000.A05();
        bundleA05.putParcelable("result_receiver", A00(resultReceiver));
        this.mContentResolver.call(this.mOCMSLibraryProviderUri, "refetch", (String) null, bundleA05);
    }

    public final synchronized void A0I(DownloadListener downloadListener) {
        ArrayList<DownloadContentObserver> arrayListRemove = this.mDownloadListeners.remove(downloadListener);
        if (arrayListRemove != null) {
            for (DownloadContentObserver downloadContentObserver : arrayListRemove) {
                this.mContentResolver.unregisterContentObserver(downloadContentObserver);
                Handler handler = downloadContentObserver.handler;
                if (handler != null) {
                    handler.removeCallbacksAndMessages(null);
                }
            }
        }
    }

    public final synchronized void A0K(InstallListener installListener) {
        ArrayList<InstallContentObserver> arrayListRemove = this.mInstallListeners.remove(installListener);
        if (arrayListRemove != null) {
            for (InstallContentObserver installContentObserver : arrayListRemove) {
                this.mContentResolver.unregisterContentObserver(installContentObserver);
                Handler handler = installContentObserver.handler;
                if (handler != null) {
                    handler.removeCallbacksAndMessages(null);
                }
            }
        }
    }

    public final synchronized void A0M(OnChangeListener onChangeListener) {
        ArrayList<LibraryContentObserver> arrayListRemove = this.mEntitlementListeners.remove(onChangeListener);
        if (arrayListRemove != null) {
            for (LibraryContentObserver libraryContentObserver : arrayListRemove) {
                this.mContentResolver.unregisterContentObserver(libraryContentObserver);
                Handler handler = libraryContentObserver.handler;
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
        public final void onChange(boolean z, Uri uri) throws NumberFormatException {
            int i;
            long j;
            String strA01 = OCMSLibraryContract.A01(uri, 1);
            try {
                i = Integer.parseInt(OCMSLibraryContract.A01(uri, 2));
            } catch (NumberFormatException unused) {
                i = -1;
            }
            try {
                j = Long.parseLong(OCMSLibraryContract.A01(uri, 3));
            } catch (NumberFormatException unused2) {
                j = -1;
            }
            if (i == -1 || j == -1 || TextUtils.isEmpty(strA01)) {
                Log.w(OVRLibrary.TAG, AnonymousClass008.A06("unknown content uri observed: ", uri.toString()));
                return;
            }
            InstallerResult installerResult = i == -2 ? new InstallerResult(null, strA01, "", j) : InstallerResult.A00(InstallerResultError.fromInt(i), strA01, j);
            CoreAppManager.AnonymousClass1 anonymousClass1 = (CoreAppManager.AnonymousClass1) this.listener;
            String str = CoreAppManager.TAG;
            C0LP.A0E(installerResult.installIdentifier, str, "CoreApp download response from %s");
            synchronized (CoreAppManager.this.mCoreApps) {
                if (CoreAppManager.this.mCoreApps.containsKey(installerResult.installIdentifier)) {
                    CoreApp coreApp = CoreAppManager.this.mCoreApps.get(installerResult.installIdentifier);
                    if (installerResult.error == null) {
                        CoreAppManager coreAppManager = CoreAppManager.this;
                        CoreAppManager.A00(new CoreApp(coreApp.status, coreApp), coreAppManager);
                        MinimumAppVersion.MinimumAppVersionEntry minimumAppVersionEntry = coreApp.entry;
                        C0LP.A0A(minimumAppVersionEntry.package_name, Integer.valueOf(minimumAppVersionEntry.minimum_version), minimumAppVersionEntry.download_uri, str, "Downloaded core package %s (%d) from %s");
                        OculusLogger oculusLogger = coreAppManager.mOculusLogger;
                        String string = coreAppManager.mInstallId.toString();
                        MinimumAppVersion.MinimumAppVersionEntry minimumAppVersionEntry2 = coreApp.entry;
                        String str2 = minimumAppVersionEntry2.package_name;
                        int i2 = minimumAppVersionEntry2.minimum_version;
                        String str3 = coreAppManager.mInstallRequestSource;
                        Event eventA0c = C04780kz.A0c(C04780kz.A0e(oculusLogger.mEventManager), LoggingEvents.CORE_APP_DOWNLOAD_SUCCESS, str2, string, i2);
                        eventA0c.A1A("source", str3);
                        eventA0c.A4F();
                        return;
                    }
                    CoreAppManager coreAppManager2 = CoreAppManager.this;
                    CoreAppManager.A00(new CoreApp(CoreApp.Status.DOWNLOAD_FAILED, coreApp), coreAppManager2);
                    InstallerResultError installerResultError = installerResult.error;
                    if (installerResultError == null) {
                        throw AnonymousClass000.A0H("not actually an failure");
                    }
                    Object[] objArr = new Object[3];
                    MinimumAppVersion.MinimumAppVersionEntry minimumAppVersionEntry3 = coreApp.entry;
                    objArr[0] = minimumAppVersionEntry3.package_name;
                    AnonymousClass000.A16(objArr, minimumAppVersionEntry3.minimum_version, 1);
                    objArr[2] = installerResultError.name();
                    C0LP.A0T(str, "Failed to download core package %s (%d) reason: %s", objArr);
                    OculusLogger oculusLogger2 = coreAppManager2.mOculusLogger;
                    String string2 = coreAppManager2.mInstallId.toString();
                    MinimumAppVersion.MinimumAppVersionEntry minimumAppVersionEntry4 = coreApp.entry;
                    String str4 = minimumAppVersionEntry4.package_name;
                    int i3 = minimumAppVersionEntry4.minimum_version;
                    String str5 = coreAppManager2.mInstallRequestSource;
                    int i4 = installerResult.error.code;
                    Event eventA0c2 = C04780kz.A0c(C04780kz.A0e(oculusLogger2.mEventManager), LoggingEvents.CORE_APP_DOWNLOAD_FAILURE, str4, string2, i3);
                    eventA0c2.A1A("source", str5);
                    eventA0c2.A18("error_code", i4);
                    eventA0c2.A4F();
                    if (coreAppManager2.mInstallOrder == CoreAppManager.InstallOrder.SEQUENTIAL) {
                        CoreAppManager.A02(coreAppManager2, true);
                    }
                }
            }
        }

        public DownloadContentObserver(Uri uri, Handler handler, DownloadListener downloadListener) {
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
        public final void onChange(boolean z, Uri uri) throws NumberFormatException {
            int i;
            long j;
            String strA01 = OCMSLibraryContract.A01(uri, 1);
            try {
                i = Integer.parseInt(OCMSLibraryContract.A01(uri, 2));
            } catch (NumberFormatException unused) {
                i = -1;
            }
            try {
                j = Long.parseLong(OCMSLibraryContract.A01(uri, 3));
            } catch (NumberFormatException unused2) {
                j = -1;
            }
            if (i == -1 || j == -1 || TextUtils.isEmpty(strA01)) {
                Log.w(OVRLibrary.TAG, AnonymousClass008.A06("unknown content uri observed: ", uri.toString()));
            } else {
                this.listener.A4d(i == -2 ? new InstallerResult(null, strA01, "", j) : InstallerResult.A00(InstallerResultError.fromInt(i), strA01, j));
            }
        }

        public InstallContentObserver(Uri uri, Handler handler, InstallListener installListener) {
            super(handler);
            this.uri = uri;
            this.listener = installListener;
            this.handler = handler;
        }
    }

    public static ResultReceiver A00(ResultReceiver resultReceiver) {
        if (resultReceiver == null) {
            return null;
        }
        return C04780kz.A0G(resultReceiver);
    }

    public final void A0E(RequestOrigin requestOrigin, final InstallerCallback installerCallback, @Nullable final String str) {
        RequestOrigin requestOrigin2 = RequestOrigin.STORE_AR;
        if (requestOrigin != requestOrigin2) {
            A01(requestOrigin, installerCallback, this, str);
            return;
        }
        if (A0A(str) != null) {
            C0LP.A0I(TAG, "App already exists in library. Downloading now");
            A01(requestOrigin2, installerCallback, this, str);
            return;
        }
        C0LP.A0I(TAG, "App not found in library. Fetching library now before reattempting");
        ResultReceiver resultReceiver = new ResultReceiver() { // from class: com.oculus.libraryapi.OVRLibrary.9
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(null);
            }

            @Override // android.os.ResultReceiver
            public final void onReceiveResult(int i, Bundle bundle) {
                if (i != 0) {
                    Object[] objArrA1R = C04790l0.A1R();
                    objArrA1R[0] = str;
                    C0LP.A0T(OVRLibrary.TAG, "Failed to refetch library, cannot install %s", objArrA1R);
                } else {
                    C0LP.A0I(OVRLibrary.TAG, "Library fetch complete. Downloading now");
                    OVRLibrary.A01(RequestOrigin.STORE_AR, installerCallback, this, str);
                }
            }
        };
        Bundle bundleA05 = AnonymousClass000.A05();
        bundleA05.putParcelable("result_receiver", C04780kz.A0G(resultReceiver));
        bundleA05.putString(OCMSLibraryContract.EXTRA_REQUEST_ORIGIN, requestOrigin2.name());
        this.mContentResolver.call(this.mOCMSLibraryProviderUri, "refetch", (String) null, bundleA05);
    }

    public OVRLibrary(Context context) {
        Context applicationContext = context.getApplicationContext();
        this.mContext = applicationContext;
        this.mContentResolver = applicationContext.getContentResolver();
        this.mAppConverter = new AppConverter(this.mContext.getPackageManager());
        this.mAssetConverter = new AssetConverter();
        this.mOCMSLibraryProviderUri = C04780kz.A0D().build();
    }

    public static void A01(RequestOrigin requestOrigin, InstallerCallback installerCallback, @Nullable OVRLibrary oVRLibrary, String str) {
        Bundle bundleA05 = AnonymousClass000.A05();
        if (installerCallback != null) {
            C04780kz.A18(bundleA05, installerCallback);
        }
        if (requestOrigin != null) {
            bundleA05.putString(OCMSLibraryContract.EXTRA_REQUEST_ORIGIN, requestOrigin.name());
        }
        oVRLibrary.mContentResolver.call(oVRLibrary.mOCMSLibraryProviderUri, OCMSLibraryContract.METHOD_INSTALL_PACKAGE, str, bundleA05);
    }

    public final int A03(App.Editor editor) {
        ContentValues contentValuesA00 = AppConverter.A00(editor);
        contentValuesA00.put(AppConverter.CONTENT_VALUE_VERSION, (Integer) 2);
        return this.mContentResolver.update(OCMSLibraryContract.A00(editor.packageName), contentValuesA00, null, null);
    }

    public final App A0A(String str) {
        Uri uriA00 = OCMSLibraryContract.A00(str);
        App app = null;
        Cursor cursorQuery = this.mContentResolver.query(uriA00, null, null, null, null);
        if (cursorQuery == null) {
            Log.w(TAG, AnonymousClass008.A06("null cursor received for query ", uriA00.toString()));
            return null;
        }
        try {
            App[] appArrA0A = this.mAppConverter.A0A(cursorQuery);
            if (appArrA0A.length != 1) {
                Log.w(TAG, "unexpected number of results in cursor");
            } else {
                app = appArrA0A[0];
            }
            return app;
        } finally {
            cursorQuery.close();
        }
    }

    /* JADX WARN: Incorrect types in method signature: (Lcom/oculus/appmanager/model/UpdateConfig;Lcom/oculus/appmanager/model/UpdateConfig;Ljava/util/List<Lcom/oculus/appmanager/model/UpdateConfig;>;Lcom/oculus/appmanager/info/model/RequestOrigin;Lcom/oculus/library/model/InstallerCallback;)V */
    public final void A0D(RequestOrigin requestOrigin, @Nullable UpdateConfig updateConfig, @Nullable UpdateConfig updateConfig2, @Nullable InstallerCallback installerCallback, @Nullable List list) {
        Bundle bundleA05 = AnonymousClass000.A05();
        if (installerCallback != null) {
            C04780kz.A18(bundleA05, installerCallback);
        }
        if (requestOrigin != null) {
            bundleA05.putString(OCMSLibraryContract.EXTRA_REQUEST_ORIGIN, requestOrigin.name());
        }
        bundleA05.putBundle(OCMSLibraryContract.EXTRA_UPDATE_CONFIG_APK, InstallConfigBundler.A00(updateConfig));
        if (updateConfig2 != null) {
            bundleA05.putBundle(OCMSLibraryContract.EXTRA_UPDATE_CONFIG_OBB, InstallConfigBundler.A00(updateConfig2));
        }
        if (list != null) {
            Bundle bundleA052 = AnonymousClass000.A05();
            for (int i = 0; i < list.size(); i++) {
                bundleA052.putBundle(AnonymousClass008.A05(UpdateConfigContract.KEY_BUNDLE_ARRAY_PREFIX, i), InstallConfigBundler.A00((UpdateConfig) list.get(i)));
            }
            bundleA05.putBundle(OCMSLibraryContract.EXTRA_UPDATE_CONFIG_ASSETS, bundleA052);
        }
        this.mContentResolver.call(this.mOCMSLibraryProviderUri, OCMSLibraryContract.METHOD_INSTALL_CUSTOM_PACKAGE, (String) null, bundleA05);
    }

    public final void A0G(InstallerCallback installerCallback, @Nullable String str) {
        Bundle bundleA05 = AnonymousClass000.A05();
        if (installerCallback != null) {
            C04780kz.A18(bundleA05, installerCallback);
        }
        this.mContentResolver.call(this.mOCMSLibraryProviderUri, OCMSLibraryContract.METHOD_CANCEL_DOWNLOAD, str, bundleA05);
    }

    /* JADX WARN: Code restructure failed: missing block: B:13:0x003c, code lost:
    
        r2 = new com.oculus.libraryapi.OVRLibrary.DownloadContentObserver(r5, new android.os.Handler(), r7);
        r6.mContentResolver.registerContentObserver(r5, true, r2);
        r3.add(r2);
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0H(com.oculus.libraryapi.OVRLibrary.DownloadListener r7) {
        /*
            r6 = this;
            android.net.Uri$Builder r1 = kotlin.C04780kz.A0D()
            java.lang.String r0 = "download"
            android.net.Uri$Builder r0 = r1.path(r0)
            android.net.Uri r5 = r0.build()
            r4 = r6
            monitor-enter(r4)
            java.util.HashMap<com.oculus.libraryapi.OVRLibrary$DownloadListener, java.util.ArrayList<com.oculus.libraryapi.OVRLibrary$DownloadContentObserver>> r0 = r6.mDownloadListeners     // Catch: java.lang.Throwable -> L51
            java.lang.Object r3 = r0.get(r7)     // Catch: java.lang.Throwable -> L51
            java.util.ArrayList r3 = (java.util.ArrayList) r3     // Catch: java.lang.Throwable -> L51
            if (r3 != 0) goto L23
            java.util.ArrayList r3 = kotlin.AnonymousClass000.A0c()     // Catch: java.lang.Throwable -> L51
            java.util.HashMap<com.oculus.libraryapi.OVRLibrary$DownloadListener, java.util.ArrayList<com.oculus.libraryapi.OVRLibrary$DownloadContentObserver>> r0 = r6.mDownloadListeners     // Catch: java.lang.Throwable -> L51
            r0.put(r7, r3)     // Catch: java.lang.Throwable -> L51
        L23:
            java.util.Iterator r1 = r3.iterator()     // Catch: java.lang.Throwable -> L51
        L27:
            boolean r0 = r1.hasNext()     // Catch: java.lang.Throwable -> L51
            if (r0 == 0) goto L3c
            java.lang.Object r0 = r1.next()     // Catch: java.lang.Throwable -> L51
            com.oculus.libraryapi.OVRLibrary$DownloadContentObserver r0 = (com.oculus.libraryapi.OVRLibrary.DownloadContentObserver) r0     // Catch: java.lang.Throwable -> L51
            android.net.Uri r0 = r0.uri     // Catch: java.lang.Throwable -> L51
            boolean r0 = r0.equals(r5)     // Catch: java.lang.Throwable -> L51
            if (r0 == 0) goto L27
            goto L4f
        L3c:
            android.os.Handler r0 = new android.os.Handler     // Catch: java.lang.Throwable -> L51
            r0.<init>()     // Catch: java.lang.Throwable -> L51
            com.oculus.libraryapi.OVRLibrary$DownloadContentObserver r2 = new com.oculus.libraryapi.OVRLibrary$DownloadContentObserver     // Catch: java.lang.Throwable -> L51
            r2.<init>(r5, r0, r7)     // Catch: java.lang.Throwable -> L51
            android.content.ContentResolver r1 = r6.mContentResolver     // Catch: java.lang.Throwable -> L51
            r0 = 1
            r1.registerContentObserver(r5, r0, r2)     // Catch: java.lang.Throwable -> L51
            r3.add(r2)     // Catch: java.lang.Throwable -> L51
        L4f:
            monitor-exit(r4)
            return
        L51:
            r0 = move-exception
            monitor-exit(r4)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.libraryapi.OVRLibrary.A0H(com.oculus.libraryapi.OVRLibrary$DownloadListener):void");
    }

    /* JADX WARN: Code restructure failed: missing block: B:13:0x003c, code lost:
    
        r2 = new com.oculus.libraryapi.OVRLibrary.InstallContentObserver(r5, new android.os.Handler(), r7);
        r6.mContentResolver.registerContentObserver(r5, true, r2);
        r3.add(r2);
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0J(com.oculus.libraryapi.OVRLibrary.InstallListener r7) {
        /*
            r6 = this;
            android.net.Uri$Builder r1 = kotlin.C04780kz.A0D()
            java.lang.String r0 = "install"
            android.net.Uri$Builder r0 = r1.path(r0)
            android.net.Uri r5 = r0.build()
            r4 = r6
            monitor-enter(r4)
            java.util.HashMap<com.oculus.libraryapi.OVRLibrary$InstallListener, java.util.ArrayList<com.oculus.libraryapi.OVRLibrary$InstallContentObserver>> r0 = r6.mInstallListeners     // Catch: java.lang.Throwable -> L51
            java.lang.Object r3 = r0.get(r7)     // Catch: java.lang.Throwable -> L51
            java.util.ArrayList r3 = (java.util.ArrayList) r3     // Catch: java.lang.Throwable -> L51
            if (r3 != 0) goto L23
            java.util.ArrayList r3 = kotlin.AnonymousClass000.A0c()     // Catch: java.lang.Throwable -> L51
            java.util.HashMap<com.oculus.libraryapi.OVRLibrary$InstallListener, java.util.ArrayList<com.oculus.libraryapi.OVRLibrary$InstallContentObserver>> r0 = r6.mInstallListeners     // Catch: java.lang.Throwable -> L51
            r0.put(r7, r3)     // Catch: java.lang.Throwable -> L51
        L23:
            java.util.Iterator r1 = r3.iterator()     // Catch: java.lang.Throwable -> L51
        L27:
            boolean r0 = r1.hasNext()     // Catch: java.lang.Throwable -> L51
            if (r0 == 0) goto L3c
            java.lang.Object r0 = r1.next()     // Catch: java.lang.Throwable -> L51
            com.oculus.libraryapi.OVRLibrary$InstallContentObserver r0 = (com.oculus.libraryapi.OVRLibrary.InstallContentObserver) r0     // Catch: java.lang.Throwable -> L51
            android.net.Uri r0 = r0.uri     // Catch: java.lang.Throwable -> L51
            boolean r0 = r0.equals(r5)     // Catch: java.lang.Throwable -> L51
            if (r0 == 0) goto L27
            goto L4f
        L3c:
            android.os.Handler r0 = new android.os.Handler     // Catch: java.lang.Throwable -> L51
            r0.<init>()     // Catch: java.lang.Throwable -> L51
            com.oculus.libraryapi.OVRLibrary$InstallContentObserver r2 = new com.oculus.libraryapi.OVRLibrary$InstallContentObserver     // Catch: java.lang.Throwable -> L51
            r2.<init>(r5, r0, r7)     // Catch: java.lang.Throwable -> L51
            android.content.ContentResolver r1 = r6.mContentResolver     // Catch: java.lang.Throwable -> L51
            r0 = 1
            r1.registerContentObserver(r5, r0, r2)     // Catch: java.lang.Throwable -> L51
            r3.add(r2)     // Catch: java.lang.Throwable -> L51
        L4f:
            monitor-exit(r4)
            return
        L51:
            r0 = move-exception
            monitor-exit(r4)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.libraryapi.OVRLibrary.A0J(com.oculus.libraryapi.OVRLibrary$InstallListener):void");
    }

    /* JADX WARN: Code restructure failed: missing block: B:13:0x003c, code lost:
    
        r2 = new com.oculus.libraryapi.OVRLibrary.LibraryContentObserver(r5, new android.os.Handler(), r7);
        r6.mContentResolver.registerContentObserver(r5, true, r2);
        r3.add(r2);
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0L(com.oculus.libraryapi.OVRLibrary.OnChangeListener r7) {
        /*
            r6 = this;
            android.net.Uri$Builder r1 = kotlin.C04780kz.A0D()
            java.lang.String r0 = "apps"
            android.net.Uri$Builder r0 = r1.path(r0)
            android.net.Uri r5 = r0.build()
            r4 = r6
            monitor-enter(r4)
            java.util.HashMap<com.oculus.libraryapi.OVRLibrary$OnChangeListener, java.util.ArrayList<com.oculus.libraryapi.OVRLibrary$LibraryContentObserver>> r0 = r6.mEntitlementListeners     // Catch: java.lang.Throwable -> L51
            java.lang.Object r3 = r0.get(r7)     // Catch: java.lang.Throwable -> L51
            java.util.ArrayList r3 = (java.util.ArrayList) r3     // Catch: java.lang.Throwable -> L51
            if (r3 != 0) goto L23
            java.util.ArrayList r3 = kotlin.AnonymousClass000.A0c()     // Catch: java.lang.Throwable -> L51
            java.util.HashMap<com.oculus.libraryapi.OVRLibrary$OnChangeListener, java.util.ArrayList<com.oculus.libraryapi.OVRLibrary$LibraryContentObserver>> r0 = r6.mEntitlementListeners     // Catch: java.lang.Throwable -> L51
            r0.put(r7, r3)     // Catch: java.lang.Throwable -> L51
        L23:
            java.util.Iterator r1 = r3.iterator()     // Catch: java.lang.Throwable -> L51
        L27:
            boolean r0 = r1.hasNext()     // Catch: java.lang.Throwable -> L51
            if (r0 == 0) goto L3c
            java.lang.Object r0 = r1.next()     // Catch: java.lang.Throwable -> L51
            com.oculus.libraryapi.OVRLibrary$LibraryContentObserver r0 = (com.oculus.libraryapi.OVRLibrary.LibraryContentObserver) r0     // Catch: java.lang.Throwable -> L51
            android.net.Uri r0 = r0.uri     // Catch: java.lang.Throwable -> L51
            boolean r0 = r0.equals(r5)     // Catch: java.lang.Throwable -> L51
            if (r0 == 0) goto L27
            goto L4f
        L3c:
            android.os.Handler r0 = new android.os.Handler     // Catch: java.lang.Throwable -> L51
            r0.<init>()     // Catch: java.lang.Throwable -> L51
            com.oculus.libraryapi.OVRLibrary$LibraryContentObserver r2 = new com.oculus.libraryapi.OVRLibrary$LibraryContentObserver     // Catch: java.lang.Throwable -> L51
            r2.<init>(r5, r0, r7)     // Catch: java.lang.Throwable -> L51
            android.content.ContentResolver r1 = r6.mContentResolver     // Catch: java.lang.Throwable -> L51
            r0 = 1
            r1.registerContentObserver(r5, r0, r2)     // Catch: java.lang.Throwable -> L51
            r3.add(r2)     // Catch: java.lang.Throwable -> L51
        L4f:
            monitor-exit(r4)
            return
        L51:
            r0 = move-exception
            monitor-exit(r4)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.libraryapi.OVRLibrary.A0L(com.oculus.libraryapi.OVRLibrary$OnChangeListener):void");
    }

    public final App[] A0N() {
        Cursor cursorQuery = this.mContentResolver.query(C04780kz.A0D().path("apps").build(), null, null, null, null);
        try {
            return this.mAppConverter.A0A(cursorQuery);
        } finally {
            if (cursorQuery != null) {
                cursorQuery.close();
            }
        }
    }

    public final void A0F(RequestOrigin requestOrigin, InstallerCallback installerCallback, @Nullable String str) {
        A02(requestOrigin, installerCallback, str);
    }
}
