package X;

import java.util.ArrayList;

/* renamed from: X.2cu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C51122cu {
    public C51192d1 A00;
    public final ArrayList<C51202d2> A02 = new ArrayList<>();
    public C51182d0 A01 = new C51182d0();

    public C51122cu(C51192d1 c51192d1) {
        this.A00 = c51192d1;
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x0032  */
    /* JADX WARN: Removed duplicated region for block: B:16:0x003c  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean A00(X.C51202d2 r7, X.InterfaceC51582de r8, X.C51122cu r9, int r10) {
        /*
            X.2d0 r3 = r9.A01
            java.lang.Integer[] r0 = r7.A12
            r2 = 0
            r4 = r0[r2]
            r3.A06 = r4
            r6 = 1
            r5 = r0[r6]
            r3.A07 = r5
            int r0 = r7.A09()
            r3.A00 = r0
            int r0 = r7.A08()
            r3.A05 = r0
            r3.A09 = r2
            r3.A01 = r10
            java.lang.Integer r1 = X.C1VU.A0C
            r0 = 0
            if (r4 != r1) goto L24
            r0 = 1
        L24:
            r4 = 0
            if (r5 != r1) goto L28
            r4 = 1
        L28:
            r1 = 0
            if (r0 == 0) goto L32
            float r0 = r7.A01
            int r0 = (r0 > r1 ? 1 : (r0 == r1 ? 0 : -1))
            r5 = 1
            if (r0 > 0) goto L33
        L32:
            r5 = 0
        L33:
            if (r4 == 0) goto L3c
            float r0 = r7.A01
            int r0 = (r0 > r1 ? 1 : (r0 == r1 ? 0 : -1))
            r4 = 1
            if (r0 > 0) goto L3d
        L3c:
            r4 = 0
        L3d:
            r1 = 4
            if (r5 == 0) goto L4a
            int[] r0 = r7.A0y
            r0 = r0[r2]
            if (r0 != r1) goto L4a
            java.lang.Integer r0 = X.C1VU.A00
            r3.A06 = r0
        L4a:
            if (r4 == 0) goto L56
            int[] r0 = r7.A0y
            r0 = r0[r6]
            if (r0 != r1) goto L56
            java.lang.Integer r0 = X.C1VU.A00
            r3.A07 = r0
        L56:
            r8.ACf(r7, r3)
            int r0 = r3.A04
            r7.A0H(r0)
            int r0 = r3.A03
            r7.A0G(r0)
            boolean r0 = r3.A08
            r7.A0q = r0
            int r1 = r3.A02
            r7.A08 = r1
            r0 = 0
            if (r1 <= 0) goto L6f
            r0 = 1
        L6f:
            r7.A0q = r0
            r3.A01 = r2
            boolean r0 = r3.A09
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C51122cu.A00(X.2d2, X.2de, X.2cu, int):boolean");
    }

    public final void A01(C51192d1 c51192d1) {
        ArrayList<C51202d2> arrayList = this.A02;
        arrayList.clear();
        ArrayList<C51202d2> arrayList2 = ((AbstractC51462dS) c51192d1).A00;
        int size = arrayList2.size();
        for (int i = 0; i < size; i++) {
            C51202d2 c51202d2 = arrayList2.get(i);
            Integer num = c51202d2.A12[0];
            Integer num2 = C1VU.A0C;
            if (num == num2 || c51202d2.A12[1] == num2) {
                arrayList.add(c51202d2);
            }
        }
        c51192d1.A0A.A07 = true;
    }
}
