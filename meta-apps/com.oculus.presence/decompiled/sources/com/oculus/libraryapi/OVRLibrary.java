package com.oculus.libraryapi;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C00170Hu;
import X.C0Ki;
import android.content.ContentResolver;
import android.content.Context;
import android.database.ContentObserver;
import android.database.Cursor;
import android.net.Uri;
import android.os.Bundle;
import android.os.Handler;
import android.os.Parcel;
import android.os.ResultReceiver;
import android.text.TextUtils;
import android.util.Log;
import com.oculus.appmanager.info.model.InstallerResult;
import com.oculus.appmanager.info.model.RequestOrigin;
import com.oculus.library.model.App;
import com.oculus.library.model.InstallerCallback;
import com.oculus.library.model.InstallerCallbackReceiver;
import com.oculus.library.utils.app.AppConverter;
import com.oculus.library.utils.app.AssetConverter;
import com.oculus.ocms.library.provider.contract.OCMSLibraryContract;
import java.util.HashMap;
import java.util.concurrent.CountDownLatch;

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
    public final HashMap mEntitlementListeners = AnonymousClass001.A11();
    public final HashMap mInstallListeners = AnonymousClass001.A11();
    public final HashMap mDownloadListeners = AnonymousClass001.A11();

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
            ResultReceiver resultReceiver;
            if (i != 0) {
                C0Ki.A0B(OVRLibrary.TAG, "Failed to refetch library, cannot install %s", this.val$packageName);
                return;
            }
            OVRLibrary oVRLibrary = this.this$0;
            String str = this.val$packageName;
            RequestOrigin requestOrigin = RequestOrigin.STORE_AR;
            InstallerCallback installerCallback = this.val$installerCallback;
            Bundle bundle2 = new Bundle();
            if (installerCallback != null) {
                ResultReceiver resultReceiver2 = new InstallerCallbackReceiver(installerCallback).mReceiver;
                if (resultReceiver2 == null) {
                    resultReceiver = null;
                } else {
                    Parcel obtain = Parcel.obtain();
                    resultReceiver2.writeToParcel(obtain, 0);
                    obtain.setDataPosition(0);
                    resultReceiver = (ResultReceiver) ResultReceiver.CREATOR.createFromParcel(obtain);
                    obtain.recycle();
                }
                bundle2.putParcelable(OCMSLibraryContract.EXTRA_RESULT_RECEIVER, resultReceiver);
            }
            bundle2.putString(OCMSLibraryContract.EXTRA_REQUEST_ORIGIN, requestOrigin.name());
            oVRLibrary.mContentResolver.call(oVRLibrary.mOCMSLibraryProviderUri, OCMSLibraryContract.METHOD_INSTALL_PACKAGE, str, bundle2);
        }
    }

    public class DownloadContentObserver extends ContentObserver {
        public final Handler handler;
        public final DownloadListener listener;
        public final Uri uri;
    }

    public interface DownloadListener {
    }

    public class InstallContentObserver extends ContentObserver {
        public final Handler handler;
        public final InstallListener listener;
        public final Uri uri;
    }

    public interface InstallListener {
    }

    public class LibraryContentObserver extends ContentObserver {
        public final Handler handler;
        public final OnChangeListener listener;
        public final Uri uri;
    }

    public interface OnChangeListener {
    }

    public OVRLibrary(Context context) {
        Context applicationContext = context.getApplicationContext();
        this.mContext = applicationContext;
        this.mContentResolver = applicationContext.getContentResolver();
        this.mAppConverter = new AppConverter(this.mContext.getPackageManager());
        this.mAssetConverter = new AssetConverter();
        this.mOCMSLibraryProviderUri = new Uri.Builder().scheme("content").authority(OCMSLibraryContract.AUTHORITY).build();
    }

    public final App A00(String str) {
        if (TextUtils.isEmpty(str)) {
            throw AnonymousClass000.A0X("packageName cannot be null/empty");
        }
        Uri build = new Uri.Builder().scheme("content").authority(OCMSLibraryContract.AUTHORITY).path("apps").appendPath(str).build();
        App app = null;
        Cursor query = this.mContentResolver.query(build, null, null, null, null);
        if (query == null) {
            Log.w(TAG, C00170Hu.A08("null cursor received for query ", build.toString()));
            return null;
        }
        try {
            App[] A00 = this.mAppConverter.A00(query);
            if (A00.length != 1) {
                Log.w(TAG, "unexpected number of results in cursor");
            } else {
                app = A00[0];
            }
            return app;
        } finally {
            query.close();
        }
    }

    public final App A01(String str) {
        Cursor query;
        if (TextUtils.isEmpty(str)) {
            throw AnonymousClass000.A0X("appId cannot be null/empty");
        }
        Uri build = new Uri.Builder().scheme("content").authority(OCMSLibraryContract.AUTHORITY).path(OCMSLibraryContract.APPID_PATH).appendPath(str).build();
        App app = null;
        try {
            query = this.mContentResolver.query(build, null, null, null, null);
        } catch (IllegalArgumentException unused) {
            query = this.mContentResolver.query(new Uri.Builder().scheme("content").authority(OCMSLibraryContract.AUTHORITY).path("apps").build(), null, null, null, null);
            try {
                for (App app2 : this.mAppConverter.A00(query)) {
                    if (str.equals(app2.id)) {
                        return app2;
                    }
                }
            } finally {
                if (query != null) {
                }
            }
        }
        if (query == null) {
            Log.w(TAG, C00170Hu.A08("null cursor received for query ", build.toString()));
            return null;
        }
        try {
            App[] A00 = this.mAppConverter.A00(query);
            if (A00.length != 1) {
                Log.w(TAG, "unexpected number of results in cursor");
            } else {
                app = A00[0];
            }
            return app;
        } finally {
            query.close();
        }
    }
}
