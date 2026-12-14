package com.facebook.crudolib.appstrictmode;

import android.util.Log;
import com.facebook.crudolib.appstrictmode.AppStrictMode;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
final class PolicyEnforcer {
    private static AppStrictMode.AppPolicy sAppPolicy = AppStrictMode.AppPolicy.LAX;

    public static void reportViolation(int i, String str, Throwable th) {
        if ((i & sAppPolicy.mMask) == 0 || (sAppPolicy.mMask & 65536) == 0) {
            return;
        }
        Log.e("AppStrictMode", str, th);
    }
}
