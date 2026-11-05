package com.oculus.qplclient;

import android.content.Context;
import android.content.pm.PackageManager;
import android.util.Log;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.os.SystemResourceManager;

@DoNotStrip
/* loaded from: classes.dex */
class Utils {
    private static final float MEMORY_PRESSURE_0 = 0.0f;
    private static final String TAG = QplClient.class.getSimpleName();

    Utils() {
    }

    @DoNotStrip
    public static boolean isUnderAnyMemoryPressure() {
        return SystemResourceManager.getMemoryPressure() != 0.0f;
    }

    @DoNotStrip
    public static boolean isServicePackageAvailable(Context context, String str) throws PackageManager.NameNotFoundException {
        Log.d(TAG, "Checking whether " + str + " is installed.");
        PackageManager packageManager = context.getPackageManager();
        if (packageManager == null) {
            Log.e(TAG, "PackageManager is not available.");
            return false;
        }
        try {
            packageManager.getPackageInfo(str, 0);
            Log.d(TAG, str + " package is installed.");
            return true;
        } catch (PackageManager.NameNotFoundException e) {
            Log.e(TAG, "QplService hosting package " + str + " does not exist", e);
            return false;
        }
    }
}
