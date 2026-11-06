package com.oculus.appmanager.installer.service;

import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.appmanager.info.ApkUpdateInfo;
import com.oculus.appmanager.info.InfoUtils;
import com.oculus.appmanager.installer.events.InstallLaunchableResponse;
import com.oculus.appmanager.installer.events.InstallResponse;
import com.oculus.appmanager.installer.events.InstallerEventBus;
import kotlin.C04780kz;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
/* loaded from: classes2.dex */
public class InstallerEventEmitter {
    public static final String TAG = "InstallerEventEmitter";
    public C0NL _UL_mInjectionContext;
    public final InfoUtils mInfoUtils;

    @Inject
    public InstallerEventEmitter(InterfaceC02600Ui interfaceC02600Ui) {
        this.mInfoUtils = (InfoUtils) C04780kz.A0m(this._UL_mInjectionContext, C0xV.A2e);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }

    public static final void A00(ApkUpdateInfo apkUpdateInfo, boolean z) {
        InstallerEventBus.A00().A01(new InstallLaunchableResponse(apkUpdateInfo.identifier, z, C04780kz.A0r(apkUpdateInfo)));
    }

    public final void A01(ApkUpdateInfo apkUpdateInfo) {
        InstallerEventBus installerEventBusA00 = InstallerEventBus.A00();
        long j = apkUpdateInfo.id;
        boolean z = apkUpdateInfo.isUpdate;
        installerEventBusA00.A01(new InstallResponse(this.mInfoUtils.A0C(apkUpdateInfo), apkUpdateInfo.identifier, apkUpdateInfo.A02(), null, apkUpdateInfo.A00().A02("uuid", null), (int) apkUpdateInfo.targetVersion, j, true, z));
    }
}
