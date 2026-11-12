package com.oculus.installer;

import android.content.Context;
import android.os.Process;
import android.text.TextUtils;
import androidx.annotation.RequiresPermission;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.google.common.util.concurrent.SettableFuture;
import com.oculus.appmanager.info.model.InstallerResult;
import com.oculus.appmanager.info.model.InstallerResultError;
import com.oculus.appmanager.info.model.RequestOrigin;
import com.oculus.appmanager.installer.common.CryptoMethods;
import com.oculus.appmanager.installer.common.InstallerFileUtils;
import com.oculus.appmanager.installer.service.util.InstallerServiceUtil;
import com.oculus.appmanager.model.UrlFetchResult;
import com.oculus.appmanager.util.InstallationDiskSpaceUtil;
import com.oculus.auth.credentials.Credentials;
import com.oculus.common.build.BuildConstants;
import com.oculus.common.packagescache.PackageManagerUtils;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import com.oculus.library.model.App;
import com.oculus.library.net.LibraryMethods;
import com.oculus.library.q4b.Q4BConfigHeader;
import com.oculus.libraryapi.OVRLibrary;
import com.oculus.license.LicenseHelper;
import com.oculus.logging.utils.EventManager;
import com.oculus.managed.ManagedMode;
import com.oculus.ocms.library.analytics.LibraryAnalytics;
import com.oculus.time.Clock;
import java.security.NoSuchAlgorithmException;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import java.util.concurrent.Callable;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
import kotlin.C04780kz;
import kotlin.C0F1;
import kotlin.C0HF;
import kotlin.C0HN;
import kotlin.C0HO;
import kotlin.C0LP;
import kotlin.C0NL;
import kotlin.C0Qg;
import kotlin.C0xV;
import kotlin.EnumC03820iB;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;
import kotlin.InterfaceC03370bJ;
import kotlin.InterfaceC03910iL;

@Dependencies({})
/* loaded from: classes2.dex */
public class DownloadAndInstallApi {
    public static final String ANDROID_PACKAGE_ACCEPT = "application/vnd.android.package-archive";
    public static final String ASSETS = "assets";
    public static final String EVENT_ENTITLEMENT_INSTALL_APP_REQUESTED = "oculus_install_entitlement_app_requested";
    public static final String HAS_SOURCE_STAMP = "has_source_stamp";
    public static final String NEW_VERSION = "new_version";
    public static final String OCTET_STREAM_ACCEPT = "application/octet-stream";
    public static final String PACKAGE_NAME = "package_name";
    public static final String PERSISTENT_ASSETS = "persistent_assets";
    public static final String PREVIOUS_VERSION = "previous_version";
    public static final String REQUIRED_ASSETS = "required_assets";
    public static final String STORE_FILE_CHECKSUM_ALGORITHM = "MD5";
    public static final String TAG = "DownloadAndInstallApi";
    public C0NL _UL_mInjectionContext;
    public final InterfaceC02590Uh<InstallerAccessTokenFetcher> mAccessTokenFetcher;
    public final InterfaceC02590Uh<Clock> mClock;
    public final InterfaceC02590Uh<Context> mContext;
    public final InterfaceC02590Uh<CryptoMethods> mCryptoMethods;
    public final InterfaceC02590Uh<IErrorReporter> mErrorReporter;
    public final InterfaceC02590Uh<EventManager> mEventManager;
    public final InterfaceC02590Uh<InstallationDiskSpaceUtil> mInstallationDiskSpaceUtil;
    public final InterfaceC02590Uh<InstallerFileUtils> mInstallerFileUtils;
    public final InterfaceC02590Uh<InstallerServiceUtil> mInstallerServiceUtil;
    public final InterfaceC02590Uh<LibraryAnalytics> mLibraryAnalytics;
    public final InterfaceC02590Uh<LibraryMethods> mLibraryMethods;
    public final InterfaceC02590Uh<LicenseHelper> mLicenseManagerAdapter;
    public final InterfaceC02590Uh<OVRLibrary> mOVRLibrary;
    public final InterfaceC03370bJ<Credentials> mCredentialsProvider = new InterfaceC03370bJ<Credentials>() { // from class: com.oculus.installer.DownloadAndInstallApi.1
        /* JADX WARN: Type inference failed for: r0v2, types: [com.oculus.auth.credentials.Credentials, java.lang.Object] */
        @Override // kotlin.InterfaceC03370bJ
        public final /* bridge */ /* synthetic */ Credentials get() {
            return C04780kz.A0m(DownloadAndInstallApi.this._UL_mInjectionContext, C0xV.A01);
        }
    };
    public final InterfaceC02590Uh<PackageManagerUtils> mPackageManagerUtils = C04780kz.A0J(C0xV.A3O);
    public final InterfaceC02590Uh<C0F1> mMobileConfig = C04780kz.A0J(C0xV.A1W);
    public final InterfaceC02590Uh<FileIntegrityLogger> mLogger = C04780kz.A0J(C0xV.A1x);
    public final InterfaceC02590Uh<ManagedMode> mManagedMode = C04780kz.A0J(C0xV.A3T);
    public final InterfaceC02590Uh<SourceStampUtils> mSourceStampUtils = C04780kz.A0J(C0xV.A1l);

