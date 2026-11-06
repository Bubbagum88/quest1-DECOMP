package X;

/* renamed from: X.0JI, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0JI implements C05K {
    public boolean A00;
    public final int A01;
    public final C0JD<T> A02;
    public final C06260Pz A03;
    public final /* synthetic */ C0JD A04;

    /* JADX WARN: Multi-variable type inference failed */
    public C0JI(C06260Pz c06260Pz, C0JD<T> c0jd, C06260Pz c06260Pz2, int i) {
        this.A04 = c0jd;
        this.A02 = c06260Pz2;
        this.A03 = c06260Pz;
        this.A01 = i;
    }

    private void A00() {
        if (this.A00) {
            return;
        }
        C0JD c0jd = this.A04;
        C05700Nu c05700Nu = c0jd.A0I;
        int[] iArr = c0jd.A0W;
        int i = this.A01;
        c05700Nu.A05(c0jd.A0Y[i], null, iArr[i], 0, c0jd.A01);
        this.A00 = true;
    }

    @Override // X.C05K
    public final boolean ABt() {
        C0JD c0jd = this.A04;
        return !c0jd.A0C() && this.A03.A0K(c0jd.A0D);
    }

    @Override // X.C05K
    public final void ACb() {
    }

    /* JADX WARN: Code restructure failed: missing block: B:9:0x0027, code lost:
    
        if (X.C07Q.A03(X.C07O.A0a) != false) goto L10;
     */
    @Override // X.C05K
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int AJb(X.C06600Rj r6, X.C06430Qq r7, int r8) {
        /*
            r5 = this;
            X.0JD r3 = r5.A04
            boolean r0 = r3.A0C()
            r4 = -3
            if (r0 != 0) goto L29
            X.0Je r2 = r3.A08
            if (r2 == 0) goto L2a
            int r0 = r5.A01
            int r1 = r0 + 1
            int[] r0 = r2.A01
            X.C0PR.A01(r0)
            r2 = r0[r1]
            X.0Pz r0 = r5.A03
            int r1 = r0.A00
            int r0 = r0.A03
            int r1 = r1 + r0
            if (r2 > r1) goto L2a
            X.07O r0 = X.C07O.A0a
            boolean r0 = X.C07Q.A03(r0)
            if (r0 == 0) goto L2a
        L29:
            return r4
        L2a:
            r5.A00()
            X.0Pz r1 = r5.A03
            boolean r0 = r3.A0D
            int r4 = r1.A06(r6, r7, r8, r0)
            return r4
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0JI.AJb(X.0Rj, X.0Qq, int):int");
    }

    @Override // X.C05K
    public final int AMr(long j) {
        C0JD c0jd = this.A04;
        if (c0jd.A0C()) {
            return 0;
        }
        C06260Pz c06260Pz = this.A03;
        int iA05 = c06260Pz.A05(j, c0jd.A0D);
        if (c0jd.A08 != null && C07Q.A03(C07O.A0a)) {
            AbstractC04530Je abstractC04530Je = c0jd.A08;
            int i = this.A01 + 1;
            int[] iArr = abstractC04530Je.A01;
            C0PR.A01(iArr);
            iA05 = Math.min(iA05, AnonymousClass000.A02(iArr[i], c06260Pz.A00 + c06260Pz.A03, 0));
        }
        c06260Pz.A0F(iA05);
        if (iA05 > 0) {
            A00();
        }
        return iA05;
    }
}
