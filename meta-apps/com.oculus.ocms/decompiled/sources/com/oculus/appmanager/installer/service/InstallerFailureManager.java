package com.oculus.appmanager.installer.service;

import androidx.annotation.VisibleForTesting;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.appmanager.info.ApkUpdateInfo;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import com.oculus.appmanager.info.InfoUtils;
import com.oculus.appmanager.info.model.InstallerResult;
import com.oculus.appmanager.info.model.InstallerResultError;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import com.oculus.time.Clock;
import java.util.Iterator;
import java.util.Locale;
import javax.annotation.Nullable;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0F1;
import kotlin.C0LP;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
/* loaded from: classes2.dex */
public class InstallerFailureManager {

    @VisibleForTesting
    public static final int MAX_IN_PLACE_RETRIES = 3;
    public static final String TAG = "InstallerFailureManager";
    public C0NL _UL_mInjectionContext;
    public final InterfaceC02590Uh<Clock> mClock;
    public final InterfaceC02590Uh<IErrorReporter> mErrorReporter;
    public final InterfaceC02590Uh<InfoUtils> mInfoUtils;
    public final InterfaceC02590Uh<InstallerRetryHelper> mRetryHelper;
    public final InterfaceC02590Uh<InstallerServiceDownloadHelper> mDownloadHelper = C04780kz.A0J(C0xV.A2O);
    public final InterfaceC02590Uh<C0F1> mMobileConfig = C04780kz.A0J(C0xV.A1W);

