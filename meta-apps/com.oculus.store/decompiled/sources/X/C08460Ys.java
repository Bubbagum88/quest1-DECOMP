package X;

import java.util.List;

/* renamed from: X.0Ys, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C08460Ys {
    public final C0M7[] A00;
    public final C0ZE A01;
    public final List<C0SU> A02;

    public C08460Ys(List list) {
        this.A02 = list;
        this.A00 = new C0M7[list.size()];
        C0ZE c0ze = new C0ZE(new C03990Gy(this, 3));
        this.A01 = c0ze;
        c0ze.A01(3);
    }

    public final void A00(C08430Yp c08430Yp, long j) {
        if (c08430Yp.A04() >= 9) {
            int iA05 = c08430Yp.A05();
            int iA052 = c08430Yp.A05();
            int iA08 = c08430Yp.A08();
            if (iA05 == 434 && iA052 == 1195456820 && iA08 == 3) {
                this.A01.A02(c08430Yp, j);
            }
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:9:0x002e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A01(X.InterfaceC08890aI r8, X.C08150Xn r9) {
        /*
            r7 = this;
            r4 = 0
        L1:
            X.0M7[] r3 = r7.A00
            int r0 = r3.length
            if (r4 >= r0) goto L5f
            r9.A03()
            X.C08150Xn.A02(r9)
            int r1 = r9.A00
            r0 = 3
            X.0M7 r2 = r8.ANT(r1, r0)
            java.util.List<X.0SU> r0 = r7.A02
            java.lang.Object r5 = r0.get(r4)
            X.0SU r5 = (X.C0SU) r5
            java.lang.String r6 = r5.A0b
            java.lang.String r0 = "application/cea-608"
            boolean r0 = r0.equals(r6)
            if (r0 != 0) goto L2e
            java.lang.String r0 = "application/cea-708"
            boolean r0 = r0.equals(r6)
            r1 = 0
            if (r0 == 0) goto L2f
        L2e:
            r1 = 1
        L2f:
            java.lang.String r0 = "Invalid closed caption MIME type provided: "
            java.lang.String r0 = X.AbstractC10410d4.A0G(r0, r6)
            X.C0PR.A05(r1, r0)
            X.0Sa r1 = X.C06750Sa.A00()
            X.C08150Xn.A02(r9)
            java.lang.String r0 = r9.A01
            X.C06750Sa.A02(r1, r0)
            r1.A05(r6)
            int r0 = r5.A0M
            r1.A0K = r0
            java.lang.String r0 = r5.A0a
            r1.A0Y = r0
            int r0 = r5.A03
            r1.A02 = r0
            java.util.List<byte[]> r0 = r5.A0c
            r1.A0a = r0
            X.C0M7.A00(r1, r2)
            r3[r4] = r2
            int r4 = r4 + 1
            goto L1
        L5f:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C08460Ys.A01(X.0aI, X.0Xn):void");
    }
}
