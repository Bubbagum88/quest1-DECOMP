package com.oculus.appmanager.installer.service;

import android.text.TextUtils;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.appmanager.assets.AssetStorage;
import com.oculus.appmanager.info.ApkUpdateInfo;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import com.oculus.appmanager.info.InfoUtils;
import com.oculus.appmanager.installer.analytics.InstallerAnalytics;
import com.oculus.appmanager.installer.common.InstallerFileUtils;
import com.oculus.appmanager.installer.contract.InstallerServiceContract;
import com.oculus.time.Clock;
import java.util.Iterator;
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
public class InstallerCleanUpHelper {
    public static final String TAG = "InstallerCleanUpHelper";
    public C0NL _UL_mInjectionContext;
    public final InterfaceC02590Uh<Clock> mClock;
    public final InfoUtils mInfoUtils;
    public final InstallerFileUtils mInstallerFileUtils;
    public final InterfaceC02590Uh<InstallerServiceContract> mInstallerServiceContract;
    public final InstallerAnalytics mInstallerAnalytics = (InstallerAnalytics) C02660Uo.A00(C0xV.A3n);
    public final InterfaceC02590Uh<AssetStorage> mAssetStorage = C04780kz.A0J(C0xV.A26);

    @Inject
    public InstallerCleanUpHelper(InterfaceC02600Ui interfaceC02600Ui) {
        this.mInfoUtils = (InfoUtils) C01750Nw.A01(null, this._UL_mInjectionContext, C0xV.A2e);
        this.mClock = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A33);
        this.mInstallerFileUtils = (InstallerFileUtils) C01750Nw.A01(null, this._UL_mInjectionContext, C0xV.A4O);
        this.mInstallerServiceContract = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A2H);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }

    public final void A00(ApkUpdateInfo apkUpdateInfo) {
        String strA02 = apkUpdateInfo.A00().A02(ApkUpdateInfoContract.EXTRA_DOWNLOADING_EXTERNAL_FILE, null);
        String strA022 = apkUpdateInfo.A00().A02(ApkUpdateInfoContract.EXTRA_DOWNLOADED_EXTERNAL_FILE, null);
        String strA023 = apkUpdateInfo.A00().A02(ApkUpdateInfoContract.EXTRA_EXTERNAL_PATCHED_FILE, null);
        String strA024 = apkUpdateInfo.A00().A02(ApkUpdateInfoContract.EXTRA_SANDBOXED_FILE, null);
        String strA025 = apkUpdateInfo.A00().A02(ApkUpdateInfoContract.EXTRA_INSTALL_PREP_PATH, null);
        String strA026 = apkUpdateInfo.A00().A02(ApkUpdateInfoContract.EXTRA_INSTALL_BACKUP_PATH, null);
        String[] strArr = new String[6];
        int i = 0;
        strArr[0] = strA02;
        strArr[1] = strA022;
        strArr[2] = strA023;
        C04790l0.A1E(strA024, strA025, strA026, strArr);
        do {
            String str = strArr[i];
            if (!TextUtils.isEmpty(str)) {
                InstallerFileUtils.A06(this.mInstallerFileUtils, C04790l0.A0d(str), "clean up");
            }
            i++;
        } while (i < 6);
        Iterator<ApkUpdateInfo> it = this.mInfoUtils.A0E(apkUpdateInfo).iterator();
        while (it.hasNext()) {
            A00(C04780kz.A0T(it));
        }
    }
}
