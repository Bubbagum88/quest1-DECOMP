package com.oculus.appmanager.installer.boot;

import android.content.Context;
import android.content.Intent;
import com.oculus.appmanager.installer.contract.InstallerServiceContract;
import javax.annotation.Nullable;
import kotlin.C04780kz;
import kotlin.C0LP;
import kotlin.C0NK;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC04870pf;
import kotlin.InterfaceC04880pk;

/* loaded from: classes2.dex */
public class BootCompletedAction implements InterfaceC04880pk, C0NK {
    public static final String TAG = "BootCompletedAction";
    public C0NL _UL_mInjectionContext;

    @Nullable
    public InstallerServiceContract mInstallerServiceContract;

    @Override // kotlin.InterfaceC04880pk
    public final void onReceive(Context context, Intent intent, InterfaceC04870pf interfaceC04870pf) {
        C0LP.A0I(TAG, "Boot receiver triggered");
        InstallerServiceContract installerServiceContract = (InstallerServiceContract) C04780kz.A0k(context, C0xV.A2H);
        this.mInstallerServiceContract = installerServiceContract;
        installerServiceContract.mContext.startService(InstallerServiceContract.A00(installerServiceContract, InstallerServiceContract.Misc.ACTION_BOOT_CLEANUP));
    }
}
