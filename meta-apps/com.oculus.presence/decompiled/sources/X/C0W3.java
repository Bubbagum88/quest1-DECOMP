package X;

/* renamed from: X.0W3, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0W3 extends C0df {
    public int A00;
    public final Object A01;
    public final /* synthetic */ C01190ri A02;

    public C0W3(C01190ri c01190ri, int i) {
        this.A02 = c01190ri;
        this.A01 = c01190ri.A07[i];
        this.A00 = i;
    }

    /* JADX WARN: Code restructure failed: missing block: B:6:0x0015, code lost:
    
        if (com.google.common.base.Objects.equal(r5.A01, r2.A07[r4]) != false) goto L9;
     */
    @Override // X.C0df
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
            X.0ri r2 = r5.A02
            int r0 = r2.A02
            if (r4 >= r0) goto L17
            java.lang.Object r1 = r5.A01
            java.lang.Object[] r0 = r2.A07
            r0 = r0[r4]
            boolean r0 = com.google.common.base.Objects.equal(r1, r0)
            if (r0 != 0) goto L21
        L17:
            X.0ri r2 = r5.A02
            java.lang.Object r0 = r5.A01
            int r0 = r2.A05(r0)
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
        throw new UnsupportedOperationException("Method not decompiled: X.C0W3.A00():int");
    }

    @Override // X.C0df
    public final Object A01() {
        return this.A01;
    }
}
