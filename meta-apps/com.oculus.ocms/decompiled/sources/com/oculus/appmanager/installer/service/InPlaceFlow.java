package com.oculus.appmanager.installer.service;

import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.appmanager.info.ApkUpdateInfo;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import com.oculus.appmanager.info.InfoUtils;
import com.oculus.appmanager.installer.common.InstallerFileUtils;
import com.oculus.time.Clock;
import java.util.Iterator;
import java.util.List;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
/* loaded from: classes2.dex */
public class InPlaceFlow implements InstallFlow {
    public static final String TAG = "InPlaceFlow";
    public C0NL _UL_mInjectionContext;
    public final InterfaceC02590Uh<Clock> mClock;
    public final InterfaceC02590Uh<InstallerEventEmitter> mEventEmitter;
    public final InterfaceC02590Uh<InfoUtils> mInfoUtils;
    public final InterfaceC02590Uh<InstallQueue> mInstallQueue;
    public final InterfaceC02590Uh<InstallerFileUtils> mInstallerFileUtils;
    public final InterfaceC02590Uh<InstallerServiceVerificationHelper> mVerificationHelper;
    public final InterfaceC02590Uh<InstallerServiceDownloadHelper> mDownloadHelper = C04780kz.A0J(C0xV.A2O);
    public final InterfaceC02590Uh<InstallerServiceInstallHelper> mInstallHelper = C04780kz.A0J(C0xV.A04);

    /* JADX WARN: Removed duplicated region for block: B:22:0x0090  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private boolean A00(@javax.annotation.Nullable com.oculus.appmanager.info.ApkUpdateInfo r16) throws java.lang.Throwable {
        /*
            Method dump skipped, instructions count: 588
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.appmanager.installer.service.InPlaceFlow.A00(com.oculus.appmanager.info.ApkUpdateInfo):boolean");
    }

    @Override // com.oculus.appmanager.installer.service.InstallFlow
    public final boolean A1j(ApkUpdateInfo apkUpdateInfo) {
        InfoUtils.UpdateInfoCollection updateInfoCollectionA0I = C04790l0.A0I(C04780kz.A0U(this.mInfoUtils).A0A(apkUpdateInfo), C04780kz.A0U(this.mInfoUtils));
        if (!A00(updateInfoCollectionA0I.apk) && !A00(updateInfoCollectionA0I.obb)) {
            Iterator<ApkUpdateInfo> it = updateInfoCollectionA0I.assets.iterator();
            while (it.hasNext()) {
                ApkUpdateInfo apkUpdateInfoA0T = C04780kz.A0T(it);
                if (apkUpdateInfoA0T.updateType.isDeferred() || !A00(apkUpdateInfoA0T)) {
                }
            }
            List<ApkUpdateInfo> list = updateInfoCollectionA0I.assets;
            if (!list.isEmpty() && list.get(0).isDeferredInstall) {
                Iterator<ApkUpdateInfo> it2 = list.iterator();
                while (true) {
                    boolean z = true;
                    if (!it2.hasNext()) {
                        this.mEventEmitter.get();
                        InstallerEventEmitter.A00(C04780kz.A0U(this.mInfoUtils).A0A(list.get(0)), true);
                        break;
                    }
                    ApkUpdateInfo apkUpdateInfoA0T2 = C04780kz.A0T(it2);
                    if (!apkUpdateInfoA0T2.updateType.isDeferred() || (!C04780kz.A1X(apkUpdateInfoA0T2) && (!apkUpdateInfoA0T2.A01().isTransient() || apkUpdateInfoA0T2.A01() == ApkUpdateInfoContract.UpdateState.QUEUED))) {
                        z = false;
                    }
                    if ((apkUpdateInfoA0T2.A00().A03(ApkUpdateInfoContract.EXTRA_IS_REQUIRED_ASSET) && apkUpdateInfoA0T2.A01() != ApkUpdateInfoContract.UpdateState.SUCCESS) || z) {
                        break;
                    }
                    if (apkUpdateInfoA0T2.updateType.isDeferred() && apkUpdateInfoA0T2.A01().isInitial()) {
                        ApkUpdateInfo.UpdateExtrasEditor updateExtrasEditorA0H = C04790l0.A0H(apkUpdateInfoA0T2);
                        updateExtrasEditorA0H.A02(ApkUpdateInfoContract.UpdateState.QUEUED, C04780kz.A06(this.mClock));
                        updateExtrasEditorA0H.A03();
                    }
                }
            }
            Iterator<ApkUpdateInfo> it3 = updateInfoCollectionA0I.assets.iterator();
            while (it3.hasNext()) {
                ApkUpdateInfo apkUpdateInfoA0T3 = C04780kz.A0T(it3);
                if (apkUpdateInfoA0T3.updateType.isDeferred() && A00(apkUpdateInfoA0T3)) {
                    return true;
                }
            }
            return false;
        }
        return true;
    }

    @Inject
    public InPlaceFlow(InterfaceC02600Ui interfaceC02600Ui) {
        this.mVerificationHelper = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A0k);
        this.mInstallerFileUtils = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A4O);
        this.mInfoUtils = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A2e);
        this.mInstallQueue = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A1D);
        this.mEventEmitter = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A4Z);
        this.mClock = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A33);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }
}