    /* renamed from: com.oculus.installer.DownloadAndInstallApi$17, reason: invalid class name */
    public class AnonymousClass17 implements C0HF<InstallerResult, InstallerResult> {
        public final /* synthetic */ DownloadAndInstallApi this$0;
        public final /* synthetic */ String val$callingPackage;
        public final /* synthetic */ String val$operation;
        public final /* synthetic */ String val$packageName;
        public final /* synthetic */ RequestOrigin val$requestOrigin;
        public final /* synthetic */ String val$uninstallUuid;

        public AnonymousClass17(RequestOrigin requestOrigin, DownloadAndInstallApi downloadAndInstallApi, String str, String str2, String str3, String str4) {
            this.this$0 = downloadAndInstallApi;
            this.val$packageName = str;
            this.val$requestOrigin = requestOrigin;
            this.val$callingPackage = str2;
            this.val$uninstallUuid = str3;
            this.val$operation = str4;
        }

        @Override // kotlin.C0HF
        @RequiresPermission("android.permission.WRITE_EXTERNAL_STORAGE")
        public final /* bridge */ /* synthetic */ InstallerResult then(C0HN<InstallerResult> c0hn) throws Exception {
            return DownloadAndInstallApi.A01(c0hn, this.val$requestOrigin, this.this$0, this.val$packageName, this.val$callingPackage, this.val$uninstallUuid, this.val$operation);
        }
    }

    /* renamed from: com.oculus.installer.DownloadAndInstallApi$18, reason: invalid class name */
    public class AnonymousClass18 implements C0HF<Void, C0HN<InstallerResult>> {
        public final /* synthetic */ DownloadAndInstallApi this$0;
        public final /* synthetic */ String val$callingPackage;
        public final /* synthetic */ boolean val$deletePWAData;
        public final /* synthetic */ String val$operation;
        public final /* synthetic */ String val$packageName;
        public final /* synthetic */ RequestOrigin val$requestOrigin;
        public final /* synthetic */ String val$uninstallUuid;

        public AnonymousClass18(RequestOrigin requestOrigin, DownloadAndInstallApi downloadAndInstallApi, String str, String str2, String str3, String str4, boolean z) {
            this.this$0 = downloadAndInstallApi;
            this.val$packageName = str;
            this.val$callingPackage = str2;
            this.val$requestOrigin = requestOrigin;
            this.val$deletePWAData = z;
            this.val$uninstallUuid = str3;
            this.val$operation = str4;
        }

        @Override // kotlin.C0HF
        @RequiresPermission("android.permission.WRITE_EXTERNAL_STORAGE")
        public final /* bridge */ /* synthetic */ C0HN<InstallerResult> then(C0HN<Void> c0hn) throws Exception {
            String str;
            boolean z;
            String str2;
            final DownloadAndInstallApi downloadAndInstallApi = this.this$0;
            String str3 = this.val$packageName;
            String str4 = this.val$callingPackage;
            RequestOrigin requestOrigin = this.val$requestOrigin;
            boolean z2 = this.val$deletePWAData;
            String str5 = this.val$uninstallUuid;
            String str6 = this.val$operation;
            App appA0a = C04780kz.A0a(downloadAndInstallApi.mOVRLibrary, str3);
            InstallerServiceUtil installerServiceUtil = downloadAndInstallApi.mInstallerServiceUtil.get();
            if (appA0a != null) {
                str3 = appA0a.packageName;
                str = appA0a.id;
                str2 = appA0a.displayName;
                z = appA0a.isPWA;
            } else {
                str = null;
                z = false;
                str2 = null;
                z2 = false;
            }
            SettableFuture settableFutureA02 = InstallerServiceUtil.A02(requestOrigin, installerServiceUtil, str3, str, str2, str4, str5, str6, z, z2);
            final C0HO c0ho = new C0HO();
            C0Qg.A01(new InterfaceC03910iL<InstallerResult>() { // from class: com.oculus.installer.DownloadAndInstallApi.6
                @Override // kotlin.InterfaceC03910iL
                public final void A4c(Throwable th) {
                    c0ho.A01(new RuntimeException(th));
                }

                @Override // kotlin.InterfaceC03910iL
                public final /* bridge */ /* synthetic */ void A4w(@Nullable InstallerResult installerResult) {
                    c0ho.A02(installerResult);
                }
            }, settableFutureA02, EnumC03820iB.INSTANCE);
            return c0ho.A00;
        }
    }

