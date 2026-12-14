package kotlin;

import java.util.List;

/* renamed from: X.0KX, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0KX {
    public final List<C0KW<?, ?>> A00 = AnonymousClass001.A0m();

    /* JADX WARN: Code restructure failed: missing block: B:15:0x0030, code lost:
    
        if (r6.isAssignableFrom(r1.A02) == false) goto L13;
     */
    @androidx.annotation.NonNull
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized <Z, R> java.util.List<java.lang.Class<R>> A00(@androidx.annotation.NonNull java.lang.Class<Z> r5, @androidx.annotation.NonNull java.lang.Class<R> r6) {
        /*
            r4 = this;
            monitor-enter(r4)
            java.util.ArrayList r3 = kotlin.AnonymousClass001.A0m()     // Catch: java.lang.Throwable -> L3b
            boolean r0 = r6.isAssignableFrom(r5)     // Catch: java.lang.Throwable -> L3b
            if (r0 == 0) goto Lf
            r3.add(r6)     // Catch: java.lang.Throwable -> L3b
            goto L39
        Lf:
            java.util.List<X.0KW<?, ?>> r0 = r4.A00     // Catch: java.lang.Throwable -> L3b
            java.util.Iterator r2 = r0.iterator()     // Catch: java.lang.Throwable -> L3b
        L15:
            boolean r0 = r2.hasNext()     // Catch: java.lang.Throwable -> L3b
            if (r0 == 0) goto L39
            java.lang.Object r1 = r2.next()     // Catch: java.lang.Throwable -> L3b
            X.0KW r1 = (kotlin.C0KW) r1     // Catch: java.lang.Throwable -> L3b
            java.lang.Class<Z> r0 = r1.A01     // Catch: java.lang.Throwable -> L3b
            boolean r0 = r0.isAssignableFrom(r5)     // Catch: java.lang.Throwable -> L3b
            if (r0 == 0) goto L32
            java.lang.Class<R> r0 = r1.A02     // Catch: java.lang.Throwable -> L3b
            boolean r1 = r6.isAssignableFrom(r0)     // Catch: java.lang.Throwable -> L3b
            r0 = 1
            if (r1 != 0) goto L33
        L32:
            r0 = 0
        L33:
            if (r0 == 0) goto L15
            r3.add(r6)     // Catch: java.lang.Throwable -> L3b
            goto L15
        L39:
            monitor-exit(r4)
            return r3
        L3b:
            r0 = move-exception
            monitor-exit(r4)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0KX.A00(java.lang.Class, java.lang.Class):java.util.List");
    }
}
