package com.oculus.appmanager.installer.service;

import android.app.Application;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import com.oculus.appmanager.installer.contract.InstallerServiceContract;
import com.oculus.downloader.OculusDownloadListener;
import javax.inject.Inject;
import kotlin.C04780kz;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public class InstallerDownloadListener implements OculusDownloadListener {
    public static final String TAG = "InstallerDownloadListener";
    public static volatile InstallerDownloadListener _UL__ULSEP_com_oculus_appmanager_installer_service_InstallerDownloadListener_ULSEP_INSTANCE;
    public C0NL _UL_mInjectionContext;
    public final InstallerServiceContract mInstallerServiceContract;

    @Inject
    public InstallerDownloadListener(InterfaceC02600Ui interfaceC02600Ui) {
        this.mInstallerServiceContract = (InstallerServiceContract) C04780kz.A0m(this._UL_mInjectionContext, C0xV.A2H);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }
}
