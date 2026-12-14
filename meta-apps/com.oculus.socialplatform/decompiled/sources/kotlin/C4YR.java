package kotlin;

/* renamed from: X.4YR, reason: invalid class name */
/* loaded from: classes3.dex */
public final class C4YR {
    public int A00;
    public int A01;
    public int A02;
    public Object A03;

    /* JADX WARN: Code restructure failed: missing block: B:14:0x0026, code lost:
    
        if (r1 == r6.A01) goto L16;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean equals(java.lang.Object r6) {
        /*
            r5 = this;
            r3 = 1
            if (r5 == r6) goto L28
            boolean r0 = r6 instanceof kotlin.C4YR
            r4 = 0
            if (r0 == 0) goto L44
            X.4YR r6 = (kotlin.C4YR) r6
            int r1 = r5.A00
            int r0 = r6.A00
            if (r1 != r0) goto L44
            r0 = 8
            if (r1 != r0) goto L29
            int r2 = r5.A01
            int r1 = r5.A02
            int r0 = r2 - r1
            int r0 = java.lang.Math.abs(r0)
            if (r0 != r3) goto L29
            int r0 = r6.A02
            if (r2 != r0) goto L29
            int r0 = r6.A01
            if (r1 != r0) goto L29
        L28:
            return r3
        L29:
            int r1 = r5.A01
            int r0 = r6.A01
            if (r1 != r0) goto L44
            int r1 = r5.A02
            int r0 = r6.A02
            if (r1 != r0) goto L44
            java.lang.Object r1 = r5.A03
            java.lang.Object r0 = r6.A03
            if (r1 == 0) goto L42
            boolean r0 = r1.equals(r0)
            if (r0 != 0) goto L28
            return r4
        L42:
            if (r0 == 0) goto L28
        L44:
            return r4
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C4YR.equals(java.lang.Object):boolean");
    }

    public final int hashCode() {
        return (((this.A00 * 31) + this.A02) * 31) + this.A01;
    }

    public C4YR(Object obj, int i, int i2, int i3) {
        this.A00 = i;
        this.A02 = i2;
        this.A01 = i3;
        this.A03 = obj;
    }

    public final String toString() {
        StringBuilder A0g = AnonymousClass001.A0g();
        A0g.append(Integer.toHexString(System.identityHashCode(this)));
        A0g.append("[");
        int i = this.A00;
        A0g.append(i != 1 ? i != 2 ? i != 4 ? i != 8 ? "??" : "mv" : "up" : "rm" : "add");
        A0g.append(",s:");
        A0g.append(this.A02);
        A0g.append("c:");
        A0g.append(this.A01);
        A0g.append(",p:");
        A0g.append(this.A03);
        return AnonymousClass001.A0Z("]", A0g);
    }
}
