package kotlin;

import java.util.ArrayList;

/* renamed from: X.4hd, reason: invalid class name */
/* loaded from: classes3.dex */
public final class C4hd extends C4hi {
    public int A01;
    public C4hZ A04;
    public boolean A05;
    public float A00 = -1.0f;
    public int A02 = -1;
    public int A03 = -1;

    /* JADX WARN: Code restructure failed: missing block: B:6:0x001d, code lost:
    
        if (r0.A12[0] != kotlin.C4hf.WRAP_CONTENT) goto L8;
     */
    @Override // kotlin.C4hi
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0Q(kotlin.C4h4 r10, boolean r11) {
        /*
            r9 = this;
            X.4hi r3 = r9.A0h
            if (r3 == 0) goto L65
            X.4i8 r0 = kotlin.C4i8.LEFT
            X.4hZ r7 = r3.A0F(r0)
            X.4i8 r0 = kotlin.C4i8.RIGHT
            X.4hZ r6 = r3.A0F(r0)
            X.4hi r0 = r9.A0h
            r2 = 1
            r5 = 0
            if (r0 == 0) goto L1f
            X.4hf[] r0 = r0.A12
            r1 = r0[r5]
            X.4hf r0 = kotlin.C4hf.WRAP_CONTENT
            r8 = 1
            if (r1 == r0) goto L20
        L1f:
            r8 = 0
        L20:
            int r0 = r9.A01
            if (r0 != 0) goto L3d
            X.4i8 r0 = kotlin.C4i8.TOP
            X.4hZ r7 = r3.A0F(r0)
            X.4i8 r0 = kotlin.C4i8.BOTTOM
            X.4hZ r6 = r3.A0F(r0)
            X.4hi r0 = r9.A0h
            if (r0 == 0) goto Ld9
            X.4hf[] r0 = r0.A12
            r1 = r0[r2]
            X.4hf r0 = kotlin.C4hf.WRAP_CONTENT
            if (r1 != r0) goto Ld9
        L3c:
            r8 = r2
        L3d:
            boolean r0 = r9.A05
            r1 = -1
            r4 = 5
            if (r0 == 0) goto L78
            X.4hZ r2 = r9.A04
            boolean r0 = r2.A06
            if (r0 == 0) goto L78
            X.4h2 r2 = r10.A09(r2)
            X.4hZ r0 = r9.A04
            int r0 = r0.A00()
            r10.A0D(r2, r0)
            int r0 = r9.A02
            if (r0 == r1) goto L66
            if (r8 == 0) goto L63
            X.4h2 r1 = r10.A09(r6)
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
            X.4h2 r1 = r10.A09(r6)
            X.4h2 r0 = r10.A09(r7)
            r10.A0F(r2, r0, r5, r4)
            goto L60
        L78:
            int r0 = r9.A02
            r3 = 8
            if (r0 == r1) goto L97
            X.4hZ r0 = r9.A04
            X.4h2 r2 = r10.A09(r0)
            X.4h2 r1 = r10.A09(r7)
            int r0 = r9.A02
            r10.A0E(r2, r1, r0, r3)
            if (r8 == 0) goto L65
            X.4h2 r1 = r10.A09(r6)
        L93:
            r10.A0F(r1, r2, r5, r4)
            return
        L97:
            int r0 = r9.A03
            if (r0 == r1) goto Lb5
            X.4hZ r0 = r9.A04
            X.4h2 r2 = r10.A09(r0)
            X.4h2 r1 = r10.A09(r6)
            int r0 = r9.A03
            int r0 = -r0
            r10.A0E(r2, r1, r0, r3)
            if (r8 == 0) goto L65
            X.4h2 r0 = r10.A09(r7)
            r10.A0F(r2, r0, r5, r4)
            goto L93
        Lb5:
            float r0 = r9.A00
            r5 = -1082130432(0xffffffffbf800000, float:-1.0)
            int r0 = (r0 > r5 ? 1 : (r0 == r5 ? 0 : -1))
            if (r0 == 0) goto L65
            X.4hZ r0 = r9.A04
            X.4h2 r4 = r10.A09(r0)
            X.4h2 r3 = r10.A09(r6)
            float r2 = r9.A00
            X.4h3 r1 = r10.A07()
            X.4h5 r0 = r1.A01
            r0.A7Z(r4, r5)
            r0.A7Z(r3, r2)
            r10.A0C(r1)
            return
        Ld9:
            r2 = 0
            goto L3c
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C4hd.A0Q(X.4h4, boolean):void");
    }

    public final void A0c(int i) {
        if (this.A01 != i) {
            this.A01 = i;
            ArrayList<C4hZ> arrayList = this.A0p;
            arrayList.clear();
            C4hZ c4hZ = i == 1 ? this.A0e : this.A0g;
            this.A04 = c4hZ;
            arrayList.add(c4hZ);
            C4hZ[] c4hZArr = this.A11;
            int length = c4hZArr.length;
            for (int i2 = 0; i2 < length; i2++) {
                c4hZArr[i2] = c4hZ;
            }
        }
    }

    public C4hd() {
        C4hZ c4hZ = this.A0g;
        this.A04 = c4hZ;
        this.A01 = 0;
        ArrayList<C4hZ> arrayList = this.A0p;
        arrayList.clear();
        arrayList.add(c4hZ);
        C4hZ[] c4hZArr = this.A11;
        int length = c4hZArr.length;
        for (int i = 0; i < length; i++) {
            c4hZArr[i] = c4hZ;
        }
    }
}
