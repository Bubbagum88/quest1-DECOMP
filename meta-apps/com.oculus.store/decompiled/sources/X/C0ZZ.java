package X;

import java.util.Arrays;

/* renamed from: X.0ZZ, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0ZZ {
    public static final byte[] A01 = {0, 0, 0, 1};
    public static final float[] A02 = {1.0f, 1.0f, 1.0909091f, 0.90909094f, 1.4545455f, 1.2121212f, 2.1818182f, 1.8181819f, 2.909091f, 2.4242425f, 1.6363636f, 1.3636364f, 1.939394f, 1.6161616f, 1.3333334f, 1.5f, 2.0f};
    public static final Object A03 = AnonymousClass000.A0b();
    public static int[] A00 = new int[10];

    public static int A00(C0SU c0su) {
        String str = c0su.A0b;
        if (AbstractC006402v.A00(str, "video/avc")) {
            return 1;
        }
        return (AbstractC006402v.A00(str, "video/hevc") || C0S4.A07(c0su.A0W, "video/hevc") != null) ? 2 : 0;
    }

    public static int A01(byte[] bArr, int i) {
        int i2;
        synchronized (A03) {
            int i3 = 0;
            int i4 = 0;
            while (i3 < i) {
                while (true) {
                    if (i3 >= i - 2) {
                        i3 = i;
                        break;
                    }
                    if (bArr[i3] == 0 && bArr[i3 + 1] == 0 && bArr[i3 + 2] == 3) {
                        break;
                    }
                    i3++;
                }
                if (i3 < i) {
                    int[] iArrCopyOf = A00;
                    int length = iArrCopyOf.length;
                    if (length <= i4) {
                        iArrCopyOf = Arrays.copyOf(iArrCopyOf, length * 2);
                        A00 = iArrCopyOf;
                    }
                    iArrCopyOf[i4] = i3;
                    i3 += 3;
                    i4++;
                }
            }
            i2 = i - i4;
            int i5 = 0;
            int i6 = 0;
            for (int i7 = 0; i7 < i4; i7++) {
                int i8 = A00[i7] - i6;
                System.arraycopy(bArr, i6, bArr, i5, i8);
                int i9 = i5 + i8;
                int i10 = i9 + 1;
                bArr[i9] = 0;
                i5 = i9 + 2;
                bArr[i10] = 0;
                i6 += i8 + 3;
            }
            System.arraycopy(bArr, i6, bArr, i5, i2 - i5);
        }
        return i2;
    }

    /* JADX WARN: Removed duplicated region for block: B:41:0x0074  */
    /* JADX WARN: Removed duplicated region for block: B:43:0x007a  */
    /* JADX WARN: Removed duplicated region for block: B:52:0x008f  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static int A02(byte[] r8, boolean[] r9, int r10, int r11) {
        /*
            int r5 = r11 - r10
            r7 = 0
            r4 = 1
            boolean r0 = X.AnonymousClass002.A1J(r5)
            X.C0PR.A04(r0)
            if (r5 == 0) goto Lab
            boolean r0 = r9[r7]
            if (r0 == 0) goto L1b
            r9[r7] = r7
            r9[r4] = r7
            r0 = 2
            r9[r0] = r7
            int r10 = r10 + (-3)
            return r10
        L1b:
            r3 = 2
            if (r5 <= r4) goto L46
            boolean r0 = r9[r4]
            if (r0 == 0) goto L2e
            r0 = r8[r10]
            if (r0 != r4) goto L2e
            r9[r7] = r7
            r9[r4] = r7
            r9[r3] = r7
            int r10 = r10 - r3
            return r10
        L2e:
            if (r5 <= r3) goto L46
            boolean r0 = r9[r3]
            if (r0 == 0) goto L46
            r0 = r8[r10]
            if (r0 != 0) goto L46
            int r0 = r10 + 1
            r0 = r8[r0]
            if (r0 != r4) goto L46
            r9[r7] = r7
            r9[r4] = r7
            r9[r3] = r7
            int r10 = r10 - r4
            return r10
        L46:
            int r2 = r11 + (-1)
            int r6 = r10 + 2
        L4a:
            if (r6 >= r2) goto L6c
            r1 = r8[r6]
            r0 = r1 & 254(0xfe, float:3.56E-43)
            if (r0 != 0) goto L69
            int r10 = r6 + (-2)
            r0 = r8[r10]
            if (r0 != 0) goto L67
            int r0 = r6 + (-1)
            r0 = r8[r0]
            if (r0 != 0) goto L67
            if (r1 != r4) goto L67
            r9[r7] = r7
            r9[r4] = r7
            r9[r3] = r7
            return r10
        L67:
            int r6 = r6 + (-2)
        L69:
            int r6 = r6 + 3
            goto L4a
        L6c:
            if (r5 <= r3) goto L9f
            int r0 = r11 + (-3)
            r0 = r8[r0]
            if (r0 != 0) goto L7f
        L74:
            int r0 = r11 + (-2)
            r0 = r8[r0]
            if (r0 != 0) goto L7f
        L7a:
            r1 = r8[r2]
            r0 = 1
            if (r1 == r4) goto L80
        L7f:
            r0 = 0
        L80:
            r9[r7] = r0
            if (r5 <= r4) goto L9a
            int r0 = r11 + (-2)
            r0 = r8[r0]
            if (r0 != 0) goto L8f
        L8a:
            r1 = r8[r2]
            r0 = 1
            if (r1 == 0) goto L90
        L8f:
            r0 = 0
        L90:
            r9[r4] = r0
            r0 = r8[r2]
            if (r0 != 0) goto L97
            r7 = 1
        L97:
            r9[r3] = r7
            return r11
        L9a:
            boolean r0 = r9[r3]
            if (r0 == 0) goto L8f
            goto L8a
        L9f:
            if (r5 != r3) goto La6
            boolean r0 = r9[r3]
            if (r0 == 0) goto L7f
            goto L74
        La6:
            boolean r0 = r9[r4]
            if (r0 == 0) goto L7f
            goto L7a
        Lab:
            return r11
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0ZZ.A02(byte[], boolean[], int, int):int");
    }

    public static C09080ab A03(C08720Zy c08720Zy) {
        c08720Zy.A04();
        return new C09080ab(c08720Zy.A03(6), c08720Zy.A03(6), c08720Zy.A03(3) - 1);
    }

    public static C08870aG A04(C08870aG c08870aG, C08720Zy c08720Zy, int i, boolean z) {
        int iA03;
        boolean zA06;
        int iA032;
        int i2;
        int[] iArr = new int[6];
        if (z) {
            iA03 = c08720Zy.A03(2);
            zA06 = c08720Zy.A06();
            iA032 = c08720Zy.A03(5);
            int i3 = 0;
            i2 = 0;
            do {
                if (c08720Zy.A06()) {
                    i2 |= 1 << i3;
                }
                i3++;
            } while (i3 < 32);
            int i4 = 0;
            do {
                iArr[i4] = c08720Zy.A03(8);
                i4++;
            } while (i4 < 6);
        } else if (c08870aG != null) {
            iA03 = c08870aG.A03;
            zA06 = c08870aG.A04;
            iA032 = c08870aG.A02;
            i2 = c08870aG.A01;
            iArr = c08870aG.A05;
        } else {
            iA03 = 0;
            zA06 = false;
            iA032 = 0;
            i2 = 0;
        }
        int iA033 = c08720Zy.A03(8);
        int i5 = 0;
        for (int i6 = 0; i6 < i; i6++) {
            if (c08720Zy.A06()) {
                i5 += 88;
            }
            if (c08720Zy.A06()) {
                i5 += 8;
            }
        }
        c08720Zy.A05(i5);
        if (i > 0) {
            c08720Zy.A05((8 - i) * 2);
        }
        return new C08870aG(iArr, iA03, iA032, i2, iA033, zA06);
    }

    /* JADX WARN: Removed duplicated region for block: B:175:0x0303  */
    /* JADX WARN: Removed duplicated region for block: B:178:0x030c  */
    /* JADX WARN: Removed duplicated region for block: B:186:0x033a  */
    /* JADX WARN: Removed duplicated region for block: B:189:0x0349  */
    /* JADX WARN: Removed duplicated region for block: B:192:0x0367  */
    /* JADX WARN: Removed duplicated region for block: B:204:0x039f  */
    /* JADX WARN: Removed duplicated region for block: B:38:0x00c4  */
    /* JADX WARN: Removed duplicated region for block: B:59:0x0134  */
    /* JADX WARN: Removed duplicated region for block: B:6:0x002f  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static X.C08620Zm A05(X.C08580Zi r41, byte[] r42, int r43, int r44) {
        /*
            Method dump skipped, instructions count: 937
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0ZZ.A05(X.0Zi, byte[], int, int):X.0Zm");
    }

    /* JADX WARN: Removed duplicated region for block: B:120:0x01f3  */
    /* JADX WARN: Removed duplicated region for block: B:126:0x0216  */
    /* JADX WARN: Removed duplicated region for block: B:129:0x0222  */
    /* JADX WARN: Removed duplicated region for block: B:31:0x009d A[PHI: r1
  0x009d: PHI (r1v39 int) = (r1v37 int), (r1v41 int) binds: [B:28:0x0097, B:30:0x009b] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:44:0x00bf  */
    /* JADX WARN: Removed duplicated region for block: B:68:0x0125  */
    /* JADX WARN: Removed duplicated region for block: B:71:0x0131  */
    /* JADX WARN: Removed duplicated region for block: B:74:0x013c  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static X.C08680Zs A06(byte[] r26, int r27, int r28) {
        /*
            Method dump skipped, instructions count: 585
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0ZZ.A06(byte[], int, int):X.0Zs");
    }

    public static boolean A07(C0SU c0su, byte[] bArr, int i) {
        int i2;
        int i3;
        String str = c0su.A0b;
        if (AbstractC006402v.A00(str, "video/avc")) {
            byte b = bArr[4];
            if (((b & 96) >> 5) != 0) {
                return true;
            }
            i2 = b & 31;
            if (i2 == 1 || i2 == 9) {
                return false;
            }
            i3 = 14;
        } else {
            if (!AbstractC006402v.A00(str, "video/hevc")) {
                return true;
            }
            C09080ab c09080abA03 = A03(new C08720Zy(bArr, 4, i + 4));
            int i4 = c09080abA03.A01;
            if (i4 == 35) {
                return false;
            }
            if (i4 > 14 || i4 % 2 != 0) {
                return true;
            }
            i2 = c09080abA03.A02;
            i3 = c0su.A0G - 1;
        }
        return i2 != i3;
    }
}
