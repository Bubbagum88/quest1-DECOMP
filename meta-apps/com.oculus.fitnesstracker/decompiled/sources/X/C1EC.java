package X;

/* renamed from: X.1EC, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1EC {
    public int A00;
    public int A01;
    public int A02;
    public int A03;
    public int A04;
    public int A05;
    public C1E7 A06;
    public int A07;
    public final byte[] A08;

    public static final int A01(C1EC c1ec) {
        int i = c1ec.A04;
        if (c1ec.A03 - i < 4) {
            throw C1E0.A00();
        }
        byte[] bArr = c1ec.A08;
        c1ec.A04 = i + 4;
        return C06910gm.A0E(bArr, i);
    }

    /* JADX WARN: Code restructure failed: missing block: B:31:0x003a, code lost:
    
        if (r4[r2] < 0) goto L20;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final int A02(X.C1EC r5) {
        /*
            int r0 = r5.A04
            int r1 = r5.A03
            if (r1 == r0) goto L3c
            byte[] r4 = r5.A08
            int r2 = r0 + 1
            r3 = r4[r0]
            if (r3 < 0) goto L5d
            r5.A04 = r2
            return r3
        L11:
            int r2 = r1 + 1
            r1 = r4[r1]
            int r0 = r1 << 28
            r3 = r3 ^ r0
            r0 = 266354560(0xfe03f80, float:2.2112565E-29)
            r3 = r3 ^ r0
            if (r1 >= 0) goto L4d
            int r1 = r2 + 1
            r0 = r4[r2]
            if (r0 >= 0) goto L6d
            int r2 = r1 + 1
            r0 = r4[r1]
            if (r0 >= 0) goto L4d
            int r1 = r2 + 1
            r0 = r4[r2]
            if (r0 >= 0) goto L6d
            int r2 = r1 + 1
            r0 = r4[r1]
            if (r0 >= 0) goto L4d
            int r1 = r2 + 1
            r0 = r4[r2]
            if (r0 >= 0) goto L6d
        L3c:
            long r0 = r5.A03()
            int r3 = (int) r0
            return r3
        L42:
            int r2 = r1 + 1
            r0 = r4[r1]
            int r0 = r0 << 14
            r3 = r3 ^ r0
            if (r3 < 0) goto L4f
            r3 = r3 ^ 16256(0x3f80, float:2.278E-41)
        L4d:
            r1 = r2
            goto L6d
        L4f:
            int r1 = r2 + 1
            r0 = r4[r2]
            int r0 = r0 << 21
            r3 = r3 ^ r0
            if (r3 >= 0) goto L11
            r0 = -2080896(0xffffffffffe03f80, float:NaN)
            r3 = r3 ^ r0
            goto L6d
        L5d:
            int r1 = r1 - r2
            r0 = 9
            if (r1 < r0) goto L3c
            int r1 = r2 + 1
            r0 = r4[r2]
            int r0 = r0 << 7
            r3 = r3 ^ r0
            if (r3 >= 0) goto L42
            r3 = r3 ^ (-128(0xffffffffffffff80, float:NaN))
        L6d:
            r5.A04 = r1
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1EC.A02(X.1EC):int");
    }

    private final long A03() {
        long j = 0;
        int i = 0;
        do {
            int i2 = this.A04;
            if (i2 == this.A03) {
                throw C1E0.A00();
            }
            byte[] bArr = this.A08;
            this.A04 = i2 + 1;
            j |= (r2 & Byte.MAX_VALUE) << i;
            if ((bArr[i2] & 128) == 0) {
                return j;
            }
            i += 7;
        } while (i < 64);
        throw C1E0.A01("CodedInputStream encountered a malformed varint.");
    }

    public static final long A05(C1EC c1ec) {
        int i = c1ec.A04;
        if (c1ec.A03 - i < 8) {
            throw C1E0.A00();
        }
        byte[] bArr = c1ec.A08;
        c1ec.A04 = i + 8;
        return ((bArr[i + 7] & 255) << 56) | (bArr[i] & 255) | ((bArr[i + 1] & 255) << 8) | ((bArr[i + 2] & 255) << 16) | ((bArr[i + 3] & 255) << 24) | ((bArr[i + 4] & 255) << 32) | ((bArr[i + 5] & 255) << 40) | ((bArr[i + 6] & 255) << 48);
    }

    /* JADX WARN: Code restructure failed: missing block: B:38:0x002d, code lost:
    
        if (r7[r11] < 0) goto L12;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final long A06(X.C1EC r12) {
        /*
            int r0 = r12.A04
            int r3 = r12.A03
            if (r3 == r0) goto L2f
            byte[] r7 = r12.A08
            int r2 = r0 + 1
            r1 = r7[r0]
            if (r1 < 0) goto La0
            r12.A04 = r2
            long r3 = (long) r1
            return r3
        L12:
            int r11 = r8 + 1
            r0 = r7[r8]
            long r1 = (long) r0
            r0 = 56
            long r1 = r1 << r0
            long r5 = r5 ^ r1
            r0 = 71499008037633920(0xfe03f80fe03f80, double:6.838959413692434E-304)
            long r3 = r5 ^ r0
            int r0 = (r3 > r9 ? 1 : (r3 == r9 ? 0 : -1))
            if (r0 >= 0) goto L40
            int r8 = r11 + 1
            r0 = r7[r11]
            long r1 = (long) r0
            int r0 = (r1 > r9 ? 1 : (r1 == r9 ? 0 : -1))
            if (r0 >= 0) goto Lb1
        L2f:
            long r3 = r12.A03()
            return r3
        L34:
            int r11 = r8 + 1
            r0 = r7[r8]
            int r0 = r0 << 14
            r1 = r1 ^ r0
            if (r1 < 0) goto L42
            r0 = r1 ^ 16256(0x3f80, float:2.278E-41)
            long r3 = (long) r0
        L40:
            r8 = r11
            goto Lb1
        L42:
            int r8 = r11 + 1
            r0 = r7[r11]
            int r0 = r0 << 21
            r1 = r1 ^ r0
            if (r1 >= 0) goto L50
            r0 = -2080896(0xffffffffffe03f80, float:NaN)
            r1 = r1 ^ r0
            goto Lb0
        L50:
            long r5 = (long) r1
            int r11 = r8 + 1
            r0 = r7[r8]
            long r1 = (long) r0
            r0 = 28
            long r1 = r1 << r0
            long r5 = r5 ^ r1
            r9 = 0
            int r0 = (r5 > r9 ? 1 : (r5 == r9 ? 0 : -1))
            if (r0 < 0) goto L65
            r3 = 266354560(0xfe03f80, double:1.315966377E-315)
        L63:
            long r3 = r3 ^ r5
            goto L40
        L65:
            int r8 = r11 + 1
            r0 = r7[r11]
            long r1 = (long) r0
            r0 = 35
            long r1 = r1 << r0
            long r5 = r5 ^ r1
            int r0 = (r5 > r9 ? 1 : (r5 == r9 ? 0 : -1))
            if (r0 >= 0) goto L7a
            r0 = -34093383808(0xfffffff80fe03f80, double:NaN)
        L77:
            long r3 = r5 ^ r0
            goto Lb1
        L7a:
            int r11 = r8 + 1
            r0 = r7[r8]
            long r1 = (long) r0
            r0 = 42
            long r1 = r1 << r0
            long r5 = r5 ^ r1
            int r0 = (r5 > r9 ? 1 : (r5 == r9 ? 0 : -1))
            if (r0 < 0) goto L8d
            r3 = 4363953127296(0x3f80fe03f80, double:2.1560793202584E-311)
            goto L63
        L8d:
            int r8 = r11 + 1
            r0 = r7[r11]
            long r1 = (long) r0
            r0 = 49
            long r1 = r1 << r0
            long r5 = r5 ^ r1
            int r0 = (r5 > r9 ? 1 : (r5 == r9 ? 0 : -1))
            if (r0 >= 0) goto L12
            r0 = -558586000294016(0xfffe03f80fe03f80, double:NaN)
            goto L77
        La0:
            int r3 = r3 - r2
            r0 = 9
            if (r3 < r0) goto L2f
            int r8 = r2 + 1
            r0 = r7[r2]
            int r0 = r0 << 7
            r1 = r1 ^ r0
            if (r1 >= 0) goto L34
            r1 = r1 ^ (-128(0xffffffffffffff80, float:NaN))
        Lb0:
            long r3 = (long) r1
        Lb1:
            r12.A04 = r8
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1EC.A06(X.1EC):long");
    }

    public static void A07(C1EC c1ec) {
        int i = c1ec.A03 + c1ec.A07;
        c1ec.A03 = i;
        int i2 = i - c1ec.A05;
        int i3 = c1ec.A01;
        if (i2 <= i3) {
            c1ec.A07 = 0;
            return;
        }
        int i4 = i2 - i3;
        c1ec.A07 = i4;
        c1ec.A03 = i - i4;
    }

    public final int A08() {
        if (AnonymousClass000.A1S(this.A04, this.A03)) {
            this.A02 = 0;
            return 0;
        }
        int A02 = A02(this);
        this.A02 = A02;
        if ((A02 >>> 3) == 0) {
            throw C1E0.A01("Protocol message contained an invalid tag (zero).");
        }
        return A02;
    }

    public final int A09(int i) {
        if (i < 0) {
            throw C1E0.A01("CodedInputStream encountered an embedded string or message which claimed to have negative size.");
        }
        int i2 = i + (this.A04 - this.A05);
        int i3 = this.A01;
        if (i2 > i3) {
            throw C1E0.A00();
        }
        this.A01 = i2;
        A07(this);
        return i3;
    }

    public C1EC(byte[] bArr, int i, int i2) {
        this.A01 = Integer.MAX_VALUE;
        this.A08 = bArr;
        this.A03 = i2 + i;
        this.A04 = i;
        this.A05 = i;
    }

    public static int A00(C1EC c1ec) {
        int A02 = A02(c1ec);
        return (-(A02 & 1)) ^ (A02 >>> 1);
    }

    public static long A04(C1EC c1ec) {
        long A06 = A06(c1ec);
        return (-(A06 & 1)) ^ (A06 >>> 1);
    }

    public C1EC() {
    }
}
