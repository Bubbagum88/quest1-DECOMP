package X;

/* renamed from: X.0h5, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC12570h5 extends AbstractC12580h6 {
    public static final Integer A0H(String str) {
        char c;
        boolean z;
        int i;
        int i2;
        C12060fs.A0P(str, 0);
        int length = str.length();
        if (length != 0) {
            int i3 = 0;
            char cCharAt = str.charAt(0);
            if (cCharAt < '0') {
                c = 65535;
            } else {
                c = 1;
                if (cCharAt == '0') {
                    c = 0;
                }
            }
            int i4 = -2147483647;
            if (c < 0) {
                i = 1;
                if (length != 1) {
                    if (cCharAt == '+') {
                        z = false;
                    } else if (cCharAt == '-') {
                        i4 = AbstractC48602Uo.MUTABLE_FLAG_MASK;
                        z = true;
                    }
                }
            } else {
                z = false;
                i = 0;
            }
            int i5 = -59652323;
            while (i < length) {
                int iDigit = Character.digit((int) str.charAt(i), 10);
                if (iDigit >= 0 && ((i3 >= i5 || (i5 == -59652323 && i3 >= (i5 = i4 / 10))) && (i2 = i3 * 10) >= i4 + iDigit)) {
                    i3 = i2 - iDigit;
                    i++;
                }
            }
            return z ? Integer.valueOf(i3) : Integer.valueOf(-i3);
        }
        return null;
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x003d  */
    /* JADX WARN: Removed duplicated region for block: B:27:0x0058 A[PHI: r12
  0x0058: PHI (r12v2 long) = (r12v1 long), (r12v3 long) binds: [B:21:0x0049, B:25:0x0055] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:36:0x0070  */
    /* JADX WARN: Removed duplicated region for block: B:38:0x0075  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Long A0I(java.lang.String r18) {
        /*
            r0 = 0
            r11 = r18
            X.C12060fs.A0P(r11, r0)
            r10 = 10
            int r9 = r11.length()
            r18 = 0
            if (r9 == 0) goto L57
            r8 = 0
            char r2 = r11.charAt(r0)
            r1 = 48
            if (r2 >= r1) goto L69
            r0 = -1
        L1a:
            r16 = -9223372036854775807(0x8000000000000001, double:-4.9E-324)
            if (r0 >= 0) goto L67
            r7 = 1
            if (r9 == r7) goto L57
            r0 = 43
            if (r2 == r0) goto L66
            r0 = 45
            if (r2 != r0) goto L57
            r16 = -9223372036854775808
            r8 = 1
        L2f:
            r14 = -256204778801521550(0xfc71c71c71c71c72, double:-2.772000429909333E291)
            r5 = 0
            r12 = -256204778801521550(0xfc71c71c71c71c72, double:-2.772000429909333E291)
        L3b:
            if (r8 >= r9) goto L6e
            char r0 = r11.charAt(r8)
            int r2 = java.lang.Character.digit(r0, r10)
            if (r2 < 0) goto L57
            int r0 = (r5 > r12 ? 1 : (r5 == r12 ? 0 : -1))
            if (r0 >= 0) goto L58
            int r0 = (r12 > r14 ? 1 : (r12 == r14 ? 0 : -1))
            if (r0 != 0) goto L57
            r0 = 10
            long r12 = r16 / r0
            int r0 = (r5 > r12 ? 1 : (r5 == r12 ? 0 : -1))
            if (r0 >= 0) goto L58
        L57:
            return r18
        L58:
            r0 = 10
            long r5 = r5 * r0
            long r3 = (long) r2
            long r1 = r16 + r3
            int r0 = (r5 > r1 ? 1 : (r5 == r1 ? 0 : -1))
            if (r0 < 0) goto L57
            long r5 = r5 - r3
            int r8 = r8 + 1
            goto L3b
        L66:
            r8 = 1
        L67:
            r7 = 0
            goto L2f
        L69:
            r0 = 1
            if (r2 != r1) goto L1a
            r0 = 0
            goto L1a
        L6e:
            if (r7 == 0) goto L75
            java.lang.Long r18 = java.lang.Long.valueOf(r5)
            return r18
        L75:
            long r0 = -r5
            java.lang.Long r18 = java.lang.Long.valueOf(r0)
            return r18
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC12570h5.A0I(java.lang.String):java.lang.Long");
    }
}
