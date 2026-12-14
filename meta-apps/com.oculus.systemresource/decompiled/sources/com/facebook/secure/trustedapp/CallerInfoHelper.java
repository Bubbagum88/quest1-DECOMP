package com.facebook.secure.trustedapp;

import android.content.Context;
import android.content.Intent;
import android.os.Build;
import android.os.SystemClock;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public final class CallerInfoHelper {
    static {
        new Object[1][0] = Integer.valueOf(Build.VERSION.SDK_INT);
    }

    /* JADX WARN: Code restructure failed: missing block: B:40:0x00e6, code lost:
    
        if (isValidTimestamp$48772a64(java.lang.Long.parseLong(r1.getString("r")), false) != false) goto L45;
     */
    @javax.annotation.Nullable
    @android.annotation.SuppressLint({"DeprecatedMethod"})
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private static com.facebook.secure.trustedapp.AppIdentity getCallerInfo$60c76403$4de4632f$56ccc645(android.content.Context r18, android.content.Intent r19) {
        /*
            Method dump skipped, instructions count: 284
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.secure.trustedapp.CallerInfoHelper.getCallerInfo$60c76403$4de4632f$56ccc645(android.content.Context, android.content.Intent):com.facebook.secure.trustedapp.AppIdentity");
    }

    private static boolean isValidTimestamp$48772a64(long j, boolean z) {
        return (z ? System.currentTimeMillis() : SystemClock.elapsedRealtime()) - j < 60000;
    }

    private static boolean isOnOrAboveApi17() {
        return Build.VERSION.SDK_INT >= 17;
    }

    @Nullable
    public static AppIdentity getCallerInfo(Context context, Intent intent) {
        return getCallerInfo$60c76403$4de4632f$56ccc645(context, intent);
    }
}
