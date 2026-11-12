package com.oculus.installer;

import android.content.Context;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.appmanager.installer.common.CryptoMethods;
import com.oculus.appmanager.installer.common.InstallerFileUtils;
import com.oculus.appmanager.installer.service.util.InstallerServiceUtil;
import com.oculus.appmanager.model.UrlFetchResult;
import com.oculus.common.packagescache.PackageManagerUtils;
import com.oculus.library.model.App;
import com.oculus.library.net.LibraryMethods;
import com.oculus.logging.utils.EventManager;
import com.oculus.time.Clock;
import java.util.concurrent.Callable;
import kotlin.C04780kz;
import kotlin.C0F1;
import kotlin.C0HF;
import kotlin.C0HN;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
/* loaded from: classes2.dex */
public class DownloadUrlAsyncFetcher {
    public static final String ASSETS = "assets";
    public static final String EVENT_ENTITLEMENT_INSTALL_APP_REQUESTED = "oculus_install_entitlement_app_requested";
    public static final String HAS_SOURCE_STAMP = "has_source_stamp";
    public static final String NEW_VERSION = "new_version";
    public static final String PACKAGE_NAME = "package_name";
    public static final String PERSISTENT_ASSETS = "persistent_assets";
    public static final String PREVIOUS_VERSION = "previous_version";
    public static final String REQUIRED_ASSETS = "required_assets";
    public static final String STORE_FILE_CHECKSUM_ALGORITHM = "MD5";
    public static final String TAG = "DownloadUrlAsyncFetcher";
    public C0NL _UL_mInjectionContext;
    public final InterfaceC02590Uh<InstallerAccessTokenFetcher> mAccessTokenFetcher;
    public final InterfaceC02590Uh<Clock> mClock;
    public final InterfaceC02590Uh<Context> mContext;
    public final InterfaceC02590Uh<CryptoMethods> mCryptoMethods;
    public final InterfaceC02590Uh<EventManager> mEventManager;
    public final InterfaceC02590Uh<InstallerFileUtils> mInstallerFileUtils;
    public final InterfaceC02590Uh<InstallerServiceUtil> mInstallerServiceUtil;
    public final InterfaceC02590Uh<LibraryMethods> mLibraryMethods;
    public final InterfaceC02590Uh<PackageManagerUtils> mPackageManagerUtils = C04780kz.A0J(C0xV.A3O);
    public final InterfaceC02590Uh<C0F1> mMobileConfig = C04780kz.A0J(C0xV.A1W);
    public final InterfaceC02590Uh<FileIntegrityLogger> mLogger = C04780kz.A0J(C0xV.A1x);
    public final InterfaceC02590Uh<SourceStampUtils> mSourceStampUtils = C04780kz.A0J(C0xV.A1l);

    /* renamed from: com.oculus.installer.DownloadUrlAsyncFetcher$1, reason: invalid class name */
    public class AnonymousClass1 implements C0HF<String, C0HN<UrlFetchResult>> {
        public final /* synthetic */ App val$app;

        public AnonymousClass1(App app) {
            this.val$app = app;
        }

