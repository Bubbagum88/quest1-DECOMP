package com.oculus.appmanager.installer.service;

import com.facebook.ultralight.Dependencies;
import com.oculus.appmanager.info.ApkUpdateInfo;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import com.oculus.appmanager.info.InfoUtils;
import com.oculus.appmanager.info.model.InstallerResultError;
import com.oculus.downloader.OculusDownloader;
import com.oculus.time.Clock;
import java.util.Iterator;
import javax.inject.Inject;
import kotlin.C01750Nw;
import kotlin.C02660Uo;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
/* loaded from: classes2.dex */
public class InstallerCancelHelper {
    public static final String TAG = "InstallerCancelHelper";
    public C0NL _UL_mInjectionContext;
    public final InterfaceC02590Uh<Clock> mClock;
    public final InstallerServiceDownloadHelper mDownloadHelper = (InstallerServiceDownloadHelper) C02660Uo.A00(C0xV.A2O);
    public final InfoUtils mInfoUtils;
    public final OculusDownloader mOculusDownloader;

    @Inject
    public InstallerCancelHelper(InterfaceC02600Ui interfaceC02600Ui) {
        this.mInfoUtils = (InfoUtils) C01750Nw.A01(null, this._UL_mInjectionContext, C0xV.A2e);
        this.mOculusDownloader = (OculusDownloader) C01750Nw.A01(null, this._UL_mInjectionContext, C0xV.A0D);
        this.mClock = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A33);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }

    public static void A00(ApkUpdateInfo apkUpdateInfo, ApkUpdateInfo apkUpdateInfo2, InstallerCancelHelper installerCancelHelper) {
        ApkUpdateInfo.UpdateExtrasEditor updateExtrasEditorA0H = C04790l0.A0H(apkUpdateInfo);
        if (C04780kz.A1X(apkUpdateInfo)) {
            updateExtrasEditorA0H.A04(ApkUpdateInfoContract.UpdateState.CANCELED, C04780kz.A06(installerCancelHelper.mClock));
        } else {
            installerCancelHelper.mDownloadHelper.A02(apkUpdateInfo);
            ApkUpdateInfoContract.UpdateState updateStateA01 = apkUpdateInfo.A01();
            ApkUpdateInfoContract.UpdateState updateState = ApkUpdateInfoContract.UpdateState.CANCELED;
            if (updateStateA01 != updateState) {
                updateExtrasEditorA0H.A02(updateState, C04780kz.A06(installerCancelHelper.mClock));
            }
        }
        if (apkUpdateInfo != apkUpdateInfo2) {
            updateExtrasEditorA0H.A00(ApkUpdateInfoContract.EXTRA_CANCELED_BY, apkUpdateInfo2.id);
        }
        C04790l0.A1B(updateExtrasEditorA0H, "failure_code", InstallerResultError.USER_CANCELLED.code);
        updateExtrasEditorA0H.A03();
        Iterator<ApkUpdateInfo> it = installerCancelHelper.mInfoUtils.A0E(apkUpdateInfo).iterator();
        while (it.hasNext()) {
            A00(C04780kz.A0T(it), apkUpdateInfo2, installerCancelHelper);
        }
    }
}
