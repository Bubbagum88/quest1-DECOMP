package X;

/* renamed from: X.0YM, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0YM {
    public static final long[][] A00 = {new long[]{291830, 126401071349994536L}, new long[]{885594168, 725270293939359937L, 3569819667048198375L}, new long[]{273919523040L, 15, 7363882082L, 992620450144556L}, new long[]{47636622961200L, 2, 2570940, 211991001, 3749873356L}, new long[]{7999252175582850L, 2, 4130806001517L, 149795463772692060L, 186635894390467037L, 3967304179347715805L}, new long[]{585226005592931976L, 2, 123635709730000L, 9233062284813009L, 43835965440333360L, 761179012939631437L, 1263739024124850375L}, new long[]{Long.MAX_VALUE, 2, 325, 9375, 28178, 450775, 9780504, 1795265022}};

    public static long A00(long a, long b) {
        long j = a + b;
        if (((a ^ b) < 0) || ((a ^ j) >= 0)) {
            return j;
        }
        StringBuilder sbA0r = AnonymousClass001.A0r("overflow: ", "checkedAdd");
        sbA0r.append("(");
        sbA0r.append(a);
        throw new ArithmeticException(AnonymousClass003.A0f(", ", sbA0r, b));
    }

    public static long A01(long a, long b) {
        if (a < 0) {
            StringBuilder sbA0u = AnonymousClass002.A0u("a");
            sbA0u.append(" (");
            sbA0u.append(a);
            throw AnonymousClass003.A0O(") must be >= 0", sbA0u);
        }
        if (b < 0) {
            StringBuilder sbA0u2 = AnonymousClass002.A0u("b");
            sbA0u2.append(" (");
            sbA0u2.append(b);
            throw AnonymousClass003.A0O(") must be >= 0", sbA0u2);
        }
        if (a == 0) {
            return b;
        }
        if (b == 0) {
            return a;
        }
        int iNumberOfTrailingZeros = Long.numberOfTrailingZeros(a);
        long jNumberOfTrailingZeros = a >> iNumberOfTrailingZeros;
        int iNumberOfTrailingZeros2 = Long.numberOfTrailingZeros(b);
        long j = b >> iNumberOfTrailingZeros2;
        while (jNumberOfTrailingZeros != j) {
            long j2 = jNumberOfTrailingZeros - j;
            long j3 = (j2 >> 63) & j2;
            long j4 = (j2 - j3) - j3;
            j += j3;
            jNumberOfTrailingZeros = j4 >> Long.numberOfTrailingZeros(j4);
        }
        return jNumberOfTrailingZeros << Math.min(iNumberOfTrailingZeros, iNumberOfTrailingZeros2);
    }

    public static long A02(long a, long b) {
        int iNumberOfLeadingZeros = Long.numberOfLeadingZeros(a) + Long.numberOfLeadingZeros(a ^ (-1)) + Long.numberOfLeadingZeros(b) + Long.numberOfLeadingZeros((-1) ^ b);
        if (iNumberOfLeadingZeros > 65) {
            return a * b;
        }
        long j = ((a ^ b) >>> 63) + Long.MAX_VALUE;
        if ((iNumberOfLeadingZeros < 64) || ((a < 0) & (b == Long.MIN_VALUE))) {
            return j;
        }
        long j2 = a * b;
        return (a == 0 || j2 / a == b) ? j2 : j;
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0027, code lost:
    
        if (r4 > 0) goto L20;
     */
    /* JADX WARN: Code restructure failed: missing block: B:8:0x0024, code lost:
    
        if (r4 < 0) goto L20;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static long A03(java.math.RoundingMode r9, long r10, long r12) {
        /*
            long r7 = r10 / r12
            long r0 = r12 * r7
            long r2 = r10 - r0
            r5 = 0
            int r0 = (r2 > r5 ? 1 : (r2 == r5 ? 0 : -1))
            if (r0 == 0) goto L57
            long r10 = r10 ^ r12
            r0 = 63
            long r10 = r10 >> r0
            int r0 = (int) r10
            r4 = r0 | 1
            int[] r1 = X.C0YR.A00
            int r0 = r9.ordinal()
            r0 = r1[r0]
            switch(r0) {
                case 1: goto L4f;
                case 2: goto L57;
                case 3: goto L24;
                case 4: goto L47;
                case 5: goto L27;
                case 6: goto L2a;
                case 7: goto L2a;
                case 8: goto L2a;
                default: goto L1e;
            }
        L1e:
            java.lang.AssertionError r1 = new java.lang.AssertionError
            r1.<init>()
            throw r1
        L24:
            if (r4 >= 0) goto L57
            goto L47
        L27:
            if (r4 <= 0) goto L57
            goto L47
        L2a:
            long r2 = java.lang.Math.abs(r2)
            long r0 = java.lang.Math.abs(r12)
            long r0 = r0 - r2
            long r2 = r2 - r0
            int r0 = (r2 > r5 ? 1 : (r2 == r5 ? 0 : -1))
            if (r0 != 0) goto L4a
            java.math.RoundingMode r0 = java.math.RoundingMode.HALF_UP
            if (r9 == r0) goto L47
            java.math.RoundingMode r0 = java.math.RoundingMode.HALF_EVEN
            if (r9 != r0) goto L57
            r1 = 1
            long r1 = r1 & r7
            int r0 = (r1 > r5 ? 1 : (r1 == r5 ? 0 : -1))
            if (r0 == 0) goto L57
        L47:
            long r0 = (long) r4
            long r7 = r7 + r0
            return r7
        L4a:
            int r0 = (r2 > r5 ? 1 : (r2 == r5 ? 0 : -1))
            if (r0 <= 0) goto L57
            goto L47
        L4f:
            java.lang.String r0 = "mode was UNNECESSARY, but rounding was necessary"
            java.lang.ArithmeticException r1 = new java.lang.ArithmeticException
            r1.<init>(r0)
            throw r1
        L57:
            return r7
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0YM.A03(java.math.RoundingMode, long, long):long");
    }
}
