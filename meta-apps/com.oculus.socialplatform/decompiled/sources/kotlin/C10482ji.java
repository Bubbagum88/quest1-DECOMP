package kotlin;

/* renamed from: X.2ji, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10482ji {
    public static C10492jj A00;
    public static volatile boolean A01;

    /* JADX WARN: Finally extract failed */
    /* JADX WARN: Removed duplicated region for block: B:24:0x0065  */
    /* JADX WARN: Removed duplicated region for block: B:34:0x0083  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A01(android.content.Context r4, @javax.annotation.Nullable kotlin.C25G r5, @javax.annotation.Nullable kotlin.C12462so r6) {
        /*
            r1 = 1
            kotlin.C47B.A00()
            boolean r0 = kotlin.C10482ji.A01
            if (r0 == 0) goto L26
            java.lang.Class<X.2ji> r3 = kotlin.C10482ji.class
            java.lang.String r2 = "Fresco has already been initialized! `Fresco.initialize(...)` should only be called 1 single time to avoid memory leaks!"
            X.0Nz r1 = kotlin.C0Ny.A00
            r0 = 5
            boolean r0 = r1.isLoggable(r0)
            if (r0 == 0) goto L1c
            java.lang.String r0 = r3.getSimpleName()
            r1.w(r0, r2)
        L1c:
            boolean r0 = kotlin.AnonymousClass178.A01()
            if (r0 != 0) goto L5f
            kotlin.C47B.A00()
            goto L29
        L26:
            kotlin.C10482ji.A01 = r1
            goto L1c
        L29:
            java.lang.String r0 = "com.facebook.imagepipeline.nativecode.NativeCodeInitializer"
            java.lang.Class r2 = java.lang.Class.forName(r0)     // Catch: java.lang.reflect.InvocationTargetException -> L3c java.lang.IllegalAccessException -> L42 java.lang.ClassNotFoundException -> L48 java.lang.NoSuchMethodException -> L4e java.lang.Throwable -> L57
            java.lang.String r1 = "init"
            java.lang.Class<android.content.Context> r0 = android.content.Context.class
            java.lang.reflect.Method r1 = kotlin.AnonymousClass001.A0l(r0, r2, r1)     // Catch: java.lang.reflect.InvocationTargetException -> L3c java.lang.IllegalAccessException -> L42 java.lang.ClassNotFoundException -> L48 java.lang.NoSuchMethodException -> L4e java.lang.Throwable -> L57
            r0 = 0
            kotlin.C1Gd.A1N(r4, r0, r1)     // Catch: java.lang.reflect.InvocationTargetException -> L3c java.lang.IllegalAccessException -> L42 java.lang.ClassNotFoundException -> L48 java.lang.NoSuchMethodException -> L4e java.lang.Throwable -> L57
            goto L5c
        L3c:
            X.0qZ r0 = new X.0qZ     // Catch: java.lang.Throwable -> L57
            r0.<init>()     // Catch: java.lang.Throwable -> L57
            goto L53
        L42:
            X.0qZ r0 = new X.0qZ     // Catch: java.lang.Throwable -> L57
            r0.<init>()     // Catch: java.lang.Throwable -> L57
            goto L53
        L48:
            X.0qZ r0 = new X.0qZ     // Catch: java.lang.Throwable -> L57
            r0.<init>()     // Catch: java.lang.Throwable -> L57
            goto L53
        L4e:
            X.0qZ r0 = new X.0qZ     // Catch: java.lang.Throwable -> L57
            r0.<init>()     // Catch: java.lang.Throwable -> L57
        L53:
            kotlin.AnonymousClass178.A00(r0)     // Catch: java.lang.Throwable -> L57
            goto L5c
        L57:
            r0 = move-exception
            kotlin.C47B.A00()
            throw r0
        L5c:
            kotlin.C47B.A00()
        L5f:
            android.content.Context r3 = r4.getApplicationContext()
            if (r6 != 0) goto L83
            java.lang.Class<X.2sc> r2 = kotlin.C12362sc.class
            monitor-enter(r2)
            kotlin.C47B.A00()     // Catch: java.lang.Throwable -> L80
            r0 = 0
            kotlin.C2PO.A0K(r3, r0)     // Catch: java.lang.Throwable -> L80
            X.2sp r1 = new X.2sp     // Catch: java.lang.Throwable -> L80
            r1.<init>(r3)     // Catch: java.lang.Throwable -> L80
            X.2so r0 = new X.2so     // Catch: java.lang.Throwable -> L80
            r0.<init>(r1)     // Catch: java.lang.Throwable -> L80
            kotlin.C12362sc.A07(r0)     // Catch: java.lang.Throwable -> L80
            kotlin.C47B.A00()     // Catch: java.lang.Throwable -> L80
            goto L87
        L80:
            r0 = move-exception
            monitor-exit(r2)
            throw r0
        L83:
            kotlin.C12362sc.A07(r6)
            goto L88
        L87:
            monitor-exit(r2)
        L88:
            kotlin.C47B.A00()
            X.2jj r0 = new X.2jj
            r0.<init>(r3, r5)
            kotlin.C10482ji.A00 = r0
            kotlin.C13852wf.A01 = r0
            kotlin.C47B.A00()
            kotlin.C47B.A00()
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C10482ji.A01(android.content.Context, X.25G, X.2so):void");
    }

    public static C13602vo A00() {
        C10492jj c10492jj = A00;
        return new C13602vo(c10492jj.A00, c10492jj.A01, c10492jj.A02);
    }
}
