package kotlin;

/* renamed from: X.01m, reason: invalid class name */
/* loaded from: classes.dex */
public final class C01m {
    public static final String A00 = "-9223372036854775808".substring(1);

    /* JADX WARN: Removed duplicated region for block: B:14:0x0025  */
    /* JADX WARN: Removed duplicated region for block: B:35:0x0063  */
    /* JADX WARN: Removed duplicated region for block: B:40:? A[RETURN, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static int A01(java.lang.String r8) {
        /*
            r7 = 0
            char r5 = r8.charAt(r7)
            int r6 = r8.length()
            r2 = 1
            r0 = 45
            if (r5 != r0) goto L58
            r7 = 1
            r0 = 10
            if (r6 == r2) goto L5c
            if (r6 > r0) goto L5c
            char r5 = r8.charAt(r2)
            r2 = 2
        L1a:
            r4 = 57
            if (r5 > r4) goto L5c
            r3 = 48
            if (r5 < r3) goto L5c
            int r5 = r5 - r3
            if (r2 >= r6) goto L61
            int r1 = r2 + 1
            char r0 = r8.charAt(r2)
            if (r0 > r4) goto L5c
            if (r0 < r3) goto L5c
            int r5 = r5 * 10
            int r0 = r0 - r3
            int r5 = r5 + r0
            if (r1 >= r6) goto L61
            int r2 = r1 + 1
            char r0 = r8.charAt(r1)
            if (r0 > r4) goto L5c
            if (r0 < r3) goto L5c
            int r5 = r5 * 10
            int r0 = r0 - r3
            int r5 = r5 + r0
            if (r2 >= r6) goto L61
        L45:
            int r1 = r2 + 1
            char r0 = r8.charAt(r2)
            if (r0 > r4) goto L5c
            if (r0 < r3) goto L5c
            int r5 = r5 * 10
            int r0 = r0 + (-48)
            int r5 = r5 + r0
            if (r1 >= r6) goto L61
            r2 = r1
            goto L45
        L58:
            r0 = 9
            if (r6 <= r0) goto L1a
        L5c:
            int r0 = java.lang.Integer.parseInt(r8)
            return r0
        L61:
            if (r7 == 0) goto L64
            int r5 = -r5
        L64:
            return r5
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C01m.A01(java.lang.String):int");
    }

    public static double A00(String str) throws NumberFormatException {
        if ("2.2250738585072012e-308".equals(str)) {
            return Double.MIN_VALUE;
        }
        return Double.parseDouble(str);
    }

    public static int A02(char[] cArr, int i, int i2) {
        int i3 = cArr[i] - '0';
        int i4 = i2 + i;
        int i5 = i + 1;
        if (i5 >= i4) {
            return i3;
        }
        int i6 = (i3 * 10) + (cArr[i5] - '0');
        int i7 = i5 + 1;
        if (i7 >= i4) {
            return i6;
        }
        int i8 = (i6 * 10) + (cArr[i7] - '0');
        int i9 = i7 + 1;
        if (i9 >= i4) {
            return i8;
        }
        int i10 = (i8 * 10) + (cArr[i9] - '0');
        int i11 = i9 + 1;
        if (i11 >= i4) {
            return i10;
        }
        int i12 = (i10 * 10) + (cArr[i11] - '0');
        int i13 = i11 + 1;
        if (i13 >= i4) {
            return i12;
        }
        int i14 = (i12 * 10) + (cArr[i13] - '0');
        int i15 = i13 + 1;
        if (i15 >= i4) {
            return i14;
        }
        int i16 = (i14 * 10) + (cArr[i15] - '0');
        int i17 = i15 + 1;
        if (i17 >= i4) {
            return i16;
        }
        int i18 = (i16 * 10) + (cArr[i17] - '0');
        return i17 + 1 < i4 ? (i18 * 10) + (cArr[r0] - '0') : i18;
    }
}
