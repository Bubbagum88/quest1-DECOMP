package X;

import java.io.Serializable;

/* renamed from: X.0Z5, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Z5 implements Serializable {
    public static final long serialVersionUID = 1;
    public C0ZD _rootNames;

    /* JADX WARN: Code restructure failed: missing block: B:9:0x002b, code lost:
    
        if (r2.length() > 0) goto L10;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized X.C0MJ A00(X.C0KZ r5, java.lang.Class r6) {
        /*
            r4 = this;
            monitor-enter(r4)
            X.0ZU r3 = new X.0ZU     // Catch: java.lang.Throwable -> L4a
            r3.<init>(r6)     // Catch: java.lang.Throwable -> L4a
            X.0ZD r0 = r4._rootNames     // Catch: java.lang.Throwable -> L4a
            if (r0 != 0) goto L3d
            r2 = 20
            r1 = 200(0xc8, float:2.8E-43)
            X.0ZD r0 = new X.0ZD     // Catch: java.lang.Throwable -> L4a
            r0.<init>(r2, r1)     // Catch: java.lang.Throwable -> L4a
            r4._rootNames = r0     // Catch: java.lang.Throwable -> L4a
        L15:
            X.0K6 r0 = r5.A07(r6)     // Catch: java.lang.Throwable -> L4a
            X.0LR r1 = r5.A06()     // Catch: java.lang.Throwable -> L4a
            X.0K9 r0 = r0.A09     // Catch: java.lang.Throwable -> L4a
            X.0bG r0 = r1.A08(r0)     // Catch: java.lang.Throwable -> L4a
            if (r0 == 0) goto L38
            java.lang.String r2 = r0._simpleName     // Catch: java.lang.Throwable -> L4a
            int r0 = r2.length()     // Catch: java.lang.Throwable -> L4a
            if (r0 <= 0) goto L38
        L2d:
            X.0MJ r1 = new X.0MJ     // Catch: java.lang.Throwable -> L4a
            r1.<init>(r2)     // Catch: java.lang.Throwable -> L4a
            X.0ZD r0 = r4._rootNames     // Catch: java.lang.Throwable -> L4a
            r0.put(r3, r1)     // Catch: java.lang.Throwable -> L4a
            goto L46
        L38:
            java.lang.String r2 = r6.getSimpleName()     // Catch: java.lang.Throwable -> L4a
            goto L2d
        L3d:
            java.lang.Object r0 = r0.get(r3)     // Catch: java.lang.Throwable -> L4a
            X.0MJ r0 = (X.C0MJ) r0     // Catch: java.lang.Throwable -> L4a
            if (r0 == 0) goto L15
            goto L48
        L46:
            monitor-exit(r4)
            return r1
        L48:
            monitor-exit(r4)
            return r0
        L4a:
            r0 = move-exception
            monitor-exit(r4)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0Z5.A00(X.0KZ, java.lang.Class):X.0MJ");
    }
}
