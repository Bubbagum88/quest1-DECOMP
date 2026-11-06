package X;

/* renamed from: X.0Yu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC08480Yu {
    /* JADX WARN: Removed duplicated region for block: B:32:0x0051  */
    /* JADX WARN: Removed duplicated region for block: B:34:0x0054  */
    /* JADX WARN: Removed duplicated region for block: B:37:0x005b A[PHI: r1
  0x005b: PHI (r1v4 boolean) = (r1v3 boolean), (r1v5 boolean) binds: [B:33:0x0052, B:36:0x0059] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:38:0x005d  */
    /* JADX WARN: Removed duplicated region for block: B:54:0x0060 A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A00(X.C08430Yp r9, X.C0M7[] r10, long r11) {
        /*
        L0:
            int r0 = r9.A04()
            r8 = 1
            if (r0 <= r8) goto L84
            r3 = 0
        L8:
            int r0 = r9.A04()
            if (r0 != 0) goto L7a
            r3 = -1
        Lf:
            r2 = 0
        L10:
            int r0 = r9.A04()
            if (r0 != 0) goto L70
            r2 = -1
        L17:
            int r7 = r9.A01
            int r7 = r7 + r2
            r0 = -1
            if (r2 == r0) goto L66
            int r0 = r9.A04()
            if (r2 > r0) goto L66
            r0 = 4
            if (r3 != r0) goto L60
            r0 = 8
            if (r2 < r0) goto L60
            int r6 = r9.A08()
            int r5 = r9.A0C()
            r4 = 49
            if (r5 != r4) goto L64
            int r3 = r9.A05()
        L3a:
            int r2 = r9.A08()
            r1 = 47
            if (r5 != r1) goto L45
            r9.A0R(r8)
        L45:
            r0 = 181(0xb5, float:2.54E-43)
            if (r6 != r0) goto L51
            if (r5 == r4) goto L4d
            if (r5 != r1) goto L51
        L4d:
            r0 = 3
            r1 = 1
            if (r2 == r0) goto L52
        L51:
            r1 = 0
        L52:
            if (r5 != r4) goto L5b
            r0 = 1195456820(0x47413934, float:49465.203)
            if (r3 != r0) goto L60
            r1 = r1 & 1
        L5b:
            if (r1 == 0) goto L60
            A01(r9, r10, r11)
        L60:
            r9.A0Q(r7)
            goto L0
        L64:
            r3 = 0
            goto L3a
        L66:
            java.lang.String r1 = "CeaUtil"
            java.lang.String r0 = "Skipping remainder of malformed SEI NAL unit."
            X.AbstractC06100Pi.A04(r1, r0)
            int r7 = r9.A00
            goto L60
        L70:
            int r1 = r9.A08()
            int r2 = r2 + r1
            r0 = 255(0xff, float:3.57E-43)
            if (r1 == r0) goto L10
            goto L17
        L7a:
            int r1 = r9.A08()
            int r3 = r3 + r1
            r0 = 255(0xff, float:3.57E-43)
            if (r1 == r0) goto L8
            goto Lf
        L84:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC08480Yu.A00(X.0Yp, X.0M7[], long):void");
    }

    public static void A01(C08430Yp c08430Yp, C0M7[] c0m7Arr, long j) {
        int iA08 = c08430Yp.A08();
        if ((iA08 & 64) != 0) {
            c08430Yp.A0R(1);
            int i = (iA08 & 31) * 3;
            int i2 = c08430Yp.A01;
            for (C0M7 c0m7 : c0m7Arr) {
                c08430Yp.A0Q(i2);
                c0m7.AL0(c08430Yp, i);
                C0PR.A04(AnonymousClass002.A1I((j > (-9223372036854775807L) ? 1 : (j == (-9223372036854775807L) ? 0 : -1))));
                C0M7.A01(c0m7, 1, i, j);
            }
        }
    }
}
