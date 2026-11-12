package X;

/* JADX INFO: Add missing generic type declarations: [T] */
/* renamed from: X.29V, reason: invalid class name */
/* loaded from: classes.dex */
public final class C29V<T> extends C28W<T> {
    public int A00 = 0;
    public C28W A01 = null;
    public C28W A02 = null;
    public final /* synthetic */ C2A0 A03;

    public C29V(C2A0 c2a0) {
        this.A03 = c2a0;
        if (A02()) {
            return;
        }
        A0C(AnonymousClass000.A0d("No data source supplier or supplier returned null."), null);
    }

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r1v0 X.29V) */
    public static synchronized C28W A00(C29V c29v) {
        C28W c28w;
        synchronized (c29v) {
            c28w = c29v.A02;
        }
        return c28w;
    }

    public static void A01(C28W c28w, C29V c29v) {
        synchronized (c29v) {
            if (c29v.A09() || c28w != c29v.A01) {
                return;
            }
            c29v.A01 = null;
            if (c28w != A00(c29v) && c28w != null) {
                c28w.A0E();
            }
            if (c29v.A02()) {
                return;
            }
            c29v.A0C(c28w.A05(), c28w.A04);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:11:0x0022 A[DONT_GENERATE] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private boolean A02() {
        /*
            r4 = this;
            r3 = r4
            monitor-enter(r3)
            boolean r0 = r4.A09()     // Catch: java.lang.Throwable -> L51
            if (r0 != 0) goto L22
            int r1 = r4.A00     // Catch: java.lang.Throwable -> L51
            X.2A0 r0 = r4.A03     // Catch: java.lang.Throwable -> L51
            java.util.List r2 = r0.A00     // Catch: java.lang.Throwable -> L51
            int r0 = r2.size()     // Catch: java.lang.Throwable -> L51
            if (r1 >= r0) goto L22
            int r1 = r4.A00     // Catch: java.lang.Throwable -> L51
            int r0 = r1 + 1
            r4.A00 = r0     // Catch: java.lang.Throwable -> L51
            java.lang.Object r0 = r2.get(r1)     // Catch: java.lang.Throwable -> L51
            X.1ta r0 = (X.InterfaceC39391ta) r0     // Catch: java.lang.Throwable -> L51
            monitor-exit(r3)
            goto L24
        L22:
            monitor-exit(r3)
            r0 = 0
        L24:
            r2 = 0
            if (r0 == 0) goto L2d
            java.lang.Object r2 = r0.get()
            X.28W r2 = (X.C28W) r2
        L2d:
            monitor-enter(r3)
            boolean r0 = r4.A09()     // Catch: java.lang.Throwable -> L4e
            if (r0 == 0) goto L35
            goto L46
        L35:
            r4.A01 = r2     // Catch: java.lang.Throwable -> L4e
            monitor-exit(r3)
            if (r2 == 0) goto L4c
            X.29g r1 = new X.29g
            r1.<init>()
            X.0k6 r0 = X.C14120k6.A00
            r2.A07(r1, r0)
            r0 = 1
            return r0
        L46:
            monitor-exit(r3)
            if (r2 == 0) goto L4c
            r2.A0E()
        L4c:
            r0 = 0
            return r0
        L4e:
            r0 = move-exception
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L4e
            throw r0
        L51:
            r0 = move-exception
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L51
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C29V.A02():boolean");
    }

    @Override // X.C28W
    public final synchronized T A0D() {
        C28W c28wA00;
        c28wA00 = A00(this);
        return c28wA00 != null ? (T) c28wA00.A0D() : null;
    }

    @Override // X.C28W
    public final boolean A0E() {
        synchronized (this) {
            if (!super.A0E()) {
                return false;
            }
            C28W c28w = this.A01;
            this.A01 = null;
            C28W c28w2 = this.A02;
            this.A02 = null;
            if (c28w2 != null) {
                c28w2.A0E();
            }
            if (c28w == null) {
                return true;
            }
            c28w.A0E();
            return true;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:7:0x000e  */
    @Override // X.C28W
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized boolean A0F() {
        /*
            r2 = this;
            monitor-enter(r2)
            X.28W r0 = A00(r2)     // Catch: java.lang.Throwable -> L11
            if (r0 == 0) goto Le
            boolean r1 = r0.A0F()     // Catch: java.lang.Throwable -> L11
            r0 = 1
            if (r1 != 0) goto Lf
        Le:
            r0 = 0
        Lf:
            monitor-exit(r2)
            return r0
        L11:
            r0 = move-exception
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L11
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C29V.A0F():boolean");
    }
}
