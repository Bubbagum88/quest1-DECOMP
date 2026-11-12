package X;

import java.io.IOException;

/* renamed from: X.1uA, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC39701uA {
    /* JADX WARN: Removed duplicated region for block: B:8:0x0018 A[RETURN] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final boolean A00(X.C39671u6 r5, int r6, int r7) {
        /*
            r4 = 1
            r3 = 0
            float r0 = (float) r6
            r2 = 1068149419(0x3faaaaab, float:1.3333334)
            float r0 = r0 * r2
            int r1 = (int) r0
            if (r5 != 0) goto L19
            float r1 = (float) r1
            r0 = 1157627904(0x45000000, float:2048.0)
            int r0 = (r1 > r0 ? 1 : (r1 == r0 ? 0 : -1))
            if (r0 < 0) goto L23
            float r0 = (float) r7
            float r0 = r0 * r2
            int r1 = (int) r0
            r0 = 2048(0x800, float:2.87E-42)
        L16:
            if (r1 < r0) goto L23
            return r4
        L19:
            int r0 = r5.A01
            if (r1 < r0) goto L23
            float r0 = (float) r7
            float r0 = r0 * r2
            int r1 = (int) r0
            int r0 = r5.A00
            goto L16
        L23:
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC39701uA.A00(X.1u6, int, int):boolean");
    }

    public static final boolean A01(C39671u6 c39671u6, C39501tl c39501tl) throws IOException {
        int i;
        int i2;
        if (c39501tl == null) {
            return false;
        }
        C39501tl.A03(c39501tl);
        int i3 = c39501tl.A02;
        if (i3 == 90 || i3 == 270) {
            C39501tl.A03(c39501tl);
            i = c39501tl.A01;
            C39501tl.A03(c39501tl);
            i2 = c39501tl.A05;
        } else {
            C39501tl.A03(c39501tl);
            i = c39501tl.A05;
            C39501tl.A03(c39501tl);
            i2 = c39501tl.A01;
        }
        return A00(c39671u6, i, i2);
    }
}
