package X;

import java.util.List;

/* renamed from: X.1Mx, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C16461Mx {
    public int A00;
    public C148715a A01;
    public C1PJ A02;
    public String A03;
    public List A04;
    public List A05;

    /* JADX WARN: Code restructure failed: missing block: B:10:0x001a, code lost:
    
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
            if (r4 == r5) goto L54
            boolean r0 = r5 instanceof X.C16461Mx
            r2 = 0
            if (r0 == 0) goto L1c
            X.1Mx r5 = (X.C16461Mx) r5
            int r1 = r4.A00
            int r0 = r5.A00
            if (r1 != r0) goto L1c
            java.lang.String r1 = r4.A03
            java.lang.String r0 = r5.A03
            if (r1 == 0) goto L1d
            boolean r0 = r1.equals(r0)
            if (r0 != 0) goto L20
        L1c:
            return r2
        L1d:
            if (r0 == 0) goto L20
            return r2
        L20:
            X.1PJ r1 = r4.A02
            X.1PJ r0 = r5.A02
            if (r1 != r0) goto L1c
            X.15a r1 = r4.A01
            X.15a r0 = r5.A01
            if (r1 == 0) goto L33
            boolean r0 = r1.equals(r0)
            if (r0 != 0) goto L36
            return r2
        L33:
            if (r0 == 0) goto L36
            return r2
        L36:
            java.util.List r1 = r4.A05
            java.util.List r0 = r5.A05
            if (r1 == 0) goto L43
            boolean r0 = r1.equals(r0)
            if (r0 != 0) goto L46
            return r2
        L43:
            if (r0 == 0) goto L46
            return r2
        L46:
            java.util.List r1 = r4.A04
            java.util.List r0 = r5.A04
            if (r1 == 0) goto L51
            boolean r3 = r1.equals(r0)
            return r3
        L51:
            if (r0 == 0) goto L54
            r3 = 0
        L54:
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C16461Mx.equals(java.lang.Object):boolean");
    }

    public final int hashCode() {
        String str = this.A03;
        int hashCode = (((((((str != null ? str.hashCode() : 0) * 31) + C06910gm.A09(this.A02)) * 31) + C06910gm.A09(this.A01)) * 31) + this.A00) * 31;
        List list = this.A05;
        int hashCode2 = (hashCode + (list != null ? list.hashCode() : 0)) * 31;
        List list2 = this.A04;
        return hashCode2 + (list2 != null ? list2.hashCode() : 0);
    }
}
