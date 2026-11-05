package com.oculus.qplclient;

import android.content.Context;
import android.content.pm.PackageManager;
import android.util.Log;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.os.SystemResourceManager;
import kotlin.AnonymousClass000;
import kotlin.C003303x;

@DoNotStrip
/* loaded from: classes2.dex */
public class Utils {
    public static final float MEMORY_PRESSURE_0 = 0.0f;
    public static final String TAG = "QplClient";

    @DoNotStrip
    public static boolean isServicePackageAvailable(Context context, String str) throws PackageManager.NameNotFoundException {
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
            Log.e(TAG, C003303x.A09("QplService hosting package ", str, " does not exist"), e);
            return z;
        }
    }

    @DoNotStrip
    public static boolean isUnderAnyMemoryPressure() {
        return AnonymousClass000.A1M((SystemResourceManager.getMemoryPressure() > MEMORY_PRESSURE_0 ? 1 : (SystemResourceManager.getMemoryPressure() == MEMORY_PRESSURE_0 ? 0 : -1)));
    }
}
