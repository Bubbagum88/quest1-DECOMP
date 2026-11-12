package com.oculus.appmanager.installer.service;

import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.google.common.base.Predicate;
import com.oculus.appmanager.info.ApkUpdateInfo;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import com.oculus.appmanager.info.InfoUtils;
import com.oculus.time.Clock;
import java.util.Collections;
import java.util.Comparator;
import java.util.Iterator;
import java.util.List;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0LP;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
/* loaded from: classes2.dex */
public class DefaultFlow implements InstallFlow {
    public static final String TAG = "DefaultFlow";
    public C0NL _UL_mInjectionContext;
    public final InterfaceC02590Uh<Clock> mClock;
    public final InterfaceC02590Uh<InstallerEventEmitter> mEventEmitter;
    public final InterfaceC02590Uh<InfoUtils> mInfoUtils;
    public final InterfaceC02590Uh<InstallQueue> mInstallQueue;
    public final InterfaceC02590Uh<InstallerServiceVerificationHelper> mVerificationHelper;
    public final InterfaceC02590Uh<InstallerServiceInstallHelper> mInstallHelper = C04780kz.A0J(C0xV.A04);
    public final InterfaceC02590Uh<InstallerServiceDownloadHelper> mDownloadHelper = C04780kz.A0J(C0xV.A2O);

