package com.facebook.d.g;

import android.content.Context;
import android.content.Intent;
import android.os.Build;
import android.os.SystemClock;

/* loaded from: classes.dex */
public final class c {

    /* renamed from: a, reason: collision with root package name */
    private static String f39a = String.format("Null metadata in caller identity, API=%d", Integer.valueOf(Build.VERSION.SDK_INT));

    public static a a(Context context, Intent intent) {
        return a(context, intent, 60000, null);
    }

    /* JADX WARN: Code restructure failed: missing block: B:41:0x00e4, code lost:
    
        if (a(java.lang.Long.parseLong(r1.getString("r")), r18, false) != false) goto L45;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private static com.facebook.d.g.a a(android.content.Context r16, android.content.Intent r17, int r18, com.facebook.d.a.a.a r19) {
        /*
            Method dump skipped, instructions count: 270
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.d.g.c.a(android.content.Context, android.content.Intent, int, com.facebook.d.a.a.a):com.facebook.d.g.a");
    }

    private static boolean a() {
        return Build.VERSION.SDK_INT >= 17;
    }

    private static boolean a(long j, int i, boolean z) {
        return (z ? System.currentTimeMillis() : SystemClock.elapsedRealtime()) - j < ((long) i);
    }
}
