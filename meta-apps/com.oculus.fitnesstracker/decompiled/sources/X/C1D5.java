package X;

/* renamed from: X.1D5, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1D5 {
    public final C1D6 A00;
    public final Integer A01;

    /* JADX WARN: Code restructure failed: missing block: B:10:0x001c, code lost:
    
        if (r1.equals(r0) == false) goto L12;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean equals(java.lang.Object r5) {
        /*
            r4 = this;
            r3 = 1
            if (r4 == r5) goto L29
            r2 = 0
            if (r5 == 0) goto L1e
            java.lang.Class r1 = r4.getClass()
            java.lang.Class r0 = r5.getClass()
            if (r1 != r0) goto L1e
            X.1D5 r5 = (X.C1D5) r5
            X.1D6 r1 = r4.A00
            X.1D6 r0 = r5.A00
            if (r1 == 0) goto L1f
            boolean r0 = r1.equals(r0)
            if (r0 != 0) goto L22
        L1e:
            return r2
        L1f:
            if (r0 == 0) goto L22
            return r2
        L22:
            java.lang.Integer r1 = r4.A01
            java.lang.Integer r0 = r5.A01
            if (r1 == r0) goto L29
            r3 = 0
        L29:
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1D5.equals(java.lang.Object):boolean");
    }

    public final int hashCode() {
        String str;
        int A09 = C06910gm.A09(this.A00) * 31;
        int intValue = this.A01.intValue();
        switch (intValue) {
            case 1:
                str = "PARTIAL_SUCCESS";
                break;
            case 2:
                str = "FAILURE";
                break;
            default:
                str = "SUCCESS";
                break;
        }
        return A09 + str.hashCode() + intValue;
    }

    public C1D5(C1D6 c1d6, Integer num) {
        if (c1d6 == null && !num.equals(AnonymousClass003.A0C)) {
            throw AnonymousClass000.A0G("Malformed Encryption Result");
        }
        this.A00 = c1d6;
        this.A01 = num;
    }
}
