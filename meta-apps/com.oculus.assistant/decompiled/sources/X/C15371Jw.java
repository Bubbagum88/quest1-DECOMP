package X;

import java.util.ArrayList;

/* renamed from: X.1Jw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C15371Jw extends C15281Jm {
    public int A01;
    public C15391Jy A04;
    public boolean A05;
    public float A00 = -1.0f;
    public int A02 = -1;
    public int A03 = -1;

    /* JADX WARN: Code restructure failed: missing block: B:6:0x001d, code lost:
    
        if (r0.A12[0] != X.C1JZ.WRAP_CONTENT) goto L8;
     */
    @Override // X.C15281Jm
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0M(X.C1K1 r10, boolean r11) {
        /*
            r9 = this;
            X.1Jm r3 = r9.A0h
            if (r3 == 0) goto L65
            X.1Ja r0 = X.EnumC15211Ja.LEFT
            X.1Jy r7 = r3.A0B(r0)
            X.1Ja r0 = X.EnumC15211Ja.RIGHT
            X.1Jy r6 = r3.A0B(r0)
            X.1Jm r0 = r9.A0h
            r2 = 1
            r5 = 0
            if (r0 == 0) goto L1f
            X.1JZ[] r0 = r0.A12
            r1 = r0[r5]
            X.1JZ r0 = X.C1JZ.WRAP_CONTENT
            r8 = 1
            if (r1 == r0) goto L20
        L1f:
            r8 = 0
        L20:
            int r0 = r9.A01
            if (r0 != 0) goto L3d
            X.1Ja r0 = X.EnumC15211Ja.TOP
            X.1Jy r7 = r3.A0B(r0)
            X.1Ja r0 = X.EnumC15211Ja.BOTTOM
            X.1Jy r6 = r3.A0B(r0)
            X.1Jm r0 = r9.A0h
            if (r0 == 0) goto Ld9
            X.1JZ[] r0 = r0.A12
            r1 = r0[r2]
            X.1JZ r0 = X.C1JZ.WRAP_CONTENT
            if (r1 != r0) goto Ld9
        L3c:
            r8 = r2
        L3d:
            boolean r0 = r9.A05
            r1 = -1
            r4 = 5
            if (r0 == 0) goto L78
            X.1Jy r2 = r9.A04
            boolean r0 = r2.A06
            if (r0 == 0) goto L78
            X.1K5 r2 = r10.A09(r2)
            X.1Jy r0 = r9.A04
            int r0 = r0.A01()
            r10.A0D(r2, r0)
            int r0 = r9.A02
            if (r0 == r1) goto L66
            if (r8 == 0) goto L63
            X.1K5 r1 = r10.A09(r6)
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
            X.1K5 r1 = r10.A09(r6)
            X.1K5 r0 = r10.A09(r7)
            r10.A0F(r2, r0, r5, r4)
            goto L60
        L78:
            int r0 = r9.A02
            r3 = 8
            if (r0 == r1) goto L97
            X.1Jy r0 = r9.A04
            X.1K5 r2 = r10.A09(r0)
            X.1K5 r1 = r10.A09(r7)
            int r0 = r9.A02
            r10.A0E(r2, r1, r0, r3)
            if (r8 == 0) goto L65
            X.1K5 r1 = r10.A09(r6)
        L93:
            r10.A0F(r1, r2, r5, r4)
            return
        L97:
            int r0 = r9.A03
            if (r0 == r1) goto Lb5
            X.1Jy r0 = r9.A04
            X.1K5 r2 = r10.A09(r0)
            X.1K5 r1 = r10.A09(r6)
            int r0 = r9.A03
            int r0 = -r0
            r10.A0E(r2, r1, r0, r3)
            if (r8 == 0) goto L65
            X.1K5 r0 = r10.A09(r7)
            r10.A0F(r2, r0, r5, r4)
            goto L93
        Lb5:
            float r0 = r9.A00
            r5 = -1082130432(0xffffffffbf800000, float:-1.0)
            int r0 = (r0 > r5 ? 1 : (r0 == r5 ? 0 : -1))
            if (r0 == 0) goto L65
            X.1Jy r0 = r9.A04
            X.1K5 r4 = r10.A09(r0)
            X.1K5 r3 = r10.A09(r6)
            float r2 = r9.A00
            X.1K2 r1 = r10.A07()
            X.1KD r0 = r1.A01
            r0.A58(r4, r5)
            r0.A58(r3, r2)
            r10.A0C(r1)
            return
        Ld9:
            r2 = 0
            goto L3c
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C15371Jw.A0M(X.1K1, boolean):void");
    }

    public final void A0Y(int i) {
        if (this.A01 != i) {
            this.A01 = i;
            ArrayList arrayList = this.A0p;
            arrayList.clear();
            C15391Jy c15391Jy = i == 1 ? this.A0e : this.A0g;
            this.A04 = c15391Jy;
            arrayList.add(c15391Jy);
            C15391Jy[] c15391JyArr = this.A11;
            int length = c15391JyArr.length;
            for (int i2 = 0; i2 < length; i2++) {
                c15391JyArr[i2] = c15391Jy;
            }
        }
    }

    public C15371Jw() {
        C15391Jy c15391Jy = this.A0g;
        this.A04 = c15391Jy;
        this.A01 = 0;
        ArrayList arrayList = this.A0p;
        arrayList.clear();
        arrayList.add(c15391Jy);
        C15391Jy[] c15391JyArr = this.A11;
        int length = c15391JyArr.length;
        for (int i = 0; i < length; i++) {
            c15391JyArr[i] = c15391Jy;
        }
    }
}
