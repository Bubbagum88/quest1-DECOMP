package com.oculus.qplclient;

import android.content.Context;
import android.content.pm.PackageManager;
import android.util.Log;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.os.SystemResourceManager;
import kotlin.AnonymousClass001;
import kotlin.C03K;

@DoNotStrip
/* loaded from: classes2.dex */
public class Utils {
    public static final float MEMORY_PRESSURE_0 = 0.0f;
    public static final String TAG = "QplClient";

    @DoNotStrip
    public static boolean isServicePackageAvailable(Context context, String str) {
        String str2 = TAG;
        PackageManager packageManager = context.getPackageManager();
        boolean z = false;
        if (packageManager == null) {
            Log.e(str2, "PackageManager is not available.");
            return false;
        }
        try {
            packageManager.getPackageInfo(str, 0);
            z = true;
            return true;
        } catch (PackageManager.NameNotFoundException e) {
            Log.e(str2, C03K.A0C("QplService hosting package ", str, " does not exist"), e);
            return z;
        }
    }

    @DoNotStrip
    public static boolean isUnderAnyMemoryPressure() {
        return AnonymousClass001.A1O((SystemResourceManager.getMemoryPressure() > MEMORY_PRESSURE_0 ? 1 : (SystemResourceManager.getMemoryPressure() == MEMORY_PRESSURE_0 ? 0 : -1)));
    }
}
