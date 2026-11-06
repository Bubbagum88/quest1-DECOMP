package X;

/* renamed from: X.0YN, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0YN {
    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Removed duplicated region for block: B:35:0x0081 A[PHI: r4
  0x0081: PHI (r4v1 double) = 
  (r4v0 double)
  (r4v0 double)
  (r4v6 double)
  (r4v7 double)
  (r4v0 double)
  (r4v0 double)
  (r4v0 double)
  (r4v0 double)
  (r4v8 double)
  (r4v0 double)
  (r4v0 double)
 binds: [B:5:0x0017, B:34:0x007f, B:32:0x006c, B:29:0x0059, B:23:0x004c, B:18:0x003d, B:20:0x0043, B:14:0x0031, B:28:0x0057, B:9:0x0022, B:11:0x0028] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:38:0x008c  */
    /* JADX WARN: Removed duplicated region for block: B:41:0x0093  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static long A00(java.math.RoundingMode r10, double r11) {
        /*
            r4 = r11
            int r1 = java.lang.Math.getExponent(r11)
            r0 = 1023(0x3ff, float:1.434E-42)
            if (r1 > r0) goto Lae
            int[] r1 = X.C0YS.A00
            int r0 = r10.ordinal()
            r2 = r1[r0]
            r8 = 1
            r0 = 4602678819172646912(0x3fe0000000000000, double:0.5)
            r6 = 0
            switch(r2) {
                case 1: goto L2d;
                case 2: goto L20;
                case 3: goto L3b;
                case 4: goto L81;
                case 5: goto L48;
                case 6: goto L59;
                case 7: goto L5e;
                case 8: goto L73;
                default: goto L1a;
            }
        L1a:
            java.lang.AssertionError r1 = new java.lang.AssertionError
            r1.<init>()
            throw r1
        L20:
            int r0 = (r11 > r6 ? 1 : (r11 == r6 ? 0 : -1))
            if (r0 >= 0) goto L81
            boolean r0 = A01(r11)
            if (r0 != 0) goto L81
            long r2 = (long) r11
            long r2 = r2 - r8
            goto L57
        L2d:
            boolean r0 = A01(r11)
            if (r0 != 0) goto L81
            java.lang.String r0 = "mode was UNNECESSARY, but rounding was necessary"
            java.lang.ArithmeticException r1 = new java.lang.ArithmeticException
            r1.<init>(r0)
            throw r1
        L3b:
            int r0 = (r11 > r6 ? 1 : (r11 == r6 ? 0 : -1))
            if (r0 <= 0) goto L81
            boolean r0 = A01(r11)
            if (r0 != 0) goto L81
            long r2 = (long) r11
            long r2 = r2 + r8
            goto L57
        L48:
            boolean r0 = A01(r11)
            if (r0 != 0) goto L81
            long r2 = (long) r11
            int r1 = (r11 > r6 ? 1 : (r11 == r6 ? 0 : -1))
            r0 = -1
            if (r1 <= 0) goto L55
            r0 = 1
        L55:
            long r0 = (long) r0
            long r2 = r2 + r0
        L57:
            double r4 = (double) r2
            goto L81
        L59:
            double r4 = java.lang.Math.rint(r11)
            goto L81
        L5e:
            double r2 = java.lang.Math.rint(r11)
            double r4 = r11 - r2
            double r5 = java.lang.Math.abs(r4)
            int r4 = (r5 > r0 ? 1 : (r5 == r0 ? 0 : -1))
            if (r4 != 0) goto L82
            double r0 = java.lang.Math.copySign(r0, r11)
            double r4 = r11 + r0
            goto L81
        L73:
            double r2 = java.lang.Math.rint(r11)
            double r6 = r11 - r2
            double r7 = java.lang.Math.abs(r6)
            int r6 = (r7 > r0 ? 1 : (r7 == r0 ? 0 : -1))
            if (r6 != 0) goto L82
        L81:
            r2 = r4
        L82:
            r6 = -4332462841530417152(0xc3e0000000000000, double:-9.223372036854776E18)
            double r6 = r6 - r2
            r4 = 4607182418800017408(0x3ff0000000000000, double:1.0)
            int r0 = (r6 > r4 ? 1 : (r6 == r4 ? 0 : -1))
            r1 = 0
            if (r0 >= 0) goto L8d
            r1 = 1
        L8d:
            r4 = 4890909195324358656(0x43e0000000000000, double:9.223372036854776E18)
            int r0 = (r2 > r4 ? 1 : (r2 == r4 ? 0 : -1))
            if (r0 >= 0) goto L99
            r0 = r1 & 1
            if (r0 == 0) goto L99
            long r0 = (long) r2
            return r0
        L99:
            java.lang.String r0 = "rounded value is out of range for input "
            java.lang.StringBuilder r1 = X.AnonymousClass000.A0o(r0)
            r1.append(r11)
            java.lang.String r0 = " and rounding mode "
            java.lang.String r0 = X.AnonymousClass002.A0l(r10, r0, r1)
            java.lang.ArithmeticException r1 = new java.lang.ArithmeticException
            r1.<init>(r0)
            throw r1
        Lae:
            java.lang.String r0 = "input is infinite or NaN"
            java.lang.ArithmeticException r1 = new java.lang.ArithmeticException
            r1.<init>(r0)
            throw r1
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0YN.A00(java.math.RoundingMode, double):long");
    }

    public static boolean A01(double x) {
        int exponent = Math.getExponent(x);
        if (exponent <= 1023) {
            return x == 0.0d || 52 - Long.numberOfTrailingZeros(C0YO.A00(x)) <= exponent;
        }
        return false;
    }
}