    /* renamed from: com.oculus.installer.DownloadAndInstallApi$2, reason: invalid class name */
    public class AnonymousClass2 implements Callable<Void> {
        public final /* synthetic */ String val$installIdentifier;

        public AnonymousClass2(String str) {
            this.val$installIdentifier = str;
        }

        @Override // java.util.concurrent.Callable
        public final /* bridge */ /* synthetic */ Void call() throws Exception {
            DownloadAndInstallApi downloadAndInstallApi = DownloadAndInstallApi.this;
            if (C04780kz.A0B(downloadAndInstallApi.mContext).checkPermission("android.permission.WRITE_EXTERNAL_STORAGE", Process.myPid(), Process.myUid()) == 0) {
                return null;
            }
            C04780kz.A0Y(downloadAndInstallApi.mErrorReporter).A6Q(DownloadAndInstallApi.TAG, "Missing WRITE_EXTERNAL_STORAGE permission when trying to download a package.");
            throw new ExceptionWithInstallerResult(InstallerResult.A00(InstallerResultError.NO_STORAGE_PERMISSION, this.val$installIdentifier, C04780kz.A06(DownloadAndInstallApi.this.mClock)), null, null, null, null);
        }
    }

    public static class ExceptionWithInstallerResult extends RuntimeException {

        @Nullable
        public final String mAppId;

        @Nullable
        public final String mDisplayName;

        @Nullable
        public final String mFailureDescription;
        public final InstallerResult mInstallerResult;

        @Nullable
        public final UrlFetchResult mUrlFetchResult;

        public ExceptionWithInstallerResult(InstallerResult installerResult, @Nullable UrlFetchResult urlFetchResult, @Nullable String str, @Nullable String str2, @Nullable Throwable th) {
            super(AnonymousClass008.A0D("Exception: ", installerResult.error.name(), " while preparing install for package name: ", installerResult.packageName), th);
            this.mInstallerResult = installerResult;
            this.mAppId = str;
            this.mDisplayName = str2;
            this.mUrlFetchResult = urlFetchResult;
            this.mFailureDescription = null;
        }
    }

