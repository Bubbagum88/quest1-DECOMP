package X;

/* renamed from: X.1Ax, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Ax {
    public static final Class A00;
    public static final boolean A01;

    /* JADX WARN: Code restructure failed: missing block: B:7:0x0011, code lost:
    
        if (java.lang.Class.forName("org.robolectric.Robolectric") == null) goto L8;
     */
    static {
        /*
            java.lang.String r0 = "libcore.io.Memory"
            java.lang.Class r0 = java.lang.Class.forName(r0)     // Catch: java.lang.Throwable -> L7
            goto L8
        L7:
            r0 = 0
        L8:
            X.C1Ax.A00 = r0
            java.lang.String r0 = "org.robolectric.Robolectric"
            java.lang.Class r1 = java.lang.Class.forName(r0)     // Catch: java.lang.Throwable -> L13
            r0 = 1
            if (r1 != 0) goto L14
        L13:
            r0 = 0
        L14:
            X.C1Ax.A01 = r0
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1Ax.<clinit>():void");
    }

    public static boolean A00() {
        return (A00 == null || A01) ? false : true;
    }
}
