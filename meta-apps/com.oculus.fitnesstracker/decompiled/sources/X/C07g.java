package X;

/* renamed from: X.07g, reason: invalid class name */
/* loaded from: classes.dex */
public final class C07g extends C0Hv {
    public int A00;
    public final Object A01;
    public final /* synthetic */ C0YP A02;

    public C07g(C0YP c0yp, int i) {
        this.A02 = c0yp;
        this.A01 = c0yp.A07[i];
        this.A00 = i;
    }

    /* JADX WARN: Code restructure failed: missing block: B:6:0x0015, code lost:
    
        if (com.google.common.base.Objects.equal(r5.A01, r2.A07[r4]) != false) goto L9;
     */
    @Override // X.C0Hv
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int A00() {
        /*
            r5 = this;
            int r4 = r5.A00
            r3 = -1
            if (r4 == r3) goto L17
            X.0YP r2 = r5.A02
            int r0 = r2.A02
            if (r4 >= r0) goto L17
            java.lang.Object r1 = r5.A01
            java.lang.Object[] r0 = r2.A07
            r0 = r0[r4]
            boolean r0 = com.google.common.base.Objects.equal(r1, r0)
            if (r0 != 0) goto L21
        L17:
            X.0YP r2 = r5.A02
            java.lang.Object r0 = r5.A01
            int r0 = r2.A06(r0)
            r5.A00 = r0
        L21:
            int r1 = r5.A00
            if (r1 != r3) goto L27
            r0 = 0
            return r0
        L27:
            int[] r0 = r2.A05
            r0 = r0[r1]
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C07g.A00():int");
    }

    @Override // X.C0Hv
    public final Object A01() {
        return this.A01;
    }
}
