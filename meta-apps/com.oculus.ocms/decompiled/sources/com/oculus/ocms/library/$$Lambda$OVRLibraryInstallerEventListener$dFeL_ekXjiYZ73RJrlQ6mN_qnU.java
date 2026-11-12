package com.oculus.ocms.library;

import android.content.Intent;
import android.os.Bundle;
import com.oculus.appmanager.info.model.InstallerResult;
import com.oculus.appmanager.info.model.InstallerUpdateResult;
import com.oculus.library.model.InstallerCallbackReceiver;
import com.oculus.library.model.InstallerUpdateCallbackReceiver;
import com.oculus.libraryapi.OVRLibrary;
import com.oculus.ocms.defaultapps.DefaultAppsPrefs;
import com.oculus.ocms.defaultapps.DefaultAppsSetupManager;
import com.oculus.ocms.library.MC;
import java.util.Set;
import kotlin.C01190He;
import kotlin.C01780Ob;
import kotlin.C04780kz;
import kotlin.C0LQ;
import kotlin.C1T1;
import kotlin.C1T5;

/* renamed from: com.oculus.ocms.library.-$$Lambda$OVRLibraryInstallerEventListener$dFeL_ekXjiYZ73RJrl-Q6mN_qnU, reason: invalid class name */
/* loaded from: classes2.dex */
public final /* synthetic */ class $$Lambda$OVRLibraryInstallerEventListener$dFeL_ekXjiYZ73RJrlQ6mN_qnU implements Runnable {
    public final /* synthetic */ OVRLibraryInstallerEventListener f$0;
    public final /* synthetic */ Bundle f$1;

    public /* synthetic */ $$Lambda$OVRLibraryInstallerEventListener$dFeL_ekXjiYZ73RJrlQ6mN_qnU(Bundle bundle, OVRLibraryInstallerEventListener oVRLibraryInstallerEventListener) {
        this.f$0 = oVRLibraryInstallerEventListener;
        this.f$1 = bundle;
    }

    @Override // java.lang.Runnable
    public final void run() {
        OVRLibraryInstallerEventListener oVRLibraryInstallerEventListener = this.f$0;
        Bundle bundle = this.f$1;
        boolean zA2e = C04780kz.A0N(oVRLibraryInstallerEventListener.mMobileConfig).A2e(MC.oculus_library.enable_report_progress_to_nux_ota);
        Intent intent = new Intent();
        C1T1 c1t1A02 = C1T5.A00().A02(C01780Ob.A01(C01190He.A1C, C0LQ.A04));
        if (zA2e) {
            DefaultAppsSetupManager defaultAppsSetupManager = oVRLibraryInstallerEventListener.mDefaultAppsSetupManager.get();
            InstallerResult installerResult = (InstallerResult) bundle.getParcelable(InstallerCallbackReceiver.EXTRA_RESULT);
            String str = installerResult != null ? installerResult.installIdentifier : "";
            InstallerUpdateResult installerUpdateResult = (InstallerUpdateResult) bundle.getParcelable(InstallerUpdateCallbackReceiver.EXTRA_RESULT);
            if (installerUpdateResult != null) {
                str = installerUpdateResult.mInstallIdentifier;
            }
            Set<String> stringSet = C04780kz.A0C(defaultAppsSetupManager.mPrefs).getStringSet(DefaultAppsPrefs.DEFAULT_APPS_PACKAGES, null);
            if (stringSet == null || !stringSet.contains(str) || (intent = oVRLibraryInstallerEventListener.mDefaultAppsSetupManager.get().A00(bundle)) == null) {
                return;
            }
        } else {
            intent.setAction(OVRLibrary.ACTION_UPDATE_BROADCAST);
            intent.putExtras(bundle);
        }
        c1t1A02.A04(C04780kz.A0B(oVRLibraryInstallerEventListener.mContext), intent);
    }
}
