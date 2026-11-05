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
import com.oculus.library.model.App;
import com.oculus.library.model.AssetInfo;
import com.oculus.library.model.InstallerCallback;
import com.oculus.library.utils.app.AppConverter;
import com.oculus.library.utils.app.AssetConverter;
import com.oculus.ocms.library.provider.contract.OCMSLibraryContract;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.concurrent.CountDownLatch;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.C003303x;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C0Qr;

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
    public final HashMap<OnChangeListener, ArrayList<LibraryContentObserver>> mEntitlementListeners = AnonymousClass000.A0l();
    public final HashMap<InstallListener, ArrayList<InstallContentObserver>> mInstallListeners = AnonymousClass000.A0l();
    public final HashMap<DownloadListener, ArrayList<DownloadContentObserver>> mDownloadListeners = AnonymousClass000.A0l();

    /* renamed from: com.oculus.libraryapi.OVRLibrary$1, reason: invalid class name */
    public class AnonymousClass1 implements InstallerCallback {
        public final /* synthetic */ OVRLibrary this$0;
        public final /* synthetic */ CountDownLatch val$countDownLatch;
        public final /* synthetic */ InstallerResult[] val$referenceResult;
    }

    /* renamed from: com.oculus.libraryapi.OVRLibrary$2, reason: invalid class name */
    public class AnonymousClass2 implements InstallerCallback {
        public final /* synthetic */ OVRLibrary this$0;
        public final /* synthetic */ CountDownLatch val$countDownLatch;
        public final /* synthetic */ InstallerResult[] val$referenceResult;
    }

    /* renamed from: com.oculus.libraryapi.OVRLibrary$3, reason: invalid class name */
    public class AnonymousClass3 implements InstallerCallback {
        public final /* synthetic */ OVRLibrary this$0;
        public final /* synthetic */ CountDownLatch val$countDownLatch;
        public final /* synthetic */ InstallerResult[] val$referenceResult;
    }

    /* renamed from: com.oculus.libraryapi.OVRLibrary$4, reason: invalid class name */
    public class AnonymousClass4 implements InstallerCallback {
        public final /* synthetic */ OVRLibrary this$0;
        public final /* synthetic */ CountDownLatch val$countDownLatch;
        public final /* synthetic */ InstallerResult[] val$referenceResult;
    }

    /* renamed from: com.oculus.libraryapi.OVRLibrary$5, reason: invalid class name */
    public class AnonymousClass5 implements InstallerCallback {
        public final /* synthetic */ OVRLibrary this$0;
        public final /* synthetic */ CountDownLatch val$countDownLatch;
        public final /* synthetic */ InstallerResult[] val$referenceResult;
    }

    /* renamed from: com.oculus.libraryapi.OVRLibrary$6, reason: invalid class name */
    public class AnonymousClass6 implements InstallerCallback {
        public final /* synthetic */ OVRLibrary this$0;
        public final /* synthetic */ CountDownLatch val$countDownLatch;
        public final /* synthetic */ InstallerResult[] val$referenceResult;
    }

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

    /* renamed from: com.oculus.libraryapi.OVRLibrary$9, reason: invalid class name */
    public class AnonymousClass9 extends ResultReceiver {
        public final /* synthetic */ OVRLibrary this$0;
        public final /* synthetic */ InstallerCallback val$installerCallback;
        public final /* synthetic */ String val$packageName;

        @Override // android.os.ResultReceiver
        public final void onReceiveResult(int i, Bundle bundle) {
            if (i != 0) {
                Object[] objArrA08 = AnonymousClass001.A08();
                objArrA08[0] = this.val$packageName;
                C0Qr.A0Q(OVRLibrary.TAG, "Failed to refetch library, cannot install %s", objArrA08);
                return;
            }
            C0Qr.A0E(OVRLibrary.TAG, "Library fetch complete. Downloading now");
            OVRLibrary oVRLibrary = this.this$0;
            String str = this.val$packageName;
            RequestOrigin requestOrigin = RequestOrigin.STORE_AR;
            InstallerCallback installerCallback = this.val$installerCallback;
            Bundle bundleA06 = AnonymousClass000.A06();
            if (installerCallback != null) {
                C08530qc.A0z(bundleA06, installerCallback);
            }
            bundleA06.putString(OCMSLibraryContract.EXTRA_REQUEST_ORIGIN, requestOrigin.name());
            oVRLibrary.mContentResolver.call(oVRLibrary.mOCMSLibraryProviderUri, OCMSLibraryContract.METHOD_INSTALL_PACKAGE, str, bundleA06);
        }
    }

    public static class DownloadContentObserver extends ContentObserver {
        public final Handler handler;
        public final DownloadListener listener;
        public final Uri uri;
    }

    public interface DownloadListener {
    }

    public interface InstallListener {
        void A5W(InstallerResult installerResult);
    }

    public static class LibraryContentObserver extends ContentObserver {
        public final Handler handler;
        public final OnChangeListener listener;
        public final Uri uri;
    }

    public interface OnChangeListener {
    }

    public final void A06() {
        A07(null);
    }

    public final void A07(ResultReceiver resultReceiver) {
        Bundle bundleA06 = AnonymousClass000.A06();
        bundleA06.putParcelable("result_receiver", A00(resultReceiver));
        this.mContentResolver.call(this.mOCMSLibraryProviderUri, OCMSLibraryContract.METHOD_REFETCH, (String) null, bundleA06);
    }

    public final void A0B(RequestOrigin requestOrigin, String str) {
        Bundle bundleA06 = AnonymousClass000.A06();
        bundleA06.putString(OCMSLibraryContract.EXTRA_REQUEST_ORIGIN, requestOrigin.name());
        bundleA06.putBoolean(OCMSLibraryContract.EXTRA_DELETE_PWA_DATA, false);
        this.mContentResolver.call(this.mOCMSLibraryProviderUri, OCMSLibraryContract.METHOD_UNINSTALL, str, bundleA06);
    }

    public static class InstallContentObserver extends ContentObserver {
        public final Handler handler;
        public final InstallListener listener;
        public final Uri uri;

        @Override // android.database.ContentObserver
        public final void onChange(boolean z, Uri uri) throws NumberFormatException {
            int i;
            long j;
            InstallerResultError installerResultErrorFromInt;
            String str;
            String strA00 = OCMSLibraryContract.A00(uri, 1);
            try {
                i = Integer.parseInt(OCMSLibraryContract.A00(uri, 2));
            } catch (NumberFormatException unused) {
                i = -1;
            }
            try {
                j = Long.parseLong(OCMSLibraryContract.A00(uri, 3));
            } catch (NumberFormatException unused2) {
                j = -1;
            }
            if (i == -1 || j == -1 || TextUtils.isEmpty(strA00)) {
                Log.w(OVRLibrary.TAG, C003303x.A02("unknown content uri observed: ", uri.toString()));
                return;
            }
            if (i == -2) {
                str = "";
                installerResultErrorFromInt = null;
            } else {
                installerResultErrorFromInt = InstallerResultError.fromInt(i);
                str = "";
            }
            this.listener.A5W(new InstallerResult(installerResultErrorFromInt, strA00, str, j));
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
        return C08530qc.A0E(resultReceiver);
    }

    public OVRLibrary(Context context) {
        Context applicationContext = context.getApplicationContext();
        this.mContext = applicationContext;
        this.mContentResolver = applicationContext.getContentResolver();
        this.mAppConverter = new AppConverter(this.mContext.getPackageManager());
        this.mAssetConverter = new AssetConverter();
        this.mOCMSLibraryProviderUri = C08520qb.A0D().build();
    }

    public final int A01(App.Editor editor) {
        ContentValues contentValuesA00 = AppConverter.A00(editor);
        contentValuesA00.put(AppConverter.CONTENT_VALUE_VERSION, (Integer) 2);
        ContentResolver contentResolver = this.mContentResolver;
        String str = editor.packageName;
        if (TextUtils.isEmpty(str)) {
            throw AnonymousClass000.A0H("packageName cannot be null/empty");
        }
        return contentResolver.update(C08540qd.A0E(C08520qb.A0D().path("apps"), str), contentValuesA00, null, null);
    }

    public final App A02(String str) {
        if (TextUtils.isEmpty(str)) {
            throw AnonymousClass000.A0H("packageName cannot be null/empty");
        }
        Uri uriA0E = C08540qd.A0E(C08520qb.A0D().path("apps"), str);
        App app = null;
        Cursor cursorQuery = this.mContentResolver.query(uriA0E, null, null, null, null);
        if (cursorQuery == null) {
            Log.w(TAG, C003303x.A02("null cursor received for query ", uriA0E.toString()));
            return null;
        }
        try {
            App[] appArrA01 = this.mAppConverter.A01(cursorQuery);
            if (appArrA01.length != 1) {
                Log.w(TAG, "unexpected number of results in cursor");
            } else {
                app = appArrA01[0];
            }
            return app;
        } finally {
            cursorQuery.close();
        }
    }

    @Nullable
    public final App A03(String str) {
        Cursor cursorQuery;
        if (TextUtils.isEmpty(str)) {
            throw AnonymousClass000.A0H("appId cannot be null/empty");
        }
        Uri uriA0E = C08540qd.A0E(C08520qb.A0D().path("appid"), str);
        App app = null;
        try {
            cursorQuery = this.mContentResolver.query(uriA0E, null, null, null, null);
        } catch (IllegalArgumentException unused) {
            for (App app2 : A0H()) {
                if (str.equals(app2.id)) {
                    return app2;
                }
            }
        }
        if (cursorQuery == null) {
            Log.w(TAG, C003303x.A02("null cursor received for query ", uriA0E.toString()));
            return null;
        }
        try {
            App[] appArrA01 = this.mAppConverter.A01(cursorQuery);
            if (appArrA01.length != 1) {
                Log.w(TAG, "unexpected number of results in cursor");
            } else {
                app = appArrA01[0];
            }
            return app;
        } finally {
            cursorQuery.close();
        }
    }

    public final AssetInfo A04(String str, long j) {
        if (TextUtils.isEmpty(str)) {
            throw AnonymousClass000.A0H("packageName cannot be null/empty");
        }
        Cursor cursorQuery = this.mContentResolver.query(C08540qd.A0E(C08520qb.A0D().path("assets").appendPath(str).appendPath("id"), Long.toString(j)), null, null, null, null);
        try {
            AssetInfo[] assetInfoArrA00 = this.mAssetConverter.A00(cursorQuery);
            if (cursorQuery != null) {
                cursorQuery.close();
            }
            if (assetInfoArrA00 != null && assetInfoArrA00.length == 1) {
                return assetInfoArrA00[0];
            }
            Log.w(TAG, "unexpected number of results in cursor");
            return null;
        } finally {
        }
    }

    public final AssetInfo A05(String str, String str2) {
        String str3;
        if (TextUtils.isEmpty(str)) {
            str3 = "packageName cannot be null/empty";
        } else if (TextUtils.isEmpty(str2)) {
            str3 = "filename cannot be null/empty";
        } else {
            Cursor cursorQuery = this.mContentResolver.query(C08540qd.A0E(C08520qb.A0D().path("assets").appendPath(str).appendPath(OCMSLibraryContract.ASSETS_PATH_BY_FILENAME), str2), null, null, null, null);
            try {
                AssetInfo[] assetInfoArrA00 = this.mAssetConverter.A00(cursorQuery);
                if (cursorQuery != null) {
                    cursorQuery.close();
                }
                if (assetInfoArrA00 != null && assetInfoArrA00.length == 1) {
                    return assetInfoArrA00[0];
                }
                Log.w(TAG, "unexpected number of results in cursor");
                return null;
            } finally {
            }
        }
        throw AnonymousClass000.A0H(str3);
    }

    public final void A08(RequestOrigin requestOrigin, InstallerCallback installerCallback, String str, long j) {
        Bundle bundleA06 = AnonymousClass000.A06();
        bundleA06.putLong("asset_id", j);
        C08530qc.A0z(bundleA06, installerCallback);
        bundleA06.putString(OCMSLibraryContract.EXTRA_REQUEST_ORIGIN, requestOrigin.name());
        this.mContentResolver.call(this.mOCMSLibraryProviderUri, OCMSLibraryContract.METHOD_INSTALL_ASSET, str, bundleA06);
    }

    public final void A09(RequestOrigin requestOrigin, InstallerCallback installerCallback, String str, String str2) {
        Bundle bundleA06 = AnonymousClass000.A06();
        bundleA06.putString("asset_name", str2);
        C08530qc.A0z(bundleA06, installerCallback);
        bundleA06.putString(OCMSLibraryContract.EXTRA_REQUEST_ORIGIN, requestOrigin.name());
        this.mContentResolver.call(this.mOCMSLibraryProviderUri, OCMSLibraryContract.METHOD_INSTALL_ASSET, str, bundleA06);
    }

    public final void A0A(RequestOrigin requestOrigin, String str) {
        Bundle bundleA06 = AnonymousClass000.A06();
        bundleA06.putString(OCMSLibraryContract.EXTRA_REQUEST_ORIGIN, requestOrigin.name());
        this.mContentResolver.call(this.mOCMSLibraryProviderUri, OCMSLibraryContract.METHOD_INSTALL_PACKAGE, str, bundleA06);
    }

    public final void A0C(InstallerCallback installerCallback, String str, @Nullable long j) {
        Bundle bundleA06 = AnonymousClass000.A06();
        bundleA06.putLong("asset_id", j);
        C08530qc.A0z(bundleA06, installerCallback);
        this.mContentResolver.call(this.mOCMSLibraryProviderUri, OCMSLibraryContract.METHOD_CANCEL_DOWNLOAD_ASSET, str, bundleA06);
    }

    public final void A0D(InstallerCallback installerCallback, String str, @Nullable String str2) {
        Bundle bundleA06 = AnonymousClass000.A06();
        bundleA06.putString("asset_name", str2);
        C08530qc.A0z(bundleA06, installerCallback);
        this.mContentResolver.call(this.mOCMSLibraryProviderUri, OCMSLibraryContract.METHOD_CANCEL_DOWNLOAD_ASSET, str, bundleA06);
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
    public final void A0E(com.oculus.libraryapi.OVRLibrary.InstallListener r7) {
        /*
            r6 = this;
            android.net.Uri$Builder r1 = kotlin.C08520qb.A0D()
            java.lang.String r0 = "install"
            android.net.Uri$Builder r0 = r1.path(r0)
            android.net.Uri r5 = r0.build()
            r4 = r6
            monitor-enter(r4)
            java.util.HashMap<com.oculus.libraryapi.OVRLibrary$InstallListener, java.util.ArrayList<com.oculus.libraryapi.OVRLibrary$InstallContentObserver>> r0 = r6.mInstallListeners     // Catch: java.lang.Throwable -> L51
            java.lang.Object r3 = r0.get(r7)     // Catch: java.lang.Throwable -> L51
            java.util.ArrayList r3 = (java.util.ArrayList) r3     // Catch: java.lang.Throwable -> L51
            if (r3 != 0) goto L23
            java.util.ArrayList r3 = kotlin.AnonymousClass000.A0j()     // Catch: java.lang.Throwable -> L51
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
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.libraryapi.OVRLibrary.A0E(com.oculus.libraryapi.OVRLibrary$InstallListener):void");
    }

    public final boolean A0F(String str, long j) {
        Bundle bundleA06 = AnonymousClass000.A06();
        bundleA06.putLong("asset_id", j);
        Bundle bundleCall = this.mContentResolver.call(this.mOCMSLibraryProviderUri, OCMSLibraryContract.METHOD_UNINSTALL_ASSET, str, bundleA06);
        if (bundleCall != null) {
            return bundleCall.getBoolean(OCMSLibraryContract.EXTRA_UNINSTALL_ASSET_RESULT, false);
        }
        return false;
    }

    public final boolean A0G(String str, String str2) {
        Bundle bundleA06 = AnonymousClass000.A06();
        bundleA06.putString("asset_name", str2);
        Bundle bundleCall = this.mContentResolver.call(this.mOCMSLibraryProviderUri, OCMSLibraryContract.METHOD_UNINSTALL_ASSET, str, bundleA06);
        if (bundleCall != null) {
            return bundleCall.getBoolean(OCMSLibraryContract.EXTRA_UNINSTALL_ASSET_RESULT, false);
        }
        return false;
    }

    public final App[] A0H() {
        Cursor cursorQuery = this.mContentResolver.query(C08520qb.A0D().path("apps").build(), null, null, null, null);
        try {
            return this.mAppConverter.A01(cursorQuery);
        } finally {
            if (cursorQuery != null) {
                cursorQuery.close();
            }
        }
    }

    public final AssetInfo[] A0I(String str) {
        if (TextUtils.isEmpty(str)) {
            throw AnonymousClass000.A0H("packageName cannot be null/empty");
        }
        Cursor cursorQuery = this.mContentResolver.query(C08540qd.A0E(C08520qb.A0D().path("assets"), str), null, null, null, null);
        try {
            AssetInfo[] assetInfoArrA00 = this.mAssetConverter.A00(cursorQuery);
            if (cursorQuery != null) {
                cursorQuery.close();
            }
            return assetInfoArrA00;
        } finally {
        }
    }
}
