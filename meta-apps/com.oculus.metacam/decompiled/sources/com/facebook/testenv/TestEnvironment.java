package com.facebook.testenv;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class TestEnvironment {
    public static volatile int sIsTest;

    public TestEnvironment() {
        throw null;
    }

    /* JADX WARN: Removed duplicated region for block: B:44:0x004c  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean isTest() {
        /*
            int r0 = com.facebook.testenv.TestEnvironment.sIsTest
            r4 = 0
            r3 = 1
            if (r0 == 0) goto Lc
            int r0 = com.facebook.testenv.TestEnvironment.sIsTest
            if (r0 != r3) goto Lb
            r4 = 1
        Lb:
            return r4
        Lc:
            java.lang.Class<com.facebook.testenv.TestEnvironment> r2 = com.facebook.testenv.TestEnvironment.class
            monitor-enter(r2)
            int r0 = com.facebook.testenv.TestEnvironment.sIsTest     // Catch: java.lang.Throwable -> L60
            if (r0 == 0) goto L1a
            int r0 = com.facebook.testenv.TestEnvironment.sIsTest     // Catch: java.lang.Throwable -> L60
            if (r0 != r3) goto L18
            r4 = 1
        L18:
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L60
            return r4
        L1a:
            boolean r0 = com.facebook.common.build.BuildConstants.IS_INTERNAL_BUILD     // Catch: java.lang.Throwable -> L60
            r1 = -1
            if (r0 != 0) goto L26
            com.facebook.testenv.TestEnvironment.sIsTest = r1     // Catch: java.lang.Throwable -> L60
        L21:
            int r0 = com.facebook.testenv.TestEnvironment.sIsTest     // Catch: java.lang.Throwable -> L60
            if (r0 != r3) goto L5e
            goto L5d
        L26:
            java.lang.String r0 = "org.junit.Test"
            java.lang.Class.forName(r0)     // Catch: java.lang.ClassNotFoundException -> L2c java.lang.Throwable -> L60
            goto L2e
        L2c:
            r0 = 0
            goto L2f
        L2e:
            r0 = 1
        L2f:
            if (r0 == 0) goto L5a
            java.lang.String r0 = "io.selendroid.client.SelendroidDriver"
            java.lang.Class.forName(r0)     // Catch: java.lang.ClassNotFoundException -> L37 java.lang.Throwable -> L60
            goto L39
        L37:
            r0 = 0
            goto L3a
        L39:
            r0 = 1
        L3a:
            if (r0 != 0) goto L44
            java.lang.String r0 = "io.selendroid.server.UncaughtExceptionHandling"
            java.lang.Class.forName(r0)     // Catch: java.lang.ClassNotFoundException -> L42 java.lang.Throwable -> L60
            goto L46
        L42:
            r0 = 0
            goto L47
        L44:
            r0 = 1
            goto L4a
        L46:
            r0 = 1
        L47:
            if (r0 != 0) goto L44
            r0 = 0
        L4a:
            if (r0 != 0) goto L5a
            java.lang.String r0 = "com.facebook.cam.CamInstrumentationTestRunner"
            java.lang.Class.forName(r0)     // Catch: java.lang.ClassNotFoundException -> L52 java.lang.Throwable -> L60
            goto L54
        L52:
            r0 = 0
            goto L55
        L54:
            r0 = 1
        L55:
            if (r0 != 0) goto L5a
            com.facebook.testenv.TestEnvironment.sIsTest = r3     // Catch: java.lang.Throwable -> L60
            goto L21
        L5a:
            com.facebook.testenv.TestEnvironment.sIsTest = r1     // Catch: java.lang.Throwable -> L60
            goto L21
        L5d:
            r4 = 1
        L5e:
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L60
            return r4
        L60:
            r0 = move-exception
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L60
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.testenv.TestEnvironment.isTest():boolean");
    }
}