    /* JADX WARN: Removed duplicated region for block: B:111:0x02e1 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:43:0x0181  */
    /* JADX WARN: Removed duplicated region for block: B:46:0x01a1  */
    /* JADX WARN: Removed duplicated region for block: B:54:0x022b  */
    /* JADX WARN: Removed duplicated region for block: B:66:0x0290  */
    /* JADX WARN: Removed duplicated region for block: B:8:0x0045  */
    @androidx.annotation.VisibleForTesting
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final void A00(com.oculus.appmanager.info.ApkUpdateInfo r19) {
        /*
            Method dump skipped, instructions count: 1012
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.appmanager.installer.service.DefaultFlow.A00(com.oculus.appmanager.info.ApkUpdateInfo):void");
    }

    @Override // com.oculus.appmanager.installer.service.InstallFlow
    public final boolean A1j(ApkUpdateInfo apkUpdateInfo) {
        List<ApkUpdateInfo> listA0F = C04780kz.A0U(this.mInfoUtils).A0F(apkUpdateInfo);
        Collections.sort(listA0F, new Comparator<ApkUpdateInfo>() { // from class: com.oculus.appmanager.installer.service.DefaultFlow.1
            @Override // java.util.Comparator
            public final /* bridge */ /* synthetic */ int compare(ApkUpdateInfo apkUpdateInfo2, ApkUpdateInfo apkUpdateInfo3) {
                ApkUpdateInfo apkUpdateInfo4 = apkUpdateInfo2;
                ApkUpdateInfo apkUpdateInfo5 = apkUpdateInfo3;
                boolean zIsPatchUpdate = apkUpdateInfo4.updateType.isPatchUpdate();
                if (!zIsPatchUpdate || !apkUpdateInfo5.updateType.isPatchUpdate()) {
                    if (zIsPatchUpdate) {
                        return -1;
                    }
                    if (apkUpdateInfo5.updateType.isPatchUpdate()) {
                        return 1;
                    }
                }
                return (int) (apkUpdateInfo5.downloadSize - apkUpdateInfo4.downloadSize);
            }
        });
        listA0F.add(apkUpdateInfo);
        Iterator<ApkUpdateInfo> it = listA0F.iterator();
        boolean zA01 = false;
        while (it.hasNext()) {
            zA01 |= A01(C04780kz.A0T(it));
        }
        if (!zA01) {
            Iterator<ApkUpdateInfo> it2 = C04780kz.A0U(this.mInfoUtils).A0F(apkUpdateInfo).iterator();
            while (it2.hasNext()) {
                ApkUpdateInfo apkUpdateInfoA0T = C04780kz.A0T(it2);
                ApkUpdateInfoContract.UpdateState updateStateA01 = apkUpdateInfoA0T.A01();
                if (updateStateA01 != ApkUpdateInfoContract.UpdateState.VERIFIED && updateStateA01 != ApkUpdateInfoContract.UpdateState.INSTALLING && updateStateA01 != ApkUpdateInfoContract.UpdateState.QUEUED && !updateStateA01.isFinal()) {
                    C0LP.A0B(apkUpdateInfo, apkUpdateInfoA0T, TAG, "Still waiting on dependencies to download and verify while processing %s. Waiting for: %s");
                }
            }
            ApkUpdateInfoContract.UpdateState updateStateA012 = apkUpdateInfo.A01();
            if (updateStateA012 != ApkUpdateInfoContract.UpdateState.VERIFIED && updateStateA012 != ApkUpdateInfoContract.UpdateState.INSTALLING && updateStateA012 != ApkUpdateInfoContract.UpdateState.QUEUED && !updateStateA012.isFinal()) {
                C0LP.A0D(apkUpdateInfo, TAG, "Still waiting on self to download and verify while processing %s.");
                return true;
            }
            if (!C04790l0.A1N(this.mInfoUtils, apkUpdateInfo) && apkUpdateInfo.A01() == ApkUpdateInfoContract.UpdateState.VERIFIED) {
                A00(apkUpdateInfo);
                return true;
            }
            if (C04780kz.A0U(this.mInfoUtils).A0A(apkUpdateInfo).A01() != ApkUpdateInfoContract.UpdateState.SUCCESS) {
                return false;
            }
            InfoUtils infoUtilsA0U = C04780kz.A0U(this.mInfoUtils);
            List listA03 = InfoUtils.A03(new Predicate<ApkUpdateInfo>() { // from class: com.oculus.appmanager.installer.service.DefaultFlow.2
                @Override // com.google.common.base.Predicate
                public final /* bridge */ /* synthetic */ boolean apply(ApkUpdateInfo apkUpdateInfo2) {
                    ApkUpdateInfo apkUpdateInfo3 = apkUpdateInfo2;
                    return apkUpdateInfo3 != null && apkUpdateInfo3.updateType.isDeferred();
                }
            }, infoUtilsA0U.A0A(apkUpdateInfo), infoUtilsA0U);
            if (!listA03.isEmpty()) {
                Iterator it3 = listA03.iterator();
                while (true) {
                    if (!it3.hasNext()) {
                        this.mEventEmitter.get();
                        InstallerEventEmitter.A00(C04780kz.A0U(this.mInfoUtils).A0A((ApkUpdateInfo) listA03.get(0)), true);
                        break;
                    }
                    ApkUpdateInfo apkUpdateInfoA0T2 = C04780kz.A0T(it3);
                    if (C04780kz.A1X(apkUpdateInfoA0T2) || (apkUpdateInfoA0T2.A01().isTransient() && apkUpdateInfoA0T2.A01() != ApkUpdateInfoContract.UpdateState.QUEUED)) {
                        break;
                    }
                    if (apkUpdateInfoA0T2.A01().isInitial()) {
                        ApkUpdateInfo.UpdateExtrasEditor updateExtrasEditorA0H = C04790l0.A0H(apkUpdateInfoA0T2);
                        updateExtrasEditorA0H.A02(ApkUpdateInfoContract.UpdateState.QUEUED, C04780kz.A06(this.mClock));
                        updateExtrasEditorA0H.A03();
                    }
                }
            }
            Iterator it4 = listA03.iterator();
            while (it4.hasNext()) {
                ApkUpdateInfo apkUpdateInfoA0T3 = C04780kz.A0T(it4);
                if (A01(apkUpdateInfoA0T3)) {
                    return true;
                }
                if (apkUpdateInfoA0T3.A01() == ApkUpdateInfoContract.UpdateState.VERIFIED) {
                    A00(apkUpdateInfoA0T3);
                    return true;
                }
            }
            return false;
        }
        return true;
    }

    @Inject
    public DefaultFlow(InterfaceC02600Ui interfaceC02600Ui) {
        this.mVerificationHelper = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A0k);
        this.mInfoUtils = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A2e);
        this.mInstallQueue = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A1D);
        this.mEventEmitter = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A4Z);
        this.mClock = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A33);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }

    private boolean A01(ApkUpdateInfo apkUpdateInfo) throws Throwable {
        ApkUpdateInfoContract.UpdateState updateStateA01 = apkUpdateInfo.A01();
        if (updateStateA01.isInitial() || updateStateA01 == ApkUpdateInfoContract.UpdateState.QUEUED) {
            String str = TAG;
            C0LP.A0D(apkUpdateInfo, str, "Found dependency w/ required download while processing %s");
            C0LP.A0D(apkUpdateInfo, str, "download(%s)");
            if (!this.mInstallQueue.get().A01(apkUpdateInfo)) {
                this.mDownloadHelper.get().A01(apkUpdateInfo);
                return true;
            }
            ApkUpdateInfoContract.UpdateState updateStateA012 = apkUpdateInfo.A01();
            ApkUpdateInfoContract.UpdateState updateState = ApkUpdateInfoContract.UpdateState.QUEUED;
            if (updateStateA012 != updateState) {
                ApkUpdateInfo.UpdateExtrasEditor updateExtrasEditorA0H = C04790l0.A0H(apkUpdateInfo);
                updateExtrasEditorA0H.A02(updateState, C04780kz.A06(this.mClock));
                updateExtrasEditorA0H.A03();
                return true;
            }
        } else {
            if (updateStateA01 != ApkUpdateInfoContract.UpdateState.DOWNLOADED) {
                return false;
            }
            C0LP.A0D(apkUpdateInfo, TAG, "verify(%s)");
            this.mVerificationHelper.get().A02(apkUpdateInfo);
        }
        return true;
    }
}
