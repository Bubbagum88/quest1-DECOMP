package X;

/* renamed from: X.0Uh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C07330Uh {
    public int A00 = 0;
    public boolean A01 = false;
    public boolean A02 = false;
    public final int A03;
    public final C05P A04;
    public final C05P A05;

    public C07330Uh(C05P c05p, C05P c05p2, int i) {
        this.A04 = c05p;
        this.A03 = i;
        this.A05 = c05p2;
    }

    public static int A00(C07360Uk c07360Uk, C07310Uf c07310Uf, C05P c05p, C07330Uh c07330Uh, C0VM c0vm) {
        C05P c05p2;
        int i;
        if (c05p == null || !AnonymousClass002.A1I(c05p.A9t()) || ((c05p == (c05p2 = c07330Uh.A04) && ((i = c07330Uh.A00) == 2 || i == 4)) || (c05p == c07330Uh.A05 && c07330Uh.A00 == 3))) {
            return 1;
        }
        C05K c05kA9x = c05p.A9x();
        C05K[] c05kArr = c07310Uf.A0C;
        int i2 = c07330Uh.A03;
        boolean zA1V = AnonymousClass002.A1V(c05kA9x, c05kArr[i2]);
        boolean zA1V2 = AnonymousClass000.A1V(c0vm.A03[i2]);
        if (zA1V2 && !zA1V) {
            return 1;
        }
        if (c05p.ABX()) {
            if (!c05p.ABY()) {
                return 0;
            }
            A02(c07360Uk, c05p, c07330Uh);
            if (!zA1V2 || c07330Uh.A09()) {
                A04(c07330Uh, c05p == c05p2);
                return 1;
            }
            return 1;
        }
        C0JN c0jn = c0vm.A04[i2];
        int length = c0jn != null ? c0jn.length() : 0;
        C0SU[] c0suArr = new C0SU[length];
        for (int i3 = 0; i3 < length; i3++) {
            c0jn.getClass();
            c0suArr[i3] = c0jn.A7J(i3);
        }
        C05K c05k = c05kArr[i2];
        c05k.getClass();
        C0VB c0vb = c07310Uf.A02;
        long j = c0vb.A03;
        long j2 = c07310Uf.A00;
        c05p.AKZ(c0vb.A04, c05k, c0suArr, j + j2, j2);
        return 3;
    }

    public static C05P A01(C07310Uf c07310Uf, C07330Uh c07330Uh) {
        C05K c05k;
        if (c07310Uf != null && (c05k = c07310Uf.A0C[c07330Uh.A03]) != null) {
            C05P c05p = c07330Uh.A04;
            if (c05p.A9x() == c05k || ((c05p = c07330Uh.A05) != null && c05p.A9x() == c05k)) {
                return c05p;
            }
        }
        return null;
    }

    /* JADX WARN: Removed duplicated region for block: B:6:0x0009  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A02(X.C07360Uk r2, X.C05P r3, X.C07330Uh r4) {
        /*
            X.05P r0 = r4.A04
            if (r0 == r3) goto L9
            X.05P r1 = r4.A05
            r0 = 0
            if (r1 != r3) goto La
        L9:
            r0 = 1
        La:
            X.C0PR.A04(r0)
            int r0 = r3.A9t()
            boolean r0 = X.AnonymousClass002.A1I(r0)
            if (r0 == 0) goto L29
            X.05P r0 = r2.A01
            if (r3 != r0) goto L23
            r0 = 0
            r2.A00 = r0
            r2.A01 = r0
            r0 = 1
            r2.A02 = r0
        L23:
            X.C05P.A00(r3)
            r3.A3x()
        L29:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C07330Uh.A02(X.0Uk, X.05P, X.0Uh):void");
    }

    public static void A03(C05P c05p, long j) {
        c05p.ALd();
        if (c05p instanceof C10540dH) {
            C10540dH c10540dH = (C10540dH) c05p;
            C0PR.A04(((C0S9) c10540dH).A0B);
            c10540dH.A02 = j;
        }
    }

    public static void A04(C07330Uh c07330Uh, boolean z) {
        if (z) {
            if (c07330Uh.A01) {
                c07330Uh.A04.reset();
                c07330Uh.A01 = false;
                return;
            }
            return;
        }
        if (c07330Uh.A02) {
            C05P c05p = c07330Uh.A05;
            c05p.getClass();
            c05p.reset();
            c07330Uh.A02 = false;
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:19:0x0037, code lost:
    
        if (r9.A9A() >= X.C07310Uf.A00(r1)) goto L20;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean A05(X.C07310Uf r8, X.C05P r9, X.C07330Uh r10) {
        /*
            r7 = 1
            if (r9 == 0) goto L39
            X.05K[] r0 = r8.A0C
            int r6 = r10.A03
            r0 = r0[r6]
            X.05K r5 = r9.A9x()
            if (r5 == 0) goto L39
            if (r5 != r0) goto L3a
            boolean r0 = r9.AAq()
            if (r0 != 0) goto L39
            X.0Uf r1 = r8.A01
            X.0VB r0 = r8.A02
            boolean r0 = r0.A06
            if (r0 == 0) goto L3a
            if (r1 == 0) goto L3a
            boolean r0 = r1.A08
            if (r0 == 0) goto L3a
            boolean r0 = r9 instanceof X.C10540dH
            if (r0 != 0) goto L39
            boolean r0 = r9 instanceof X.C0S8
            if (r0 != 0) goto L39
            long r3 = r9.A9A()
            long r1 = X.C07310Uf.A00(r1)
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 < 0) goto L3a
        L39:
            return r7
        L3a:
            X.0Uf r0 = r8.A01
            if (r0 == 0) goto L45
            X.05K[] r0 = r0.A0C
            r0 = r0[r6]
            if (r0 != r5) goto L45
            return r7
        L45:
            r7 = 0
            return r7
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C07330Uh.A05(X.0Uf, X.05P, X.0Uh):boolean");
    }

    /* JADX WARN: Removed duplicated region for block: B:6:0x0019  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int A06() {
        /*
            r3 = this;
            X.05P r0 = r3.A04
            int r0 = r0.A9t()
            boolean r2 = X.AnonymousClass002.A1I(r0)
            X.05P r0 = r3.A05
            if (r0 == 0) goto L19
            int r0 = r0.A9t()
            boolean r1 = X.AnonymousClass002.A1I(r0)
            r0 = 1
            if (r1 != 0) goto L1a
        L19:
            r0 = 0
        L1a:
            int r2 = r2 + r0
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C07330Uh.A06():int");
    }

    public final void A07() {
        if (!AnonymousClass002.A1I(this.A04.A9t())) {
            A04(this, true);
        }
        C05P c05p = this.A05;
        if (c05p == null || AnonymousClass002.A1I(c05p.A9t())) {
            return;
        }
        A04(this, false);
    }

    public final void A08() {
        C05P c05p = this.A04;
        if ((c05p.A9t() != 1 || this.A00 == 4) && ((c05p = this.A05) == null || c05p.A9t() != 1 || this.A00 == 3)) {
            return;
        }
        c05p.start();
    }

    public final boolean A09() {
        int i = this.A00;
        return i == 2 || i == 4 || i == 3;
    }
}
