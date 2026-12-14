package com.oculus.qplclient;

import android.content.Context;
import android.content.pm.PackageManager;
import android.util.Log;
import com.oculus.os.SystemResourceManager;

/* loaded from: classes.dex */
class Utils {

    /* renamed from: a, reason: collision with root package name */
    private static final String f177a = QplClient.class.getSimpleName();

    Utils() {
    }

    public static boolean isServicePackageAvailable(Context context, String str) {
        StringBuilder sb = new StringBuilder("Checking whether ");
        sb.append(str);
        sb.append(" is installed.");
        PackageManager packageManager = context.getPackageManager();
        if (packageManager == null) {
            Log.e(f177a, "PackageManager is not available.");
            return false;
        }
        try {
            packageManager.getPackageInfo(str, 0);
            StringBuilder sb2 = new StringBuilder();
            sb2.append(str);
            sb2.append(" package is installed.");
            return true;
        } catch (PackageManager.NameNotFoundException e) {
            Log.e(f177a, "QplService hosting package " + str + " does not exist", e);
            return false;
        }
    }

    public static boolean isUnderAnyMemoryPressure() {
        return SystemResourceManager.getMemoryPressure() != 0.0f;
    }
}
