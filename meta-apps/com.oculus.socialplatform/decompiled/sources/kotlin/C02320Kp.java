package kotlin;

import java.util.List;
import java.util.Map;

/* renamed from: X.0Kp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02320Kp {
    public final List<String> A00 = AnonymousClass001.A0m();
    public final Map<String, List<C02310Ko<?, ?>>> A01 = AnonymousClass001.A0p();

    /* JADX WARN: Code restructure failed: missing block: B:15:0x003c, code lost:
    
        if (r8.isAssignableFrom(r2.A02) == false) goto L15;
     */
    @androidx.annotation.NonNull
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized <T, R> java.util.List<java.lang.Class<R>> A00(@androidx.annotation.NonNull java.lang.Class<T> r7, @androidx.annotation.NonNull java.lang.Class<R> r8) {
        /*
            r6 = this;
            monitor-enter(r6)
            java.util.ArrayList r4 = kotlin.AnonymousClass001.A0m()     // Catch: java.lang.Throwable -> L4f
            java.util.List<java.lang.String> r0 = r6.A00     // Catch: java.lang.Throwable -> L4f
            java.util.Iterator r5 = r0.iterator()     // Catch: java.lang.Throwable -> L4f
        Lb:
            boolean r0 = r5.hasNext()     // Catch: java.lang.Throwable -> L4f
            if (r0 == 0) goto L4d
            java.lang.String r1 = kotlin.AnonymousClass001.A0d(r5)     // Catch: java.lang.Throwable -> L4f
            java.util.Map<java.lang.String, java.util.List<X.0Ko<?, ?>>> r0 = r6.A01     // Catch: java.lang.Throwable -> L4f
            java.util.List r0 = kotlin.AnonymousClass001.A0u(r1, r0)     // Catch: java.lang.Throwable -> L4f
            if (r0 == 0) goto Lb
            java.util.Iterator r3 = r0.iterator()     // Catch: java.lang.Throwable -> L4f
        L21:
            boolean r0 = r3.hasNext()     // Catch: java.lang.Throwable -> L4f
            if (r0 == 0) goto Lb
            java.lang.Object r2 = r3.next()     // Catch: java.lang.Throwable -> L4f
            X.0Ko r2 = (kotlin.C02310Ko) r2     // Catch: java.lang.Throwable -> L4f
            java.lang.Class<T> r0 = r2.A01     // Catch: java.lang.Throwable -> L4f
            boolean r0 = r0.isAssignableFrom(r7)     // Catch: java.lang.Throwable -> L4f
            if (r0 == 0) goto L3e
            java.lang.Class<R> r0 = r2.A02     // Catch: java.lang.Throwable -> L4f
            boolean r1 = r8.isAssignableFrom(r0)     // Catch: java.lang.Throwable -> L4f
            r0 = 1
            if (r1 != 0) goto L3f
        L3e:
            r0 = 0
        L3f:
            if (r0 == 0) goto L21
            java.lang.Class<R> r1 = r2.A02     // Catch: java.lang.Throwable -> L4f
            boolean r0 = r4.contains(r1)     // Catch: java.lang.Throwable -> L4f
            if (r0 != 0) goto L21
            r4.add(r1)     // Catch: java.lang.Throwable -> L4f
            goto L21
        L4d:
            monitor-exit(r6)
            return r4
        L4f:
            r0 = move-exception
            monitor-exit(r6)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C02320Kp.A00(java.lang.Class, java.lang.Class):java.util.List");
    }
}