    /* renamed from: com.oculus.installer.DownloadAndInstallApi$19, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass19 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$appmanager$info$model$InstallerResultError;

        static {
            int[] iArr = new int[InstallerResultError.values().length];
            $SwitchMap$com$oculus$appmanager$info$model$InstallerResultError = iArr;
            try {
                iArr[InstallerResultError.LOW_STORAGE.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[InstallerResultError.NETWORK_ERROR.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[InstallerResultError.INSTALLED_APP_SIGNATURE_MISMATCH.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }

    @Inject
    public DownloadAndInstallApi(InterfaceC02600Ui interfaceC02600Ui) {
        this.mContext = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A4g);
        this.mAccessTokenFetcher = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A0C);
        this.mLibraryMethods = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A12);
        this.mLicenseManagerAdapter = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A0v);
        this.mOVRLibrary = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A35);
        this.mInstallerServiceUtil = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A1R);
        this.mErrorReporter = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A1e);
        this.mInstallerFileUtils = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A4O);
        this.mInstallationDiskSpaceUtil = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A2J);
        this.mClock = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A33);
        this.mCryptoMethods = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A4L);
        this.mEventManager = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A2s);
        this.mLibraryAnalytics = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A0b);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }

    public static InstallerResult A01(C0HN c0hn, RequestOrigin requestOrigin, DownloadAndInstallApi downloadAndInstallApi, @Nullable String str, String str2, String str3, String str4) throws NoSuchAlgorithmException {
        UrlFetchResult urlFetchResult;
        String str5;
        InstallerResultError installerResultError;
        if (!c0hn.A0H()) {
            return (InstallerResult) c0hn.A0D();
        }
        Exception excA0C = c0hn.A0C();
        InstallerResultError installerResultError2 = InstallerResultError.UNKNOWN_ERROR;
        boolean z = true;
        if (excA0C instanceof ExceptionWithInstallerResult) {
            ExceptionWithInstallerResult exceptionWithInstallerResult = (ExceptionWithInstallerResult) excA0C;
            urlFetchResult = exceptionWithInstallerResult.mUrlFetchResult;
            str5 = exceptionWithInstallerResult.mFailureDescription;
            InstallerResult installerResult = exceptionWithInstallerResult.mInstallerResult;
            if (installerResult != null && (installerResultError = installerResult.error) != null) {
                installerResultError2 = installerResultError;
            }
            switch (installerResultError2.ordinal()) {
                case 19:
                    if (BuildConstants.DEBUG) {
                    }
                    break;
                case 1:
                case 3:
                    z = false;
                    break;
            }
            if (z) {
            }
            LibraryAnalytics libraryAnalytics = downloadAndInstallApi.mLibraryAnalytics.get();
            String strName = installerResultError2.name();
            libraryAnalytics.A02(requestOrigin, urlFetchResult, str, str2, str4, str3, strName, str5, excA0C);
            C0LP.A0E(strName, TAG, "Handled error %s");
            throw new ExceptionWithInstallerResult(InstallerResult.A00(installerResultError2, str, C04780kz.A06(downloadAndInstallApi.mClock)), null, null, null, null);
        }
        C0LP.A0M(TAG, "Encountered exception without an installer result", excA0C);
        urlFetchResult = null;
        str5 = null;
        C04780kz.A0Y(downloadAndInstallApi.mErrorReporter).A6R(TAG, excA0C.getMessage(), excA0C);
        LibraryAnalytics libraryAnalytics2 = downloadAndInstallApi.mLibraryAnalytics.get();
        String strName2 = installerResultError2.name();
        libraryAnalytics2.A02(requestOrigin, urlFetchResult, str, str2, str4, str3, strName2, str5, excA0C);
        C0LP.A0E(strName2, TAG, "Handled error %s");
        throw new ExceptionWithInstallerResult(InstallerResult.A00(installerResultError2, str, C04780kz.A06(downloadAndInstallApi.mClock)), null, null, null, null);
    }

    public static Map<String, String> A02(List<Q4BConfigHeader> list) {
        HashMap mapA0e = AnonymousClass000.A0e();
        StringBuilder sbA0U = AnonymousClass000.A0U();
        for (Q4BConfigHeader q4BConfigHeader : list) {
            String str = q4BConfigHeader.key;
            if (!"Accept".equals(str)) {
                mapA0e.put(str, q4BConfigHeader.value);
            } else if (!TextUtils.isEmpty(q4BConfigHeader.value)) {
                String[] strArrSplit = q4BConfigHeader.value.split(",");
                for (String str2 : strArrSplit) {
                    if (!"application/vnd.android.package-archive".equals(str2) && !"application/octet-stream".equals(str2)) {
                        sbA0U.append(str2);
                        sbA0U.append(", ");
                    }
                }
            }
        }
        C04780kz.A1R("application/vnd.android.package-archive", ", ", "application/octet-stream", sbA0U);
        mapA0e.put("Accept", AnonymousClass000.A0Q(", ", sbA0U));
        return mapA0e;
    }

    /* JADX WARN: Removed duplicated region for block: B:6:0x001b  */
    @androidx.annotation.RequiresPermission("android.permission.WRITE_EXTERNAL_STORAGE")
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static kotlin.C0HN A00(com.oculus.appmanager.info.model.RequestOrigin r63, com.oculus.appmanager.model.UrlFetchResult r64, @javax.annotation.Nullable final com.oculus.installer.DownloadAndInstallApi r65, @javax.annotation.Nullable final java.lang.String r66, java.lang.String r67, java.lang.String r68, java.lang.String r69, java.lang.String r70) throws java.security.NoSuchAlgorithmException {
        /*
            Method dump skipped, instructions count: 521
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.installer.DownloadAndInstallApi.A00(com.oculus.appmanager.info.model.RequestOrigin, com.oculus.appmanager.model.UrlFetchResult, com.oculus.installer.DownloadAndInstallApi, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String):X.0HN");
    }
}
