package com.oculus.presence.systems.packagehelper;

import X.C02000zV;
import X.C0PR;
import android.content.Context;
import android.content.pm.PackageManager;
import com.oculus.presence.logging.ALog;

/* loaded from: classes2.dex */
public class PackageHelperSystem {
    public PackageManager mPackageManager;

    public boolean isAppInstalled(String str) {
        try {
            this.mPackageManager.getPackageInfo(str, 0);
            return true;
        } catch (PackageManager.NameNotFoundException unused) {
            ALog.A02(PackageHelperSystem.class, "PackageManager.NameNotFoundException when calling isAppInstalled()", new Object[0]);
            return false;
        }
    }

    public String getPackageName(int i) {
        String nameForUid = this.mPackageManager.getNameForUid(i);
        if (nameForUid != null) {
            return nameForUid;
        }
        ALog.A01(PackageHelperSystem.class, "packageName is null", C02000zV.A1a());
        return "";
    }

    public PackageHelperSystem(Context context) {
        PackageManager packageManager = context.getPackageManager();
        C0PR.A00(packageManager);
        this.mPackageManager = packageManager;
    }
}
