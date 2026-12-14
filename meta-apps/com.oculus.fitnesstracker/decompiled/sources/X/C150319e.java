package X;

import java.util.ArrayList;

/* renamed from: X.19e, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C150319e extends C19V {
    public int A01;
    public C150519g A04;
    public boolean A05;
    public float A00 = -1.0f;
    public int A02 = -1;
    public int A03 = -1;

    /* JADX WARN: Code restructure failed: missing block: B:6:0x001d, code lost:
    
        if (r0.A12[0] != X.C19J.WRAP_CONTENT) goto L8;
     */
    @Override // X.C19V
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0O(X.C151119m r10, boolean r11) {
        /*
            r9 = this;
            X.19V r3 = r9.A0h
            if (r3 == 0) goto L65
            X.19G r0 = X.C19G.LEFT
            X.19g r7 = r3.A0D(r0)
            X.19G r0 = X.C19G.RIGHT
            X.19g r6 = r3.A0D(r0)
            X.19V r0 = r9.A0h
            r2 = 1
            r5 = 0
            if (r0 == 0) goto L1f
            X.19J[] r0 = r0.A12
            r1 = r0[r5]
            X.19J r0 = X.C19J.WRAP_CONTENT
            r8 = 1
            if (r1 == r0) goto L20
        L1f:
            r8 = 0
        L20:
            int r0 = r9.A01
            if (r0 != 0) goto L3d
            X.19G r0 = X.C19G.TOP
            X.19g r7 = r3.A0D(r0)
            X.19G r0 = X.C19G.BOTTOM
            X.19g r6 = r3.A0D(r0)
            X.19V r0 = r9.A0h
            if (r0 == 0) goto Ld9
            X.19J[] r0 = r0.A12
            r1 = r0[r2]
            X.19J r0 = X.C19J.WRAP_CONTENT
            if (r1 != r0) goto Ld9
        L3c:
            r8 = r2
        L3d:
            boolean r0 = r9.A05
            r1 = -1
            r4 = 5
            if (r0 == 0) goto L78
            X.19g r2 = r9.A04
            boolean r0 = r2.A06
            if (r0 == 0) goto L78
            X.19p r2 = r10.A09(r2)
            X.19g r0 = r9.A04
            int r0 = r0.A01()
            r10.A0D(r2, r0)
            int r0 = r9.A02
            if (r0 == r1) goto L66
            if (r8 == 0) goto L63
            X.19p r1 = r10.A09(r6)
        L60:
            r10.A0F(r1, r2, r5, r4)
        L63:
            r9.A05 = r5
        L65:
            return
        L66:
            int r0 = r9.A03
            if (r0 == r1) goto L63
            if (r8 == 0) goto L63
            X.19p r1 = r10.A09(r6)
            X.19p r0 = r10.A09(r7)
            r10.A0F(r2, r0, r5, r4)
            goto L60
        L78:
            int r0 = r9.A02
            r3 = 8
            if (r0 == r1) goto L97
            X.19g r0 = r9.A04
            X.19p r2 = r10.A09(r0)
            X.19p r1 = r10.A09(r7)
            int r0 = r9.A02
            r10.A0E(r2, r1, r0, r3)
            if (r8 == 0) goto L65
            X.19p r1 = r10.A09(r6)
        L93:
            r10.A0F(r1, r2, r5, r4)
            return
        L97:
            int r0 = r9.A03
            if (r0 == r1) goto Lb5
            X.19g r0 = r9.A04
            X.19p r2 = r10.A09(r0)
            X.19p r1 = r10.A09(r6)
            int r0 = r9.A03
            int r0 = -r0
            r10.A0E(r2, r1, r0, r3)
            if (r8 == 0) goto L65
            X.19p r0 = r10.A09(r7)
            r10.A0F(r2, r0, r5, r4)
            goto L93
        Lb5:
            float r0 = r9.A00
            r5 = -1082130432(0xffffffffbf800000, float:-1.0)
            int r0 = (r0 > r5 ? 1 : (r0 == r5 ? 0 : -1))
            if (r0 == 0) goto L65
            X.19g r0 = r9.A04
            X.19p r4 = r10.A09(r0)
            X.19p r3 = r10.A09(r6)
            float r2 = r9.A00
            X.19n r1 = r10.A07()
            X.19w r0 = r1.A01
            r0.A6n(r4, r5)
            r0.A6n(r3, r2)
            r10.A0C(r1)
            return
        Ld9:
            r2 = 0
            goto L3c
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C150319e.A0O(X.19m, boolean):void");
    }

    public final void A0a(int i) {
        if (this.A01 != i) {
            this.A01 = i;
            ArrayList arrayList = this.A0p;
            arrayList.clear();
            C150519g c150519g = i == 1 ? this.A0e : this.A0g;
            this.A04 = c150519g;
            arrayList.add(c150519g);
            C150519g[] c150519gArr = this.A11;
            int length = c150519gArr.length;
            for (int i2 = 0; i2 < length; i2++) {
                c150519gArr[i2] = c150519g;
            }
        }
    }

    public C150319e() {
        C150519g c150519g = this.A0g;
        this.A04 = c150519g;
        this.A01 = 0;
        ArrayList arrayList = this.A0p;
        arrayList.clear();
        arrayList.add(c150519g);
        C150519g[] c150519gArr = this.A11;
        int length = c150519gArr.length;
        for (int i = 0; i < length; i++) {
            c150519gArr[i] = c150519g;
        }
    }
}
