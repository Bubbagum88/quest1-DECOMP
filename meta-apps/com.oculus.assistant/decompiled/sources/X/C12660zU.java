package X;

/* renamed from: X.0zU, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12660zU {
    public static final char[] A00;
    public static final char[] A01;
    public static final String[] A02;
    public static final String[] A03;

    /* JADX WARN: Code restructure failed: missing block: B:11:0x001e, code lost:
    
        if (r6 != 0) goto L13;
     */
    static {
        /*
            r12 = 4000(0xfa0, float:5.605E-42)
            char[] r13 = new char[r12]
            X.C12660zU.A01 = r13
            char[] r11 = new char[r12]
            X.C12660zU.A00 = r11
            r10 = 0
            r14 = 0
        Lc:
            r9 = 10
            if (r10 >= r9) goto L42
            int r0 = r10 + 48
            char r8 = (char) r0
            r7 = r8
            if (r10 != 0) goto L17
            r7 = 0
        L17:
            r6 = 0
        L18:
            int r0 = r6 + 48
            char r5 = (char) r0
            if (r10 != 0) goto L20
            r4 = 0
            if (r6 == 0) goto L21
        L20:
            r4 = r5
        L21:
            r3 = 0
        L22:
            int r0 = r3 + 48
            char r2 = (char) r0
            r13[r14] = r7
            int r1 = r14 + 1
            r13[r1] = r4
            int r0 = r14 + 2
            r13[r0] = r2
            r11[r14] = r8
            r11[r1] = r5
            r11[r0] = r2
            int r14 = r14 + 4
            int r3 = r3 + 1
            if (r3 < r9) goto L22
            int r6 = r6 + 1
            if (r6 < r9) goto L18
            int r10 = r10 + 1
            goto Lc
        L42:
            r0 = 0
        L43:
            int r0 = r0 + 1
            if (r0 < r12) goto L43
            java.lang.String r0 = "0"
            java.lang.String r1 = "1"
            java.lang.String r2 = "2"
            java.lang.String r3 = "3"
            java.lang.String r4 = "4"
            java.lang.String r5 = "5"
            java.lang.String r6 = "6"
            java.lang.String r7 = "7"
            java.lang.String r8 = "8"
            java.lang.String r9 = "9"
            java.lang.String r10 = "10"
            java.lang.String[] r0 = new java.lang.String[]{r0, r1, r2, r3, r4, r5, r6, r7, r8, r9, r10}
            X.C12660zU.A02 = r0
            java.lang.String r0 = "-1"
            java.lang.String r1 = "-2"
            java.lang.String r2 = "-3"
            java.lang.String r3 = "-4"
            java.lang.String r4 = "-5"
            java.lang.String r5 = "-6"
            java.lang.String r6 = "-7"
            java.lang.String r7 = "-8"
            java.lang.String r8 = "-9"
            java.lang.String r9 = "-10"
            java.lang.String[] r0 = new java.lang.String[]{r0, r1, r2, r3, r4, r5, r6, r7, r8, r9}
            X.C12660zU.A03 = r0
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C12660zU.<clinit>():void");
    }

    public static int A00(char[] cArr, int i, int i2) {
        int i3;
        int A012;
        if (i < 0) {
            if (i == Integer.MIN_VALUE) {
                return A03(cArr, i2, i);
            }
            cArr[i2] = '-';
            i = -i;
            i2++;
        }
        if (i >= 1000000) {
            boolean z = false;
            if (i >= 1000000000) {
                z = true;
                i -= 1000000000;
                int i4 = i2 + 1;
                char c = '1';
                if (i >= 1000000000) {
                    i -= 1000000000;
                    c = '2';
                }
                cArr[i2] = c;
                i2 = i4;
            }
            int i5 = i / 1000;
            i3 = i - (i5 * 1000);
            int i6 = i5 / 1000;
            A012 = A01(cArr, i5 - (i6 * 1000), z ? A01(cArr, i6, i2) : A02(cArr, i6, i2));
        } else {
            if (i < 1000) {
                if (i >= 10) {
                    return A02(cArr, i, i2);
                }
                int i7 = i2 + 1;
                cArr[i2] = (char) (i + 48);
                return i7;
            }
            int i8 = i / 1000;
            i3 = i - (i8 * 1000);
            A012 = A02(cArr, i8, i2);
        }
        return A01(cArr, i3, A012);
    }

    public static int A01(char[] cArr, int i, int i2) {
        int i3 = i << 2;
        int i4 = i2 + 1;
        char[] cArr2 = A00;
        int i5 = i3 + 1;
        cArr[i2] = cArr2[i3];
        int i6 = i4 + 1;
        int i7 = i5 + 1;
        cArr[i4] = cArr2[i5];
        int i8 = i6 + 1;
        cArr[i6] = cArr2[i7];
        return i8;
    }

    public static int A02(char[] cArr, int i, int i2) {
        int i3 = i << 2;
        char[] cArr2 = A01;
        int i4 = i3 + 1;
        char c = cArr2[i3];
        if (c != 0) {
            cArr[i2] = c;
            i2++;
        }
        int i5 = i4 + 1;
        char c2 = cArr2[i4];
        if (c2 != 0) {
            cArr[i2] = c2;
            i2++;
        }
        int i6 = i2 + 1;
        cArr[i2] = cArr2[i5];
        return i6;
    }

    /* JADX WARN: Code restructure failed: missing block: B:34:0x0023, code lost:
    
        if (r9 <= 2147483647L) goto L12;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static int A03(char[] r7, int r8, long r9) {
        /*
            r1 = 0
            int r0 = (r9 > r1 ? 1 : (r9 == r1 ? 0 : -1))
            if (r0 >= 0) goto L1e
            r1 = -2147483648(0xffffffff80000000, double:NaN)
            int r0 = (r9 > r1 ? 1 : (r9 == r1 ? 0 : -1))
            if (r0 > 0) goto L25
            r1 = -9223372036854775808
            int r0 = (r9 > r1 ? 1 : (r9 == r1 ? 0 : -1))
            if (r0 != 0) goto L2b
            java.lang.String r2 = "-9223372036854775808"
            r1 = 20
            r0 = 0
            r2.getChars(r0, r1, r7, r8)
            int r3 = r8 + 20
            return r3
        L1e:
            r1 = 2147483647(0x7fffffff, double:1.060997895E-314)
            int r0 = (r9 > r1 ? 1 : (r9 == r1 ? 0 : -1))
            if (r0 > 0) goto L33
        L25:
            int r0 = (int) r9
            int r3 = A00(r7, r0, r8)
            return r3
        L2b:
            int r1 = r8 + 1
            r0 = 45
            r7[r8] = r0
            long r9 = -r9
            r8 = r1
        L33:
            r4 = 10000000000(0x2540be400, double:4.9406564584E-314)
            r3 = 10
        L3a:
            int r0 = (r9 > r4 ? 1 : (r9 == r4 ? 0 : -1))
            if (r0 < 0) goto L4b
            r0 = 19
            if (r3 == r0) goto L4b
            int r3 = r3 + 1
            r0 = 3
            long r1 = r4 << r0
            r0 = 1
            long r4 = r4 << r0
            long r4 = r4 + r1
            goto L3a
        L4b:
            int r3 = r3 + r8
            r6 = r3
        L4d:
            r1 = 2147483647(0x7fffffff, double:1.060997895E-314)
            int r0 = (r9 > r1 ? 1 : (r9 == r1 ? 0 : -1))
            if (r0 <= 0) goto L62
            int r6 = r6 + (-3)
            r4 = 1000(0x3e8, double:4.94E-321)
            long r1 = r9 / r4
            long r4 = r4 * r1
            long r9 = r9 - r4
            int r0 = (int) r9
            A01(r7, r0, r6)
            r9 = r1
            goto L4d
        L62:
            int r2 = (int) r9
        L63:
            r0 = 1000(0x3e8, float:1.401E-42)
            if (r2 < r0) goto L73
            int r6 = r6 + (-3)
            int r1 = r2 / 1000
            int r0 = r1 * 1000
            int r2 = r2 - r0
            A01(r7, r2, r6)
            r2 = r1
            goto L63
        L73:
            A02(r7, r2, r8)
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C12660zU.A03(char[], int, long):int");
    }
}