    /* JADX WARN: Code restructure failed: missing block: B:5:0x0026, code lost:
    
        if (r5 >= r4) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A01(com.oculus.appmanager.info.ApkUpdateInfo r13, com.oculus.appmanager.info.model.InstallerResultError r14, java.lang.String r15, java.lang.String r16, @javax.annotation.Nullable java.lang.Throwable r17) {
        /*
            r12 = this;
            r6 = r13
            com.oculus.appmanager.info.ApkUpdateInfoContract$UpdateType r1 = r13.updateType
            boolean r0 = r1.isDeferred()
            r3 = 0
            r7 = r15
            r8 = r16
            r2 = r17
            if (r0 == 0) goto L67
            com.oculus.appmanager.info.ApkUpdateInfo$ApkUpdateExtras r1 = r13.A00()
            java.lang.String r0 = "recovery_tries"
            int r5 = r1.A00(r0, r3)
            X.0Uh<X.0F1> r0 = r12.mMobileConfig
            X.0UT r4 = kotlin.C04780kz.A0N(r0)
            long r0 = com.oculus.appmanager.installer.service.MC.oculus_library.deferred_assets_max_retries
            long r0 = r4.A34(r0)
            int r4 = (int) r0
        L26:
            if (r5 < r4) goto L9a
        L28:
            com.oculus.appmanager.info.ApkUpdateInfo$UpdateExtrasEditor r4 = kotlin.C04790l0.A0H(r13)
            com.oculus.appmanager.info.ApkUpdateInfoContract$UpdateState r5 = com.oculus.appmanager.info.ApkUpdateInfoContract.UpdateState.FAILED
            X.0Uh<com.oculus.time.Clock> r0 = r12.mClock
            long r0 = kotlin.C04780kz.A06(r0)
            r4.A02(r5, r0)
            kotlin.C04780kz.A1G(r13, r4, r3)
            java.lang.String r0 = "failed_category"
            r4.A01(r0, r15)
            java.lang.String r0 = "failed_descr"
            r4.A01(r0, r8)
            if (r14 != 0) goto L64
            r1 = -1
        L47:
            java.lang.String r0 = "failure_code"
            kotlin.C04790l0.A1B(r4, r0, r1)
            java.lang.String r0 = com.oculus.appmanager.installer.service.InstallerFailureManager.TAG
            if (r17 != 0) goto L57
            kotlin.C0LP.A0H(r0, r8)
        L53:
            r4.A03()
            return
        L57:
            kotlin.C0LP.A0N(r0, r8, r2)
            java.lang.String r1 = kotlin.C1Vj.A00(r2)
            java.lang.String r0 = "stack_trace"
            r4.A01(r0, r1)
            goto L53
        L64:
            int r1 = r14.code
            goto L47
        L67:
            boolean r0 = r1.isInPlace()
            if (r0 == 0) goto L28
            X.0Uh<com.oculus.appmanager.info.InfoUtils> r0 = r12.mInfoUtils
            com.oculus.appmanager.info.InfoUtils r1 = kotlin.C04780kz.A0U(r0)
            X.0Uh<com.oculus.appmanager.info.InfoUtils> r0 = r12.mInfoUtils
            com.oculus.appmanager.info.InfoUtils r0 = kotlin.C04780kz.A0U(r0)
            com.oculus.appmanager.info.ApkUpdateInfo r0 = r0.A0A(r13)
            com.oculus.appmanager.info.InfoUtils$UpdateInfoCollection r4 = kotlin.C04790l0.A0I(r0, r1)
            com.oculus.appmanager.info.ApkUpdateInfo r0 = r4.apk
            com.oculus.appmanager.info.ApkUpdateInfoContract$UpdateState r1 = r0.A01()
            boolean r0 = r1.isTransient()
            if (r0 == 0) goto L92
            com.oculus.appmanager.info.ApkUpdateInfo r0 = r4.apk
            if (r0 != r13) goto L92
            goto L28
        L92:
            com.oculus.appmanager.info.ApkUpdateInfoContract$UpdateState r0 = com.oculus.appmanager.info.ApkUpdateInfoContract.UpdateState.INSTALLING
            if (r1 != r0) goto Lb6
            com.oculus.appmanager.info.ApkUpdateInfo r0 = r4.apk
            if (r0 == r13) goto Lb6
        L9a:
            java.lang.String r10 = com.oculus.appmanager.installer.service.InstallerFailureManager.TAG
            java.lang.String r9 = r14.name()
            java.lang.String r11 = "Overriding failure for %s. Error: %s Category: %s. Message: %s"
            kotlin.C0LP.A08(r6, r7, r8, r9, r10, r11)
            if (r17 == 0) goto Laa
            r2.printStackTrace()
        Laa:
            X.0Uh<com.oculus.appmanager.installer.service.InstallerRetryHelper> r0 = r12.mRetryHelper
            java.lang.Object r0 = r0.get()
            com.oculus.appmanager.installer.service.InstallerRetryHelper r0 = (com.oculus.appmanager.installer.service.InstallerRetryHelper) r0
            r0.A02(r13)
            return
        Lb6:
            com.oculus.appmanager.info.ApkUpdateInfo$ApkUpdateExtras r1 = r13.A00()
            java.lang.String r0 = "recovery_tries"
            int r5 = r1.A00(r0, r3)
            r4 = 3
            goto L26
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.appmanager.installer.service.InstallerFailureManager.A01(com.oculus.appmanager.info.ApkUpdateInfo, com.oculus.appmanager.info.model.InstallerResultError, java.lang.String, java.lang.String, java.lang.Throwable):void");
    }

    public static void A00(ApkUpdateInfo apkUpdateInfo, ApkUpdateInfo apkUpdateInfo2, InstallerFailureManager installerFailureManager) {
        ApkUpdateInfo.UpdateExtrasEditor updateExtrasEditorA0H;
        InstallerResult installerResultA0C = C04780kz.A0U(installerFailureManager.mInfoUtils).A0C(apkUpdateInfo2);
        ApkUpdateInfoContract.UpdateState updateStateA01 = apkUpdateInfo.A01();
        if (apkUpdateInfo == apkUpdateInfo2) {
            if (updateStateA01.isCancelable()) {
                installerFailureManager.mDownloadHelper.get().A02(apkUpdateInfo);
            }
        } else if (updateStateA01.isInitial() || apkUpdateInfo.A01() == ApkUpdateInfoContract.UpdateState.QUEUED) {
            String str = String.format(Locale.US, "Update failed due to dependency failure from update %d", Long.valueOf(apkUpdateInfo2.id));
            C0LP.A0H(TAG, str);
            updateExtrasEditorA0H = C04790l0.A0H(apkUpdateInfo);
            updateExtrasEditorA0H.A02(ApkUpdateInfoContract.UpdateState.FAILED, C04780kz.A06(installerFailureManager.mClock));
            C04780kz.A1G(apkUpdateInfo, updateExtrasEditorA0H, true);
            updateExtrasEditorA0H.A01("failed_category", "Transitive failure");
            updateExtrasEditorA0H.A01(ApkUpdateInfoContract.EXTRA_FAILED_DESCR, str);
            updateExtrasEditorA0H.A03();
        } else if (!C04780kz.A1X(apkUpdateInfo)) {
            installerFailureManager.mDownloadHelper.get().A02(apkUpdateInfo);
            String str2 = String.format(Locale.US, "Update failed due to dependency failure from update %d", Long.valueOf(apkUpdateInfo2.id));
            C0LP.A0H(TAG, str2);
            updateExtrasEditorA0H = C04790l0.A0H(apkUpdateInfo);
            updateExtrasEditorA0H.A02(ApkUpdateInfoContract.UpdateState.FAILED, C04780kz.A06(installerFailureManager.mClock));
            C04780kz.A1G(apkUpdateInfo, updateExtrasEditorA0H, true);
            updateExtrasEditorA0H.A01("failed_category", "Transitive failure");
            updateExtrasEditorA0H.A01(ApkUpdateInfoContract.EXTRA_FAILED_DESCR, str2);
            updateExtrasEditorA0H.A03();
        } else if (!apkUpdateInfo2.updateType.isDeferred()) {
            if (!apkUpdateInfo.updateType.isInPlace() || !C04780kz.A1X(apkUpdateInfo)) {
                return;
            }
            InstallerResultError installerResultError = installerResultA0C.error;
            String str3 = String.format(Locale.US, "Update failed due to dependency failure from update %d", Long.valueOf(apkUpdateInfo2.id));
            C0LP.A0H(TAG, str3);
            updateExtrasEditorA0H = C04790l0.A0H(apkUpdateInfo);
            updateExtrasEditorA0H.A04(ApkUpdateInfoContract.UpdateState.FAILED, C04780kz.A06(installerFailureManager.mClock));
            C04780kz.A1G(apkUpdateInfo, updateExtrasEditorA0H, true);
            updateExtrasEditorA0H.A01("failed_category", "Transitive failure");
            updateExtrasEditorA0H.A01(ApkUpdateInfoContract.EXTRA_FAILED_DESCR, str3);
            C04790l0.A1B(updateExtrasEditorA0H, "failure_code", installerResultError == null ? -1 : installerResultError.code);
            updateExtrasEditorA0H.A03();
        }
        Iterator<ApkUpdateInfo> it = C04780kz.A0U(installerFailureManager.mInfoUtils).A0E(apkUpdateInfo).iterator();
        while (it.hasNext()) {
            A00(C04780kz.A0T(it), apkUpdateInfo2, installerFailureManager);
        }
    }

    public final void A02(ApkUpdateInfo apkUpdateInfo, InstallerResultError installerResultError, String str, String str2, @Nullable Throwable th) {
        IErrorReporter iErrorReporterA0Y = C04780kz.A0Y(this.mErrorReporter);
        if (th != null) {
            iErrorReporterA0Y.A6R(str, str2, th);
        } else {
            iErrorReporterA0Y.A6Q(str, str2);
        }
        A01(apkUpdateInfo, installerResultError, str, str2, th);
    }

    @Inject
    public InstallerFailureManager(InterfaceC02600Ui interfaceC02600Ui) {
        this.mRetryHelper = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A3K);
        this.mErrorReporter = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A1e);
        this.mClock = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A33);
        this.mInfoUtils = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A2e);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }
}
