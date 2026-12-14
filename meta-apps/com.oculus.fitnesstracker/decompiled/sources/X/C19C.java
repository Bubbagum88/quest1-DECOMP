package X;

import java.util.ArrayList;

/* renamed from: X.19C, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C19C {
    public C19U A00;
    public final ArrayList A02 = AnonymousClass000.A0i();
    public C19H A01 = new C19H();

    /* JADX WARN: Code restructure failed: missing block: B:4:0x0030, code lost:
    
        if (r7.A01 <= com.facebook.react.uimanager.BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) goto L6;
     */
    /* JADX WARN: Code restructure failed: missing block: B:7:0x003a, code lost:
    
        if (r7.A01 <= com.facebook.react.uimanager.BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) goto L10;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean A00(X.C19V r7, X.C19N r8, X.C19C r9, int r10) {
        /*
            X.19H r4 = r9.A01
            X.19J[] r0 = r7.A12
            r3 = 0
            r5 = r0[r3]
            r4.A06 = r5
            r6 = 1
            r2 = r0[r6]
            r4.A07 = r2
            int r0 = r7.A0A()
            r4.A00 = r0
            int r0 = r7.A09()
            r4.A05 = r0
            r4.A09 = r3
            r4.A01 = r10
            X.19J r1 = X.C19J.MATCH_CONSTRAINT
            boolean r0 = X.AnonymousClass000.A1W(r5, r1)
            boolean r2 = X.AnonymousClass000.A1W(r2, r1)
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
            X.19J r0 = X.C19J.FIXED
            r4.A06 = r0
        L4a:
            if (r2 == 0) goto L56
            int[] r0 = r7.A10
            r0 = r0[r6]
            if (r0 != r1) goto L56
            X.19J r0 = X.C19J.FIXED
            r4.A07 = r0
        L56:
            int r0 = X.C19H.A00(r7, r4, r8)
            boolean r0 = X.AnonymousClass000.A1R(r0)
            r7.A0q = r0
            r4.A01 = r3
            boolean r0 = r4.A09
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C19C.A00(X.19V, X.19N, X.19C, int):boolean");
    }

    public final void A01(C19U c19u) {
        ArrayList arrayList = this.A02;
        arrayList.clear();
        ArrayList arrayList2 = ((AbstractC152019v) c19u).A00;
        int size = arrayList2.size();
        for (int i = 0; i < size; i++) {
            C19V A0P = C06910gm.A0P(arrayList2, i);
            C19J c19j = A0P.A12[0];
            C19J c19j2 = C19J.MATCH_CONSTRAINT;
            if (c19j == c19j2 || A0P.A12[1] == c19j2) {
                arrayList.add(A0P);
            }
        }
        c19u.A0B.A05 = true;
    }

    public C19C(C19U c19u) {
        this.A00 = c19u;
    }
}
