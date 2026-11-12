package X;

/* renamed from: X.0Uk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C07360Uk implements C05J {
    public C05J A00;
    public C05P A01;
    public boolean A03;
    public final C0WT A05;
    public final C0VD A06;
    public boolean A02 = true;
    public boolean A04 = C07Q.A03(C07O.A2a);

    public C07360Uk(C0W8 c0w8, C0WT c0wt) {
        this.A05 = c0wt;
        this.A06 = new C0VD(c0w8);
    }

    /* JADX WARN: Removed duplicated region for block: B:26:0x0063  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final long A00(boolean r8) {
        /*
            r7 = this;
            X.05P r0 = r7.A01
            if (r0 == 0) goto L1c
            boolean r0 = r0.ABY()
            if (r0 != 0) goto L1c
            X.05P r0 = r7.A01
            boolean r0 = r0.ABt()
            if (r0 != 0) goto L2d
            if (r8 != 0) goto L1c
            X.05P r0 = r7.A01
            boolean r0 = r0.AAq()
            if (r0 == 0) goto L2d
        L1c:
            r0 = 1
            r7.A02 = r0
            boolean r0 = r7.A03
            if (r0 == 0) goto L28
            X.0VD r0 = r7.A06
            r0.A00()
        L28:
            long r0 = r7.A8s()
            return r0
        L2d:
            X.05J r6 = r7.A00
            r6.getClass()
            long r3 = r6.A8s()
            boolean r0 = r7.A02
            if (r0 == 0) goto L52
            X.0VD r5 = r7.A06
            long r1 = r5.A8s()
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 >= 0) goto L48
            r5.A01()
            goto L28
        L48:
            r0 = 0
            r7.A02 = r0
            boolean r0 = r7.A03
            if (r0 == 0) goto L52
            r5.A00()
        L52:
            X.0VD r2 = r7.A06
            r2.A02(r3)
            X.05M r1 = r6.A8m()
            X.05M r0 = r2.A00
            boolean r0 = r1.equals(r0)
            if (r0 != 0) goto L28
            r2.AM6(r1)
            X.0WT r0 = r7.A05
            r0.AFl(r1)
            goto L28
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C07360Uk.A00(boolean):long");
    }

    public final void A01(C05P c05p) throws C01T {
        C05J c05j;
        C05J c05jA8G = c05p.A8G();
        if (c05jA8G == null || c05jA8G == (c05j = this.A00)) {
            return;
        }
        if (c05j != null) {
            throw C01T.A01(new IllegalStateException("Multiple renderer media clocks enabled."), 1000);
        }
        this.A00 = c05jA8G;
        this.A01 = c05p;
        c05jA8G.AM6(this.A06.A00);
    }

    @Override // X.C05J
    public final C05M A8m() {
        C05J c05j = this.A00;
        return c05j != null ? c05j.A8m() : this.A06.A00;
    }

    @Override // X.C05J
    public final long A8s() {
        if (this.A02) {
            return this.A06.A8s();
        }
        C05J c05j = this.A00;
        c05j.getClass();
        return c05j.A8s();
    }

    @Override // X.C05J
    public final boolean AAr() {
        if (this.A02) {
            return false;
        }
        C05J c05j = this.A00;
        c05j.getClass();
        return c05j.AAr();
    }

    @Override // X.C05J
    public final void AM6(C05M c05m) {
        C05J c05j = this.A00;
        if (c05j != null) {
            c05j.AM6(c05m);
            c05m = this.A00.A8m();
        }
        this.A06.AM6(c05m);
        if (this.A04) {
            this.A05.AFl(c05m);
        }
    }
}
