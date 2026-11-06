package X;

import X.AbstractC34331kS;

/* renamed from: X.1k0, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC34071k0<S extends AbstractC34331kS<?>> {
    public int A00;
    public S[] A01;
    public int A02;

    /* JADX WARN: Removed duplicated region for block: B:10:0x0012 A[Catch: all -> 0x0045, TryCatch #0 {, blocks: (B:3:0x0001, B:5:0x0006, B:6:0x000a, B:7:0x000c, B:8:0x000e, B:10:0x0012, B:11:0x0018, B:14:0x001e, B:16:0x0029, B:17:0x0032, B:19:0x0037), top: B:25:0x0001 }] */
    /* JADX WARN: Removed duplicated region for block: B:13:0x001d  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final S A08() {
        /*
            r4 = this;
            monitor-enter(r4)
            S extends X.1kS<?>[] r0 = r4.A01     // Catch: java.lang.Throwable -> L45
            r1 = 2
            if (r0 != 0) goto L32
            X.1kS[] r0 = r4.A0B(r1)     // Catch: java.lang.Throwable -> L45
        La:
            r4.A01 = r0     // Catch: java.lang.Throwable -> L45
        Lc:
            int r3 = r4.A02     // Catch: java.lang.Throwable -> L45
        Le:
            r2 = r0[r3]     // Catch: java.lang.Throwable -> L45
            if (r2 != 0) goto L18
            X.1kS r2 = r4.A0A()     // Catch: java.lang.Throwable -> L45
            r0[r3] = r2     // Catch: java.lang.Throwable -> L45
        L18:
            int r3 = r3 + 1
            int r1 = r0.length     // Catch: java.lang.Throwable -> L45
            if (r3 < r1) goto L1e
            r3 = 0
        L1e:
            java.lang.String r1 = "null cannot be cast to non-null type kotlinx.coroutines.flow.internal.AbstractSharedFlowSlot<kotlin.Any>"
            X.C12060fs.A0Y(r2, r1)     // Catch: java.lang.Throwable -> L45
            boolean r1 = r2.A00(r4)     // Catch: java.lang.Throwable -> L45
            if (r1 == 0) goto Le
            r4.A02 = r3     // Catch: java.lang.Throwable -> L45
            int r0 = r4.A00     // Catch: java.lang.Throwable -> L45
            int r0 = r0 + 1
            r4.A00 = r0     // Catch: java.lang.Throwable -> L45
            goto L43
        L32:
            int r2 = r4.A00     // Catch: java.lang.Throwable -> L45
            int r1 = r0.length     // Catch: java.lang.Throwable -> L45
            if (r2 < r1) goto Lc
            int r1 = r1 * 2
            java.lang.Object[] r0 = java.util.Arrays.copyOf(r0, r1)     // Catch: java.lang.Throwable -> L45
            X.C12060fs.A0L(r0)     // Catch: java.lang.Throwable -> L45
            X.1kS[] r0 = (X.AbstractC34331kS[]) r0     // Catch: java.lang.Throwable -> L45
            goto La
        L43:
            monitor-exit(r4)
            return r2
        L45:
            r0 = move-exception
            monitor-exit(r4)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC34071k0.A08():X.1kS");
    }

    public final void A09(S s) {
        int i;
        InterfaceC17170qF<C2RN>[] interfaceC17170qFArrA01;
        synchronized (this) {
            int i2 = this.A00 - 1;
            this.A00 = i2;
            if (i2 == 0) {
                this.A02 = 0;
            }
            C12060fs.A0Y(s, "null cannot be cast to non-null type kotlinx.coroutines.flow.internal.AbstractSharedFlowSlot<kotlin.Any>");
            interfaceC17170qFArrA01 = s.A01(this);
        }
        for (InterfaceC17170qF<C2RN> interfaceC17170qF : interfaceC17170qFArrA01) {
            if (interfaceC17170qF != null) {
                interfaceC17170qF.AKw(C2RN.A00);
            }
        }
    }

    public abstract S A0A();

    public abstract S[] A0B(int i);
}