        @Override // kotlin.C0HF
        public final /* bridge */ /* synthetic */ C0HN<UrlFetchResult> then(C0HN<String> c0hn) throws Exception {
            final DownloadUrlAsyncFetcher downloadUrlAsyncFetcher = DownloadUrlAsyncFetcher.this;
            final String strA0D = c0hn.A0D();
            final App app = this.val$app;
            return C0HN.A04(new Callable<UrlFetchResult>() { // from class: com.oculus.installer.DownloadUrlAsyncFetcher.2
                /* JADX WARN: Removed duplicated region for block: B:103:0x0309  */
                /* JADX WARN: Removed duplicated region for block: B:105:0x030d A[PHI: r25
  0x030d: PHI (r25v6 boolean) = (r25v0 boolean), (r25v7 boolean) binds: [B:104:0x030b, B:102:0x0307] A[DONT_GENERATE, DONT_INLINE]] */
                /* JADX WARN: Removed duplicated region for block: B:109:0x031b A[PHI: r25
  0x031b: PHI (r25v1 boolean) = (r25v0 boolean), (r25v6 boolean), (r25v6 boolean) binds: [B:104:0x030b, B:106:0x0313, B:108:0x0319] A[DONT_GENERATE, DONT_INLINE]] */
                /* JADX WARN: Removed duplicated region for block: B:111:0x031f A[PHI: r24 r25
  0x031f: PHI (r24v3 boolean) = (r24v0 boolean), (r24v4 boolean) binds: [B:110:0x031d, B:108:0x0319] A[DONT_GENERATE, DONT_INLINE]
  0x031f: PHI (r25v5 boolean) = (r25v1 boolean), (r25v6 boolean) binds: [B:110:0x031d, B:108:0x0319] A[DONT_GENERATE, DONT_INLINE]] */
                /* JADX WARN: Removed duplicated region for block: B:117:0x0330 A[PHI: r24 r25
  0x0330: PHI (r24v1 boolean) = (r24v0 boolean), (r24v3 boolean), (r24v3 boolean), (r24v3 boolean) binds: [B:110:0x031d, B:112:0x0325, B:114:0x0329, B:116:0x032e] A[DONT_GENERATE, DONT_INLINE]
  0x0330: PHI (r25v2 boolean) = (r25v1 boolean), (r25v5 boolean), (r25v5 boolean), (r25v5 boolean) binds: [B:110:0x031d, B:112:0x0325, B:114:0x0329, B:116:0x032e] A[DONT_GENERATE, DONT_INLINE]] */
                /* JADX WARN: Removed duplicated region for block: B:138:0x03d2 A[PHI: r19
  0x03d2: PHI (r19v5 boolean) = (r19v2 boolean), (r19v2 boolean), (r19v7 boolean), (r19v7 boolean) binds: [B:132:0x03b4, B:133:0x03b6, B:135:0x03c2, B:137:0x03d0] A[DONT_GENERATE, DONT_INLINE]] */
                /* JADX WARN: Removed duplicated region for block: B:140:0x03d6  */
                /* JADX WARN: Removed duplicated region for block: B:146:0x03e9 A[ADDED_TO_REGION] */
                /* JADX WARN: Removed duplicated region for block: B:151:0x03fb  */
                /* JADX WARN: Removed duplicated region for block: B:153:0x03ff A[ADDED_TO_REGION] */
                /* JADX WARN: Removed duplicated region for block: B:157:0x0421 A[ADDED_TO_REGION] */
                /* JADX WARN: Removed duplicated region for block: B:162:0x044d  */
                /* JADX WARN: Removed duplicated region for block: B:165:0x046f  */
                /* JADX WARN: Removed duplicated region for block: B:167:0x0493  */
                /* JADX WARN: Removed duplicated region for block: B:168:0x0496  */
                /* JADX WARN: Removed duplicated region for block: B:170:0x04a4  */
                /* JADX WARN: Removed duplicated region for block: B:195:0x0596  */
                /* JADX WARN: Removed duplicated region for block: B:198:0x05a2 A[PHI: r4 r5
  0x05a2: PHI (r4v35 com.oculus.library.net.GenerateUpdateInfoResponse$ApplicationUpdateInfo) = 
  (r4v4 com.oculus.library.net.GenerateUpdateInfoResponse$ApplicationUpdateInfo)
  (r4v37 com.oculus.library.net.GenerateUpdateInfoResponse$ApplicationUpdateInfo)
 binds: [B:196:0x059d, B:202:0x05b9] A[DONT_GENERATE, DONT_INLINE]
  0x05a2: PHI (r5v30 boolean) = (r5v7 boolean), (r5v32 boolean) binds: [B:196:0x059d, B:202:0x05b9] A[DONT_GENERATE, DONT_INLINE]] */
                /* JADX WARN: Removed duplicated region for block: B:210:0x05c9  */
                /* JADX WARN: Removed duplicated region for block: B:212:0x05cd  */
                /* JADX WARN: Removed duplicated region for block: B:215:0x05d6  */
                /* JADX WARN: Removed duplicated region for block: B:227:0x0636  */
                /* JADX WARN: Removed duplicated region for block: B:229:0x063a  */
                /* JADX WARN: Removed duplicated region for block: B:232:0x065d  */
                /* JADX WARN: Removed duplicated region for block: B:274:0x0742  */
                /* JADX WARN: Removed duplicated region for block: B:276:0x0749  */
                /* JADX WARN: Removed duplicated region for block: B:285:0x0768 A[PHI: r3 r5
  0x0768: PHI (r3v20 long) = (r3v19 long), (r3v22 long) binds: [B:283:0x0764, B:249:0x0683] A[DONT_GENERATE, DONT_INLINE]
  0x0768: PHI (r5v20 java.lang.String) = (r5v13 java.lang.String), (r5v22 java.lang.String) binds: [B:283:0x0764, B:249:0x0683] A[DONT_GENERATE, DONT_INLINE]] */
                /* JADX WARN: Removed duplicated region for block: B:295:0x0780  */
                /* JADX WARN: Removed duplicated region for block: B:299:0x078f  */
                /* JADX WARN: Removed duplicated region for block: B:305:0x079d  */
                /* JADX WARN: Removed duplicated region for block: B:309:0x07a7 A[PHI: r2
  0x07a7: PHI (r2v45 long) = (r2v43 long), (r2v60 long) binds: [B:304:0x079b, B:209:0x05c7] A[DONT_GENERATE, DONT_INLINE]] */
                /* JADX WARN: Removed duplicated region for block: B:336:0x03f7 A[ADDED_TO_REGION, REMOVE, SYNTHETIC] */
                /* JADX WARN: Removed duplicated region for block: B:73:0x0215 A[PHI: r7
  0x0215: PHI (r7v6 long) = (r7v0 long), (r7v8 long) binds: [B:70:0x0200, B:72:0x0213] A[DONT_GENERATE, DONT_INLINE]] */
                /* JADX WARN: Removed duplicated region for block: B:85:0x0297  */
                @Override // java.util.concurrent.Callable
                @androidx.annotation.RequiresPermission("android.permission.READ_EXTERNAL_STORAGE")
                /*
                    Code decompiled incorrectly, please refer to instructions dump.
                    To view partially-correct add '--show-bad-code' argument
                */
                public final /* bridge */ /* synthetic */ com.oculus.appmanager.model.UrlFetchResult call() throws java.lang.Exception {
                    /*
                        Method dump skipped, instructions count: 2022
                        To view this dump add '--comments-level debug' option
                    */
                    throw new UnsupportedOperationException("Method not decompiled: com.oculus.installer.DownloadUrlAsyncFetcher.AnonymousClass2.call():java.lang.Object");
                }
            });
        }
    }

    @Inject
    public DownloadUrlAsyncFetcher(InterfaceC02600Ui interfaceC02600Ui) {
        this.mContext = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A4g);
        this.mAccessTokenFetcher = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A0C);
        this.mLibraryMethods = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A12);
        this.mInstallerServiceUtil = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A1R);
        this.mInstallerFileUtils = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A4O);
        this.mClock = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A33);
        this.mCryptoMethods = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A4L);
        this.mEventManager = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A2s);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }
}
