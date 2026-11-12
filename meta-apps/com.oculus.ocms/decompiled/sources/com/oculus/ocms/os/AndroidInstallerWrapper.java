package com.oculus.ocms.os;

import android.content.pm.PackageInstaller;
import android.content.pm.PackageManager;
import android.os.ResultReceiver;

/* loaded from: classes2.dex */
public class AndroidInstallerWrapper {
    public static void enableRollback(PackageInstaller.SessionParams sessionParams) {
        sessionParams.setEnableRollback(true);
        sessionParams.setRequestDowngrade(true);
    }

    public static boolean isPackageInstalledAsUser(PackageManager packageManager, String str, int i) {
        boolean z = false;
        try {
            packageManager.getPackageInfoAsUser(str, 0, i);
            z = true;
            return true;
        } catch (PackageManager.NameNotFoundException unused) {
            return z;
        }
    }

    public void clearApplicationUserData(PackageManager packageManager, String str, ResultReceiver resultReceiver) {
        packageManager.clearApplicationUserData(str, new PackageDataObserverStubImpl(resultReceiver));
    }
}
