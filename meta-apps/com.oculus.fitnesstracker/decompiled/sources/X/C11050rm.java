package X;

/* renamed from: X.0rm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11050rm {
    public static C11040rl A00;
    public static volatile boolean A01;

    /* JADX WARN: Removed duplicated region for block: B:24:0x0066 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A02(android.content.Context r5, X.C11e r6) {
        /*
            r4 = 0
            r1 = 1
            X.AnonymousClass148.A00()
            boolean r0 = X.C11050rm.A01
            if (r0 == 0) goto L27
            java.lang.Class<X.0rm> r3 = X.C11050rm.class
            java.lang.String r2 = "Fresco has already been initialized! `Fresco.initialize(...)` should only be called 1 single time to avoid memory leaks!"
            X.0GG r1 = X.C0GF.A00
            r0 = 5
            boolean r0 = r1.A4j(r0)
            if (r0 == 0) goto L1d
            java.lang.String r0 = r3.getSimpleName()
            r1.A8X(r0, r2)
        L1d:
            boolean r0 = X.C05510dD.A01()
            if (r0 != 0) goto L5f
            X.AnonymousClass148.A00()
            goto L2a
        L27:
            X.C11050rm.A01 = r1
            goto L1d
        L2a:
            java.lang.String r0 = "com.facebook.imagepipeline.nativecode.NativeCodeInitializer"
            java.lang.Class r2 = java.lang.Class.forName(r0)     // Catch: java.lang.NoSuchMethodException -> L3c java.lang.IllegalAccessException -> L42 java.lang.ClassNotFoundException -> L48 java.lang.reflect.InvocationTargetException -> L4e java.lang.Throwable -> L57
            java.lang.String r1 = "init"
            java.lang.Class<android.content.Context> r0 = android.content.Context.class
            java.lang.reflect.Method r0 = X.C06910gm.A0t(r0, r2, r1)     // Catch: java.lang.NoSuchMethodException -> L3c java.lang.IllegalAccessException -> L42 java.lang.ClassNotFoundException -> L48 java.lang.reflect.InvocationTargetException -> L4e java.lang.Throwable -> L57
            X.C06910gm.A1G(r5, r4, r0)     // Catch: java.lang.NoSuchMethodException -> L3c java.lang.IllegalAccessException -> L42 java.lang.ClassNotFoundException -> L48 java.lang.reflect.InvocationTargetException -> L4e java.lang.Throwable -> L57
            goto L5c
        L3c:
            X.0MX r0 = new X.0MX     // Catch: java.lang.Throwable -> L57
            r0.<init>()     // Catch: java.lang.Throwable -> L57
            goto L53
        L42:
            X.0MX r0 = new X.0MX     // Catch: java.lang.Throwable -> L57
            r0.<init>()     // Catch: java.lang.Throwable -> L57
            goto L53
        L48:
            X.0MX r0 = new X.0MX     // Catch: java.lang.Throwable -> L57
            r0.<init>()     // Catch: java.lang.Throwable -> L57
            goto L53
        L4e:
            X.0MX r0 = new X.0MX     // Catch: java.lang.Throwable -> L57
            r0.<init>()     // Catch: java.lang.Throwable -> L57
        L53:
            X.C05510dD.A00(r0)     // Catch: java.lang.Throwable -> L57
            goto L5c
        L57:
            r0 = move-exception
            X.AnonymousClass148.A00()
            throw r0
        L5c:
            X.AnonymousClass148.A00()
        L5f:
            android.content.Context r4 = r5.getApplicationContext()
            java.lang.Class<X.11d> r3 = X.C140811d.class
            monitor-enter(r3)
            X.11d r0 = X.C140811d.A0I     // Catch: java.lang.Throwable -> L97
            if (r0 == 0) goto L7c
            java.lang.String r2 = "ImagePipelineFactory has already been initialized! `ImagePipelineFactory.initialize(...)` should only be called once to avoid unexpected behavior."
            X.0GG r1 = X.C0GF.A00     // Catch: java.lang.Throwable -> L97
            r0 = 5
            boolean r0 = r1.A4j(r0)     // Catch: java.lang.Throwable -> L97
            if (r0 == 0) goto L7c
            java.lang.String r0 = r3.getSimpleName()     // Catch: java.lang.Throwable -> L97
            r1.A8X(r0, r2)     // Catch: java.lang.Throwable -> L97
        L7c:
            X.11d r0 = new X.11d     // Catch: java.lang.Throwable -> L97
            r0.<init>(r6)     // Catch: java.lang.Throwable -> L97
            X.C140811d.A0I = r0     // Catch: java.lang.Throwable -> L97
            monitor-exit(r3)
            X.AnonymousClass148.A00()
            X.0rl r0 = new X.0rl
            r0.<init>(r4)
            X.C11050rm.A00 = r0
            X.C09800pW.A01 = r0
            X.AnonymousClass148.A00()
            X.AnonymousClass148.A00()
            return
        L97:
            r0 = move-exception
            monitor-exit(r3)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C11050rm.A02(android.content.Context, X.11e):void");
    }

    public static C11060rn A00() {
        C11040rl c11040rl = A00;
        return new C11060rn(c11040rl.A00, c11040rl.A01, c11040rl.A02);
    }

    public static C143612m A01() {
        C140811d c140811d = C140811d.A0I;
        C0G7.A02(c140811d, "ImagePipelineFactory was not initialized!");
        return c140811d.A07();
    }
}
