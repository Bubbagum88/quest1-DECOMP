package X;

import java.util.ArrayList;

/* renamed from: X.1JU, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1JU {
    public C15291Jn A00;
    public final ArrayList A02 = AnonymousClass000.A0R();
    public C1JX A01 = new C1JX();

    /* JADX WARN: Code restructure failed: missing block: B:4:0x0030, code lost:
    
        if (r7.A01 <= androidx.recyclerview.widget.RecyclerView.DECELERATION_RATE) goto L6;
     */
    /* JADX WARN: Code restructure failed: missing block: B:7:0x003a, code lost:
    
        if (r7.A01 <= androidx.recyclerview.widget.RecyclerView.DECELERATION_RATE) goto L10;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean A00(X.C15281Jm r7, X.InterfaceC15241Jf r8, X.C1JU r9, int r10) {
        /*
            X.1JX r4 = r9.A01
            X.1JZ[] r0 = r7.A12
            r3 = 0
            r5 = r0[r3]
            r4.A06 = r5
            r6 = 1
            r2 = r0[r6]
            r4.A07 = r2
            int r0 = r7.A08()
            r4.A00 = r0
            int r0 = r7.A07()
            r4.A05 = r0
            r4.A09 = r3
            r4.A01 = r10
            X.1JZ r1 = X.C1JZ.MATCH_CONSTRAINT
            boolean r0 = X.C0S9.A1T(r5, r1)
            boolean r2 = X.C0S9.A1T(r2, r1)
            r1 = 0
            if (r0 == 0) goto L32
            float r0 = r7.A01
            int r0 = (r0 > r1 ? 1 : (r0 == r1 ? 0 : -1))
            r5 = 1
            if (r0 > 0) goto L33
        L32:
            r5 = 0
        L33:
            if (r2 == 0) goto L3c
            float r0 = r7.A01
            int r0 = (r0 > r1 ? 1 : (r0 == r1 ? 0 : -1))
            r2 = 1
            if (r0 > 0) goto L3d
        L3c:
            r2 = 0
        L3d:
            r1 = 4
            if (r5 == 0) goto L4a
            int[] r0 = r7.A10
            r0 = r0[r3]
            if (r0 != r1) goto L4a
            X.1JZ r0 = X.C1JZ.FIXED
            r4.A06 = r0
        L4a:
            if (r2 == 0) goto L56
            int[] r0 = r7.A10
            r0 = r0[r6]
            if (r0 != r1) goto L56
            X.1JZ r0 = X.C1JZ.FIXED
            r4.A07 = r0
        L56:
            boolean r0 = X.C1JX.A00(r7, r4, r8)
            r7.A0q = r0
            r4.A01 = r3
            boolean r0 = r4.A09
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1JU.A00(X.1Jm, X.1Jf, X.1JU, int):boolean");
    }

    public final void A01(C15291Jn c15291Jn) {
        ArrayList arrayList = this.A02;
        arrayList.clear();
        ArrayList arrayList2 = ((C1KF) c15291Jn).A00;
        int size = arrayList2.size();
        for (int i = 0; i < size; i++) {
            C15281Jm A0H = C0S9.A0H(arrayList2, i);
            C1JZ c1jz = A0H.A12[0];
            C1JZ c1jz2 = C1JZ.MATCH_CONSTRAINT;
            if (c1jz == c1jz2 || A0H.A12[1] == c1jz2) {
                arrayList.add(A0H);
            }
        }
        c15291Jn.A0A.A05 = true;
    }

    public C1JU(C15291Jn c15291Jn) {
        this.A00 = c15291Jn;
    }
}
