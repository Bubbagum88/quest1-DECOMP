package com.oculus.appmanager.installer.service;

import android.content.pm.PackageManager;
import androidx.annotation.VisibleForTesting;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.appmanager.info.ApkUpdateInfo;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import com.oculus.appmanager.info.InfoUtils;
import com.oculus.appmanager.info.model.InstallerResultError;
import com.oculus.appmanager.installer.analytics.InstallerAnalytics;
import com.oculus.appmanager.installer.common.CryptoMethods;
import com.oculus.appmanager.installer.common.EcdsaSignatureVerifier;
import com.oculus.appmanager.installer.common.InstallerFileUtils;
import com.oculus.appmanager.installer.contract.errors.ErrorCategories;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import com.oculus.logging.utils.Event;
import com.oculus.ocms.net_nodi.OculusUserAgent;
import com.oculus.time.Clock;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
/* loaded from: classes2.dex */
public class InstallerServiceVerificationHelper {
    public static final int ESIG_HEADER_PREFIX_SIZE = 1;
    public static final int ESIG_HEADER_SIZE_MIN = 1;
    public static final int ESIG_KEY_ID_SIZE = 1;
    public static final int ESIG_MIN_LEN = 3;
    public static final String SOFT_ERROR_BAD_CHECKSUM = "Bad installer checksum";
    public static final String TAG = "InstallerServiceVerificationHelper";
    public C0NL _UL_mInjectionContext;
    public final InterfaceC02590Uh<Clock> mClock;
    public final InterfaceC02590Uh<CryptoMethods> mCryptoMethods;
    public final InterfaceC02590Uh<EcdsaSignatureVerifier> mEcdsaSignatureVerifier;
    public final InterfaceC02590Uh<IErrorReporter> mErrorReporter;
    public final InterfaceC02590Uh<InfoUtils> mInfoUtils;
    public final InterfaceC02590Uh<InstallerAnalytics> mInstallerAnalytics = C04780kz.A0J(C0xV.A3n);
    public final InterfaceC02590Uh<InstallerFailureManager> mInstallerFailureManager;
    public final InterfaceC02590Uh<InstallerFileUtils> mInstallerFileUtils;
    public final InterfaceC02590Uh<PackageManager> mPackageManager;
    public final InterfaceC02590Uh<InstallerRetryHelper> mRetryHelper;

    private void A00(ApkUpdateInfo apkUpdateInfo, Exception exc) {
        C04790l0.A0L(this.mInstallerFailureManager).A01(apkUpdateInfo, InstallerResultError.VERIFICATION_FAILURE, ErrorCategories.VERIFICATION_FAILED, AnonymousClass008.A0C(AnonymousClass000.A0L(exc), ": ", exc.getMessage()), exc);
    }

