package com.facebook.k;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class a {
    private static volatile int a;

    private a() {
    }

    /* JADX WARN: Removed duplicated region for block: B:34:0x0050  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean a() {
        /*
            int r0 = com.facebook.k.a.a
            r1 = 0
            r2 = 1
            if (r0 == 0) goto Lc
            int r0 = com.facebook.k.a.a
            if (r0 != r2) goto Lb
            return r2
        Lb:
            return r1
        Lc:
            java.lang.Class<com.facebook.k.a> r0 = com.facebook.k.a.class
            monitor-enter(r0)
            int r3 = com.facebook.k.a.a     // Catch: java.lang.Throwable -> L53
            if (r3 == 0) goto L1a
            int r3 = com.facebook.k.a.a     // Catch: java.lang.Throwable -> L53
            if (r3 != r2) goto L18
            r1 = 1
        L18:
            monitor-exit(r0)     // Catch: java.lang.Throwable -> L53
            return r1
        L1a:
            boolean r3 = com.facebook.common.b.a.b()     // Catch: java.lang.Throwable -> L53
            if (r3 == 0) goto L49
            java.lang.String r3 = "org.junit.Test"
            boolean r3 = a(r3)     // Catch: java.lang.Throwable -> L53
            if (r3 == 0) goto L49
            java.lang.String r3 = "io.selendroid.client.SelendroidDriver"
            boolean r3 = a(r3)     // Catch: java.lang.Throwable -> L53
            if (r3 != 0) goto L3b
            java.lang.String r3 = "io.selendroid.server.UncaughtExceptionHandling"
            boolean r3 = a(r3)     // Catch: java.lang.Throwable -> L53
            if (r3 == 0) goto L39
            goto L3b
        L39:
            r3 = 0
            goto L3c
        L3b:
            r3 = 1
        L3c:
            if (r3 != 0) goto L49
            java.lang.String r3 = "com.facebook.cam.CamInstrumentationTestRunner"
            boolean r3 = a(r3)     // Catch: java.lang.Throwable -> L53
            if (r3 != 0) goto L49
            com.facebook.k.a.a = r2     // Catch: java.lang.Throwable -> L53
            goto L4c
        L49:
            r3 = -1
            com.facebook.k.a.a = r3     // Catch: java.lang.Throwable -> L53
        L4c:
            int r3 = com.facebook.k.a.a     // Catch: java.lang.Throwable -> L53
            if (r3 != r2) goto L51
            r1 = 1
        L51:
            monitor-exit(r0)     // Catch: java.lang.Throwable -> L53
            return r1
        L53:
            r1 = move-exception
            monitor-exit(r0)
            throw r1
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.k.a.a():boolean");
    }

    private static boolean a(String str) {
        try {
            Class.forName(str);
            return true;
        } catch (ClassNotFoundException unused) {
            return false;
        }
    }
}
