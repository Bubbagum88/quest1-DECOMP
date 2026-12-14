package com.oculus.qplclient;

import X.AnonymousClass000;
import X.C00170Hu;
import android.content.Context;
import android.content.pm.PackageManager;
import android.util.Log;
import com.oculus.os.SystemResourceManager;

/* loaded from: classes.dex */
public class Utils {
    public static final float MEMORY_PRESSURE_0 = 0.0f;
    public static final String TAG = "QplClient";

    public static boolean isServicePackageAvailable(Context context, String str) {
        PackageManager packageManager = context.getPackageManager();
        boolean z = false;
        if (packageManager == null) {
            Log.e(TAG, "PackageManager is not available.");
            return false;
        }
        try {
            packageManager.getPackageInfo(str, 0);
            z = true;
            return true;
        } catch (PackageManager.NameNotFoundException e) {
            Log.e(TAG, C00170Hu.A0B("QplService hosting package ", str, " does not exist"), e);
            return z;
        }
    }

    public static boolean isUnderAnyMemoryPressure() {
        return AnonymousClass000.A1S((SystemResourceManager.getMemoryPressure() > 0.0f ? 1 : (SystemResourceManager.getMemoryPressure() == 0.0f ? 0 : -1)));
    }
}
