package com.facebook.secure.trustedapp;

import android.content.Context;
import android.content.Intent;
import android.os.Build;
import android.os.SystemClock;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public final class CallerInfoHelper {
    static final String ERROR_NULL_METADATA = String.format("Null metadata in caller identity, API=%d", Integer.valueOf(Build.VERSION.SDK_INT));

    /* JADX WARN: Code restructure failed: missing block: B:42:0x00e8, code lost:
    
        if (isValidTimestamp(java.lang.Long.parseLong(r1.getString("r")), r21, false) != false) goto L38;
     */
    @javax.annotation.Nullable
    @android.annotation.SuppressLint({"DeprecatedMethod"})
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private static com.facebook.secure.trustedapp.AppIdentity getCallerInfo(android.content.Context r19, android.content.Intent r20, int r21, @javax.annotation.Nullable com.facebook.secure.logger.Reporter r22) {
        /*
            Method dump skipped, instructions count: 283
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.secure.trustedapp.CallerInfoHelper.getCallerInfo(android.content.Context, android.content.Intent, int, com.facebook.secure.logger.Reporter):com.facebook.secure.trustedapp.AppIdentity");
    }

    private static boolean isValidTimestamp(long j, int i, boolean z) {
        return (z ? System.currentTimeMillis() : SystemClock.elapsedRealtime()) - j < ((long) i);
    }

    private static boolean isOnOrAboveApi17() {
        return Build.VERSION.SDK_INT >= 17;
    }

    @Nullable
    public static AppIdentity getCallerInfo(Context context, Intent intent) {
        return getCallerInfo(context, intent, 60000, null);
    }
}
