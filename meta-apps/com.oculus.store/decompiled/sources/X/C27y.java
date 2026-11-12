package X;

import android.util.Pair;
import java.util.Iterator;

/* JADX INFO: Add missing generic type declarations: [T] */
/* renamed from: X.27y, reason: invalid class name */
/* loaded from: classes.dex */
public final class C27y<T> extends C1U0<T> {
    public final /* synthetic */ C437927w A00;

    public C27y(C437927w c437927w) {
        this.A00 = c437927w;
    }

    @Override // X.C1U0
    public final void A03(float f) {
        try {
            C2DL.A00();
            C437927w c437927w = this.A00;
            synchronized (c437927w) {
                try {
                    if (c437927w.A03 == this) {
                        c437927w.A00 = f;
                        Iterator<Pair<InterfaceC40921wI<T>, InterfaceC40391vP>> it = c437927w.A06.iterator();
                        while (it.hasNext()) {
                            Pair<InterfaceC40921wI<T>, InterfaceC40391vP> next = it.next();
                            synchronized (next) {
                                try {
                                    ((InterfaceC40921wI) next.first).AGP(f);
                                } finally {
                                }
                            }
                        }
                    }
                } catch (Throwable th) {
                    throw th;
                }
            }
        } finally {
            C2DL.A00();
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:23:0x0050  */
    @Override // X.C1U0
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final /* bridge */ /* synthetic */ void A04(java.lang.Object r12, int r13) {
        /*
            r11 = this;
            java.io.Closeable r12 = (java.io.Closeable) r12
            X.C2DL.A00()     // Catch: java.lang.Throwable -> L9c
            X.27w r7 = r11.A00     // Catch: java.lang.Throwable -> L9c
            monitor-enter(r7)     // Catch: java.lang.Throwable -> L9c
            X.27y r0 = r7.A03     // Catch: java.lang.Throwable -> L99
            if (r0 == r11) goto Lf
            monitor-exit(r7)     // Catch: java.lang.Throwable -> L99
            goto L95
        Lf:
            java.io.Closeable r0 = r7.A04     // Catch: java.lang.Throwable -> L99
            X.C437927w.A05(r0)     // Catch: java.lang.Throwable -> L99
            r8 = 0
            r7.A04 = r8     // Catch: java.lang.Throwable -> L99
            java.util.concurrent.CopyOnWriteArraySet<android.util.Pair<X.1wI<T>, X.1vP>> r0 = r7.A06     // Catch: java.lang.Throwable -> L99
            java.util.Iterator r10 = r0.iterator()     // Catch: java.lang.Throwable -> L99
            int r9 = r0.size()     // Catch: java.lang.Throwable -> L99
            r6 = 1
            r5 = r13 & 1
            if (r5 != r6) goto L32
            r0.clear()     // Catch: java.lang.Throwable -> L99
            X.27x r4 = r7.A07     // Catch: java.lang.Throwable -> L99
            K r0 = r7.A05     // Catch: java.lang.Throwable -> L99
            r4.A01(r7, r0)     // Catch: java.lang.Throwable -> L99
        L30:
            monitor-exit(r7)     // Catch: java.lang.Throwable -> L99
            goto L52
        L32:
            X.27x r4 = r7.A07     // Catch: java.lang.Throwable -> L99
            boolean r0 = r4 instanceof X.C40991wP     // Catch: java.lang.Throwable -> L99
            if (r0 == 0) goto L46
            r0 = r12
            X.1tl r0 = (X.C39501tl) r0     // Catch: java.lang.Throwable -> L99
            if (r0 == 0) goto L50
            X.1tl r0 = X.C39501tl.A01(r0)     // Catch: java.lang.Throwable -> L99
        L41:
            r7.A04 = r0     // Catch: java.lang.Throwable -> L99
            r7.A01 = r13     // Catch: java.lang.Throwable -> L99
            goto L30
        L46:
            r0 = r12
            X.1ut r0 = (X.AbstractC40081ut) r0     // Catch: java.lang.Throwable -> L99
            if (r0 == 0) goto L50
            X.1ut r0 = r0.A04()     // Catch: java.lang.Throwable -> L99
            goto L41
        L50:
            r0 = 0
            goto L41
        L52:
            boolean r0 = r10.hasNext()     // Catch: java.lang.Throwable -> L9c
            if (r0 == 0) goto L95
            java.lang.Object r3 = r10.next()     // Catch: java.lang.Throwable -> L9c
            android.util.Pair r3 = (android.util.Pair) r3     // Catch: java.lang.Throwable -> L9c
            monitor-enter(r3)     // Catch: java.lang.Throwable -> L9c
            if (r5 != r6) goto L89
            java.lang.Object r2 = r3.second     // Catch: java.lang.Throwable -> L92
            X.1vP r2 = (X.InterfaceC40391vP) r2     // Catch: java.lang.Throwable -> L92
            r0 = r2
            X.27v r0 = (X.C437827v) r0     // Catch: java.lang.Throwable -> L92
            X.1vE r1 = r0.A05     // Catch: java.lang.Throwable -> L92
            java.lang.String r0 = r4.A03     // Catch: java.lang.Throwable -> L92
            r1.AGL(r2, r0, r8)     // Catch: java.lang.Throwable -> L92
            X.27v r0 = r7.A02     // Catch: java.lang.Throwable -> L92
            if (r0 == 0) goto L7c
            java.lang.Object r1 = r3.second     // Catch: java.lang.Throwable -> L92
            X.1vP r1 = (X.InterfaceC40391vP) r1     // Catch: java.lang.Throwable -> L92
            java.util.Map<java.lang.String, java.lang.Object> r0 = r0.A0B     // Catch: java.lang.Throwable -> L92
            r1.AJB(r0)     // Catch: java.lang.Throwable -> L92
        L7c:
            java.lang.Object r2 = r3.second     // Catch: java.lang.Throwable -> L92
            X.1vP r2 = (X.InterfaceC40391vP) r2     // Catch: java.lang.Throwable -> L92
            java.lang.String r1 = r4.A02     // Catch: java.lang.Throwable -> L92
            java.lang.Integer r0 = java.lang.Integer.valueOf(r9)     // Catch: java.lang.Throwable -> L92
            r2.AJA(r1, r0)     // Catch: java.lang.Throwable -> L92
        L89:
            java.lang.Object r0 = r3.first     // Catch: java.lang.Throwable -> L92
            X.1wI r0 = (X.InterfaceC40921wI) r0     // Catch: java.lang.Throwable -> L92
            r0.AFW(r12, r13)     // Catch: java.lang.Throwable -> L92
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L92
            goto L52
        L92:
            r0 = move-exception
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L92
            goto L9b
        L95:
            X.C2DL.A00()
            return
        L99:
            r0 = move-exception
            monitor-exit(r7)     // Catch: java.lang.Throwable -> L99
        L9b:
            throw r0     // Catch: java.lang.Throwable -> L9c
        L9c:
            r0 = move-exception
            X.C2DL.A00()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C27y.A04(java.lang.Object, int):void");
    }
}
