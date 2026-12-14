package kotlin;

import com.facebook.location.platform.api.LocationRequest;
import java.io.IOException;

/* renamed from: X.8e, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C00768e extends AbstractC0140Li {
    public int A00 = LocationRequest.NUM_LOCATIONS_UNLIMITED;
    public int A01;
    public int A02;
    public int A03;
    public int A04;
    public int A05;
    public final byte[] A06;

    public static final int A01(C00768e c00768e) throws IOException {
        int i = c00768e.A03;
        if (c00768e.A02 - i < 4) {
            throw LB.A00();
        }
        byte[] bArr = c00768e.A06;
        c00768e.A03 = i + 4;
        return AnonymousClass00.A01(bArr, i);
    }

    /* JADX WARN: Code restructure failed: missing block: B:31:0x003a, code lost:
    
        if (r4[r2] < 0) goto L20;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final int A02(kotlin.C00768e r5) throws java.io.IOException {
        /*
            int r0 = r5.A03
            int r1 = r5.A02
            if (r1 == r0) goto L3c
            byte[] r4 = r5.A06
            int r2 = r0 + 1
            r3 = r4[r0]
            if (r3 < 0) goto L5d
            r5.A03 = r2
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
            r5.A03 = r1
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C00768e.A02(X.8e):int");
    }

    private final long A03() throws IOException {
        long j = 0;
        int i = 0;
        do {
            int i2 = this.A03;
            if (i2 == this.A02) {
                throw LB.A00();
            }
            byte[] bArr = this.A06;
            this.A03 = i2 + 1;
            j |= (r2 & Byte.MAX_VALUE) << i;
            if ((bArr[i2] & 128) == 0) {
                return j;
            }
            i += 7;
        } while (i < 64);
        throw LB.A01("CodedInputStream encountered a malformed varint.");
    }

    public static final long A05(C00768e c00768e) throws IOException {
        int i = c00768e.A03;
        if (c00768e.A02 - i < 8) {
            throw LB.A00();
        }
        byte[] bArr = c00768e.A06;
        c00768e.A03 = i + 8;
        return ((bArr[i + 7] & 255) << 56) | (bArr[i] & 255) | ((bArr[i + 1] & 255) << 8) | ((bArr[i + 2] & 255) << 16) | ((bArr[i + 3] & 255) << 24) | ((bArr[i + 4] & 255) << 32) | ((bArr[i + 5] & 255) << 40) | ((bArr[i + 6] & 255) << 48);
    }

    /* JADX WARN: Code restructure failed: missing block: B:38:0x002d, code lost:
    
        if (r7[r11] < 0) goto L12;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final long A06(kotlin.C00768e r12) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 181
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C00768e.A06(X.8e):long");
    }

    public static void A07(C00768e c00768e) {
        int i = c00768e.A02 + c00768e.A05;
        c00768e.A02 = i;
        int i2 = i - c00768e.A04;
        int i3 = c00768e.A00;
        if (i2 <= i3) {
            c00768e.A05 = 0;
            return;
        }
        int i4 = i2 - i3;
        c00768e.A05 = i4;
        c00768e.A02 = i - i4;
    }

    @Override // kotlin.AbstractC0140Li
    public final int A08() throws IOException {
        if (this.A03 == this.A02) {
            this.A01 = 0;
            return 0;
        }
        int A02 = A02(this);
        this.A01 = A02;
        if ((A02 >>> 3) == 0) {
            throw LB.A01("Protocol message contained an invalid tag (zero).");
        }
        return A02;
    }

    @Override // kotlin.AbstractC0140Li
    public final int A09(int i) throws LB {
        if (i < 0) {
            throw LB.A01("CodedInputStream encountered an embedded string or message which claimed to have negative size.");
        }
        int i2 = i + (this.A03 - this.A04);
        int i3 = this.A00;
        if (i2 > i3) {
            throw LB.A00();
        }
        this.A00 = i2;
        A07(this);
        return i3;
    }

    public C00768e(byte[] bArr, int i, int i2) {
        this.A06 = bArr;
        this.A02 = i2 + i;
        this.A03 = i;
        this.A04 = i;
    }

    public static int A00(C00768e c00768e) {
        int A02 = A02(c00768e);
        return (-(A02 & 1)) ^ (A02 >>> 1);
    }

    public static long A04(C00768e c00768e) {
        long A06 = A06(c00768e);
        return (-(A06 & 1)) ^ (A06 >>> 1);
    }
}