    private void A01(ApkUpdateInfo apkUpdateInfo, String str, String str2) {
        InstallerAnalytics installerAnalyticsA0J = C04790l0.A0J(this.mInstallerAnalytics);
        Event eventA0b = C04780kz.A0b(apkUpdateInfo, installerAnalyticsA0J, C04780kz.A0e(installerAnalyticsA0J.mEventManager), InstallerAnalytics.EVENT_SIGNATURE_VERIFICATION_FAILED);
        eventA0b.A1A("path", apkUpdateInfo.A00().A02(ApkUpdateInfoContract.EXTRA_EXTERNAL_PATCHED_FILE, null));
        String str3 = apkUpdateInfo.downloadUrl;
        if (str3 == null) {
            str3 = OculusUserAgent.nullString;
        }
        eventA0b.A1A("download_uri", str3);
        String str4 = apkUpdateInfo.expectedSignature;
        if (str4 == null) {
            str4 = OculusUserAgent.nullString;
        }
        eventA0b.A1A(InstallerAnalytics.Extras.EXPECTED_SIGNATURE, str4);
        eventA0b.A1A(InstallerAnalytics.Extras.FOUND_SIGNATURE, str2);
        eventA0b.A4F();
        C04780kz.A0Y(this.mErrorReporter).A6Q(ErrorCategories.VERIFICATION_SIGNATURE_FAILED, str);
        if (this.mRetryHelper.get().A01(apkUpdateInfo) == -1) {
            C04790l0.A0L(this.mInstallerFailureManager).A01(apkUpdateInfo, InstallerResultError.VERIFICATION_FAILURE, ErrorCategories.VERIFICATION_SIGNATURE_FAILED, str, null);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:109:0x02bf A[Catch: RuntimeException -> 0x02c2, IOException -> 0x02f9, Exception -> 0x065a, HandledVerificationException -> 0x065e, TryCatch #11 {IOException -> 0x02f9, RuntimeException -> 0x02c2, blocks: (B:53:0x0145, B:55:0x0169, B:58:0x0185, B:60:0x01a4, B:67:0x01ba, B:73:0x01e3, B:74:0x01f6, B:98:0x0263, B:100:0x0280, B:102:0x0286, B:103:0x028f, B:109:0x02bf, B:110:0x02c1, B:69:0x01d0, B:70:0x01d9, B:72:0x01df, B:76:0x01f8, B:78:0x01fe, B:107:0x02a7, B:61:0x01a8, B:64:0x01b1, B:108:0x02b4), top: B:237:0x0145 }] */
    /* JADX WARN: Removed duplicated region for block: B:38:0x0107  */
    /* JADX WARN: Removed duplicated region for block: B:41:0x010e A[Catch: Exception -> 0x065a, HandledVerificationException -> 0x065e, TryCatch #10 {HandledVerificationException -> 0x065e, Exception -> 0x065a, blocks: (B:3:0x0024, B:5:0x002e, B:8:0x0038, B:10:0x005e, B:14:0x0068, B:123:0x030b, B:125:0x0313, B:127:0x0357, B:128:0x035e, B:129:0x035f, B:130:0x0379, B:17:0x008e, B:19:0x0096, B:21:0x009c, B:23:0x00a8, B:25:0x00ae, B:29:0x00c6, B:31:0x00d7, B:32:0x00f2, B:34:0x00fa, B:36:0x0100, B:39:0x0108, B:41:0x010e, B:45:0x0118, B:52:0x0126, B:53:0x0145, B:55:0x0169, B:58:0x0185, B:60:0x01a4, B:67:0x01ba, B:73:0x01e3, B:74:0x01f6, B:98:0x0263, B:100:0x0280, B:102:0x0286, B:103:0x028f, B:109:0x02bf, B:110:0x02c1, B:69:0x01d0, B:70:0x01d9, B:72:0x01df, B:76:0x01f8, B:78:0x01fe, B:107:0x02a7, B:61:0x01a8, B:64:0x01b1, B:108:0x02b4, B:132:0x0382, B:134:0x039a, B:135:0x039e, B:137:0x03ae, B:139:0x03d5, B:141:0x03db, B:142:0x03e5, B:144:0x03e9, B:146:0x03f1, B:148:0x03f7, B:150:0x0423, B:152:0x0433, B:154:0x0439, B:155:0x0447, B:156:0x0448, B:160:0x045e, B:161:0x047d, B:163:0x0483, B:165:0x0489, B:168:0x0491, B:170:0x04a9, B:171:0x04ad, B:173:0x04bd, B:175:0x04c5, B:177:0x04cb, B:179:0x04e3, B:181:0x04eb, B:182:0x0500, B:184:0x0506, B:186:0x0524, B:200:0x05aa, B:201:0x05c0, B:187:0x052b, B:189:0x0533, B:191:0x054d, B:193:0x0552, B:195:0x056e, B:196:0x0575, B:197:0x0584, B:198:0x0593, B:199:0x05a2, B:202:0x05c1, B:203:0x05d2, B:204:0x05d3, B:205:0x05e4, B:206:0x05e5, B:207:0x05f6, B:211:0x0601, B:212:0x0606, B:159:0x044f, B:213:0x0607, B:214:0x0615, B:209:0x05f8, B:215:0x0616, B:216:0x0627, B:217:0x0628, B:218:0x0639, B:112:0x02c3, B:114:0x02d8, B:116:0x02ea, B:117:0x02ef, B:118:0x02f5, B:120:0x02fa, B:122:0x0304, B:15:0x0076, B:13:0x0065, B:16:0x0083), top: B:238:0x0024 }] */
    /* JADX WARN: Removed duplicated region for block: B:43:0x0115  */
    /* JADX WARN: Removed duplicated region for block: B:98:0x0263 A[Catch: RuntimeException -> 0x02c2, IOException -> 0x02f9, Exception -> 0x065a, HandledVerificationException -> 0x065e, TRY_ENTER, TryCatch #11 {IOException -> 0x02f9, RuntimeException -> 0x02c2, blocks: (B:53:0x0145, B:55:0x0169, B:58:0x0185, B:60:0x01a4, B:67:0x01ba, B:73:0x01e3, B:74:0x01f6, B:98:0x0263, B:100:0x0280, B:102:0x0286, B:103:0x028f, B:109:0x02bf, B:110:0x02c1, B:69:0x01d0, B:70:0x01d9, B:72:0x01df, B:76:0x01f8, B:78:0x01fe, B:107:0x02a7, B:61:0x01a8, B:64:0x01b1, B:108:0x02b4), top: B:237:0x0145 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A02(com.oculus.appmanager.info.ApkUpdateInfo r20) throws java.lang.Throwable {
        /*
            Method dump skipped, instructions count: 1631
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.appmanager.installer.service.InstallerServiceVerificationHelper.A02(com.oculus.appmanager.info.ApkUpdateInfo):void");
    }

    @Inject
    public InstallerServiceVerificationHelper(InterfaceC02600Ui interfaceC02600Ui) {
        this.mInfoUtils = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A2e);
        this.mInstallerFileUtils = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A4O);
        this.mClock = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A33);
        this.mPackageManager = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A1K);
        this.mRetryHelper = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A3K);
        this.mErrorReporter = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A1e);
        this.mCryptoMethods = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A4L);
        this.mEcdsaSignatureVerifier = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A3Y);
        this.mInstallerFailureManager = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A3m);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }

    @VisibleForTesting
    public static class HandledVerificationException extends Exception {
        public HandledVerificationException(String str) {
            super(str);
        }

        public HandledVerificationException(Throwable th) {
            super(th);
        }
    }
}
