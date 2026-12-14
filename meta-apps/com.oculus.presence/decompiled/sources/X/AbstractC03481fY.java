package X;

import java.util.Set;

/* renamed from: X.1fY, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC03481fY extends C1fR implements InterfaceC03951h2, InterfaceC04641ik {
    public final C1fk A00;
    public final Set A01;

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public AbstractC03481fY(android.content.Context r13, android.os.Looper r14, X.InterfaceC04361iA r15, X.InterfaceC04401iH r16, X.C1fk r17, int r18) {
        /*
            r12 = this;
            java.lang.Object r3 = X.C1Yc.A07
            monitor-enter(r3)
            X.1Yc r0 = X.C1Yc.A06     // Catch: java.lang.Throwable -> L5b
            r4 = r13
            if (r0 != 0) goto L17
            android.content.Context r2 = r13.getApplicationContext()     // Catch: java.lang.Throwable -> L5b
            android.os.Looper r1 = r13.getMainLooper()     // Catch: java.lang.Throwable -> L5b
            X.1Yc r0 = new X.1Yc     // Catch: java.lang.Throwable -> L5b
            r0.<init>(r2, r1)     // Catch: java.lang.Throwable -> L5b
            X.C1Yc.A06 = r0     // Catch: java.lang.Throwable -> L5b
        L17:
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L5b
            X.1Yc r9 = X.C1Yc.A06
            X.1V1 r6 = X.C1V1.A00
            X.C0xF.A01(r15)
            r1 = r16
            X.C0xF.A01(r1)
            X.1i2 r7 = new X.1i2
            r7.<init>(r15)
            X.1i1 r8 = new X.1i1
            r8.<init>(r1)
            r0 = r17
            java.lang.String r10 = r0.A03
            r3 = r12
            r5 = r14
            r11 = r18
            r3.<init>(r4, r5, r6, r7, r8, r9, r10, r11)
            r12.A00 = r0
            java.util.Set r2 = r0.A05
            java.util.Iterator r1 = r2.iterator()
        L41:
            boolean r0 = r1.hasNext()
            if (r0 == 0) goto L58
            java.lang.Object r0 = r1.next()
            boolean r0 = r2.contains(r0)
            if (r0 != 0) goto L41
            java.lang.String r0 = "Expanding scopes is not permitted, use implied scopes instead"
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0Z(r0)
            throw r0
        L58:
            r12.A01 = r2
            return
        L5b:
            r0 = move-exception
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L5b
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC03481fY.<init>(android.content.Context, android.os.Looper, X.1iA, X.1iH, X.1fk, int):void");
    }
}
