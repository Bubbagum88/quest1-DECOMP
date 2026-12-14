package kotlin;

import java.io.Serializable;

/* renamed from: X.1uI, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1uI implements Serializable {
    public static final long serialVersionUID = 1;
    public C1y4<C1vA, C0qO> _rootNames;

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0039, code lost:
    
        if (kotlin.AnonymousClass001.A1R(r2.length()) == false) goto L14;
     */
    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<*>;LX/0q1<*>;)LX/0qO; */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized kotlin.C0qO A01(kotlin.C0q1 r5, java.lang.Class r6) {
        /*
            r4 = this;
            monitor-enter(r4)
            X.1vA r3 = new X.1vA     // Catch: java.lang.Throwable -> L4d
            r3.<init>(r6)     // Catch: java.lang.Throwable -> L4d
            X.1y4<X.1vA, X.0qO> r0 = r4._rootNames     // Catch: java.lang.Throwable -> L4d
            if (r0 != 0) goto L30
            r2 = 20
            r1 = 200(0xc8, float:2.8E-43)
            X.1y4 r0 = new X.1y4     // Catch: java.lang.Throwable -> L4d
            r0.<init>(r2, r1)     // Catch: java.lang.Throwable -> L4d
            r4._rootNames = r0     // Catch: java.lang.Throwable -> L4d
        L15:
            X.0pj r0 = r5.A05(r6)     // Catch: java.lang.Throwable -> L4d
            X.0qI r1 = r5.A02()     // Catch: java.lang.Throwable -> L4d
            X.0pl r0 = r0.A09     // Catch: java.lang.Throwable -> L4d
            X.1Ao r0 = r1.A0B(r0)     // Catch: java.lang.Throwable -> L4d
            if (r0 == 0) goto L3b
            java.lang.String r2 = r0._simpleName     // Catch: java.lang.Throwable -> L4d
            int r0 = r2.length()     // Catch: java.lang.Throwable -> L4d
            boolean r0 = kotlin.AnonymousClass001.A1R(r0)
            goto L39
        L30:
            java.lang.Object r0 = r0.get(r3)     // Catch: java.lang.Throwable -> L4d
            X.0qO r0 = (kotlin.C0qO) r0     // Catch: java.lang.Throwable -> L4d
            if (r0 == 0) goto L15
            goto L4b
        L39:
            if (r0 != 0) goto L3f
        L3b:
            java.lang.String r2 = r6.getSimpleName()     // Catch: java.lang.Throwable -> L4d
        L3f:
            X.0qO r1 = new X.0qO     // Catch: java.lang.Throwable -> L4d
            r1.<init>(r2)     // Catch: java.lang.Throwable -> L4d
            X.1y4<X.1vA, X.0qO> r0 = r4._rootNames     // Catch: java.lang.Throwable -> L4d
            r0.put(r3, r1)     // Catch: java.lang.Throwable -> L4d
            monitor-exit(r4)
            return r1
        L4b:
            monitor-exit(r4)
            return r0
        L4d:
            r0 = move-exception
            monitor-exit(r4)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1uI.A01(X.0q1, java.lang.Class):X.0qO");
    }

    public final C0qO A00(C0qE c0qE, C0q1<?> c0q1) {
        return A01(c0q1, c0qE._class);
    }
}
