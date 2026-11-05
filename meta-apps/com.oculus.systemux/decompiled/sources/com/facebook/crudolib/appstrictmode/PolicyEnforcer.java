package com.facebook.crudolib.appstrictmode;

import android.util.Log;
import com.facebook.crudolib.appstrictmode.AppStrictMode;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
class PolicyEnforcer {
    private static AppStrictMode.AppPolicy sAppPolicy = AppStrictMode.AppPolicy.LAX;

    PolicyEnforcer() {
    }

    public static void reportViolation(int i, String str, @Nullable Throwable th) {
        if ((i & sAppPolicy.mMask) == 0 || (sAppPolicy.mMask & 65536) == 0) {
            return;
        }
        Log.e("AppStrictMode", str, th);
    }
}
