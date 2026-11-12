package X;

/* renamed from: X.1Ml, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C26141Ml {
    public C1NW A00;
    public C1M9 A01;
    public C1O8 A02;
    public boolean A03;
    public final C1MH A04;
    public final C1OI A05;
    public final C1M4 A06;
    public final C1MG A07;
    public final C26151Mm A08;
    public final C1M7 A09;

    public C26141Ml(C1MH c1mh, C1OI c1oi, C1M4 c1m4, C1MG c1mg, C1M7 c1m7) {
        this.A09 = c1m7;
        this.A07 = c1mg;
        this.A04 = c1mh;
        this.A06 = c1m4;
        this.A05 = c1oi;
        this.A08 = new C26151Mm(c1mh, c1oi, c1m4, c1mg.A05);
    }

    public final void A00() {
        synchronized (this.A07) {
            this.A03 = true;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:15:0x0026 A[Catch: all -> 0x004c, TryCatch #0 {, blocks: (B:4:0x0003, B:6:0x0008, B:8:0x000e, B:10:0x0012, B:12:0x0022, B:15:0x0026, B:17:0x002a, B:20:0x0035, B:22:0x0041, B:13:0x0024), top: B:29:0x0003 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A01() {
        /*
            r5 = this;
            X.1MG r3 = r5.A07
            monitor-enter(r3)
            X.1NW r0 = r5.A00     // Catch: java.lang.Throwable -> L4c
            r4 = 1
            if (r0 != 0) goto L24
            X.1M7 r0 = r5.A09     // Catch: java.lang.Throwable -> L4c
            X.1M9 r1 = r0.A04     // Catch: java.lang.Throwable -> L4c
            if (r1 == 0) goto L26
            int r0 = r1.A02     // Catch: java.lang.Throwable -> L4c
            if (r0 != 0) goto L26
            X.1NW r2 = r1.A0E     // Catch: java.lang.Throwable -> L4c
            X.1MH r0 = r2.A02     // Catch: java.lang.Throwable -> L4c
            X.1Kw r1 = r0.A0A     // Catch: java.lang.Throwable -> L4c
            X.1MH r0 = r5.A04     // Catch: java.lang.Throwable -> L4c
            X.1Kw r0 = r0.A0A     // Catch: java.lang.Throwable -> L4c
            boolean r0 = X.AbstractC25731Ku.A0F(r1, r0)     // Catch: java.lang.Throwable -> L4c
            if (r0 == 0) goto L26
            r5.A00 = r2     // Catch: java.lang.Throwable -> L4c
        L24:
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L4c
            goto L4b
        L26:
            X.1O8 r0 = r5.A02     // Catch: java.lang.Throwable -> L4c
            if (r0 == 0) goto L35
            int r1 = r0.A00     // Catch: java.lang.Throwable -> L4c
            java.util.List<X.1NW> r0 = r0.A01     // Catch: java.lang.Throwable -> L4c
            int r0 = r0.size()     // Catch: java.lang.Throwable -> L4c
            if (r1 >= r0) goto L35
            goto L24
        L35:
            X.1Mm r2 = r5.A08     // Catch: java.lang.Throwable -> L4c
            int r1 = r2.A00     // Catch: java.lang.Throwable -> L4c
            java.util.List<java.net.Proxy> r0 = r2.A02     // Catch: java.lang.Throwable -> L4c
            int r0 = r0.size()     // Catch: java.lang.Throwable -> L4c
            if (r1 < r0) goto L24
            java.util.List<X.1NW> r0 = r2.A03     // Catch: java.lang.Throwable -> L4c
            boolean r0 = r0.isEmpty()     // Catch: java.lang.Throwable -> L4c
            if (r0 == 0) goto L24
            r4 = 0
            goto L24
        L4b:
            return r4
        L4c:
            r0 = move-exception
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L4c
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C26141Ml.A01():boolean");
    }
}
