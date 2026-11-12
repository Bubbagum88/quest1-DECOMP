package X;

import androidx.media3.common.util.Util;
import com.google.common.base.Preconditions;
import com.google.common.collect.ImmutableSet;
import java.nio.charset.Charset;
import java.nio.charset.StandardCharsets;
import java.util.Arrays;

/* renamed from: X.0Yp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C08430Yp {
    public int A00;
    public int A01;
    public byte[] A02;
    public static final char[] A04 = {'\r', '\n'};
    public static final char[] A05 = {'\n'};
    public static final ImmutableSet<Charset> A03 = ImmutableSet.A03(new Object[]{StandardCharsets.US_ASCII, StandardCharsets.UTF_8, StandardCharsets.UTF_16, StandardCharsets.UTF_16BE, StandardCharsets.UTF_16LE}, 5);

    public C08430Yp(int i) {
        this.A02 = new byte[i];
        this.A00 = i;
    }

    /* JADX WARN: Removed duplicated region for block: B:6:0x0024  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private char A00(java.nio.charset.Charset r12, char[] r13) {
        /*
            r11 = this;
            int r2 = r11.A04()
            com.google.common.collect.ImmutableSet<java.nio.charset.Charset> r0 = X.C08430Yp.A03
            boolean r1 = r0.contains(r12)
            java.lang.String r0 = "Unsupported charset: "
            java.lang.String r0 = X.AnonymousClass003.A0c(r0, r12)
            X.C0PR.A05(r1, r0)
            java.nio.charset.Charset r0 = java.nio.charset.StandardCharsets.UTF_8
            boolean r0 = r12.equals(r0)
            if (r0 != 0) goto L24
            java.nio.charset.Charset r0 = java.nio.charset.StandardCharsets.US_ASCII
            boolean r1 = r12.equals(r0)
            r0 = 2
            if (r1 == 0) goto L25
        L24:
            r0 = 1
        L25:
            r10 = 0
            if (r2 < r0) goto L70
            int r7 = A02(r11, r12)
            if (r7 == 0) goto L70
            int r0 = r7 >>> 8
            long r2 = (long) r0
            r0 = 32
            long r8 = r2 >> r0
            r4 = 0
            int r0 = (r8 > r4 ? 1 : (r8 == r4 ? 0 : -1))
            boolean r1 = X.AnonymousClass000.A1U(r0)
            java.lang.String r0 = "out of range: %s"
            com.google.common.base.Preconditions.checkArgument(r1, r0, r2)
            int r1 = (int) r2
            boolean r0 = java.lang.Character.isSupplementaryCodePoint(r1)
            if (r0 != 0) goto L70
            long r2 = (long) r1
            int r0 = (int) r2
            char r4 = (char) r0
            long r5 = (long) r4
            int r0 = (r5 > r2 ? 1 : (r5 == r2 ? 0 : -1))
            boolean r1 = X.AnonymousClass000.A1U(r0)
            java.lang.String r0 = "Out of range: %s"
            com.google.common.base.Preconditions.checkArgument(r1, r0, r2)
            int r2 = r13.length
            r1 = 0
        L5a:
            if (r1 >= r2) goto L70
            char r0 = r13[r1]
            if (r0 != r4) goto L6d
            int r2 = r11.A01
            r0 = r7 & 255(0xff, float:3.57E-43)
            long r0 = (long) r0
            int r0 = X.AbstractC09770bk.A00(r0)
            int r2 = r2 + r0
            r11.A01 = r2
            return r4
        L6d:
            int r1 = r1 + 1
            goto L5a
        L70:
            return r10
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C08430Yp.A00(java.nio.charset.Charset, char[]):char");
    }

    public static int A01(int i, int i2, int i3, int i4) {
        long j = ((i & 7) << 2) | ((i2 & 48) >> 4);
        Preconditions.checkArgument(AnonymousClass000.A1U(((j >> 8) > 0L ? 1 : ((j >> 8) == 0L ? 0 : -1))), "out of range: %s", j);
        byte b = (byte) j;
        byte b2 = (byte) i3;
        long j2 = ((((byte) i2) & 15) << 4) | ((b2 & 60) >> 2);
        Preconditions.checkArgument(AnonymousClass000.A1U(((j2 >> 8) > 0L ? 1 : ((j2 >> 8) == 0L ? 0 : -1))), "out of range: %s", j2);
        byte b3 = (byte) j2;
        long j3 = ((b2 & 3) << 6) | (((byte) i4) & 63);
        Preconditions.checkArgument(AnonymousClass000.A1U(((j3 >> 8) > 0L ? 1 : ((j3 >> 8) == 0L ? 0 : -1))), "out of range: %s", j3);
        return 0 | ((b & 255) << 16) | ((b3 & 255) << 8) | (((byte) j3) & 255);
    }

    /* JADX WARN: Code restructure failed: missing block: B:36:0x00aa, code lost:
    
        if ((r5[r7 + 2] & 192) == 128) goto L25;
     */
    /* JADX WARN: Removed duplicated region for block: B:29:0x008d  */
    /* JADX WARN: Removed duplicated region for block: B:48:0x00d2 A[PHI: r3
  0x00d2: PHI (r3v5 int) = (r3v4 int), (r3v9 int) binds: [B:18:0x005f, B:47:0x00d0] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:6:0x002f  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static int A02(X.C08430Yp r13, java.nio.charset.Charset r14) {
        /*
            Method dump skipped, instructions count: 333
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C08430Yp.A02(X.0Yp, java.nio.charset.Charset):int");
    }

    public static final String A03(C08430Yp c08430Yp) {
        if (c08430Yp.A04() == 0) {
            return null;
        }
        int i = c08430Yp.A01;
        while (i < c08430Yp.A00 && c08430Yp.A02[i] != 0) {
            i++;
        }
        String strA0j = AnonymousClass000.A0j(StandardCharsets.UTF_8, c08430Yp.A02, i, i - i);
        c08430Yp.A01 = i;
        if (i >= c08430Yp.A00) {
            return strA0j;
        }
        c08430Yp.A01 = i + 1;
        return strA0j;
    }

    public final int A04() {
        return Math.max(this.A00 - this.A01, 0);
    }

    public final int A05() {
        byte[] bArr = this.A02;
        int i = this.A01;
        int i2 = i + 1;
        this.A01 = i2;
        int i3 = (bArr[i] & 255) << 24;
        int i4 = i + 2;
        this.A01 = i4;
        int i5 = ((bArr[i2] & 255) << 16) | i3;
        int i6 = i + 3;
        this.A01 = i6;
        int i7 = i5 | ((bArr[i4] & 255) << 8);
        this.A01 = i + 4;
        return (bArr[i6] & 255) | i7;
    }

    public final int A06() {
        byte[] bArr = this.A02;
        int i = this.A01;
        int i2 = i + 1;
        this.A01 = i2;
        int i3 = bArr[i] & 255;
        int i4 = i + 2;
        this.A01 = i4;
        int i5 = ((bArr[i2] & 255) << 8) | i3;
        int i6 = i + 3;
        this.A01 = i6;
        int i7 = i5 | ((bArr[i4] & 255) << 16);
        this.A01 = i + 4;
        return ((bArr[i6] & 255) << 24) | i7;
    }

    public final int A07() {
        return (A08() << 21) | (A08() << 14) | (A08() << 7) | A08();
    }

    public final int A08() {
        byte[] bArr = this.A02;
        int i = this.A01;
        this.A01 = i + 1;
        return bArr[i] & 255;
    }

    public final int A09() {
        byte[] bArr = this.A02;
        int i = this.A01;
        int i2 = i + 1;
        this.A01 = i2;
        int i3 = (bArr[i] & 255) << 8;
        this.A01 = i + 2;
        int i4 = (bArr[i2] & 255) | i3;
        this.A01 = i + 4;
        return i4;
    }

    public final int A0A() {
        byte[] bArr = this.A02;
        int i = this.A01;
        int i2 = i + 1;
        this.A01 = i2;
        int i3 = (bArr[i] & 255) << 16;
        int i4 = i + 2;
        this.A01 = i4;
        int i5 = ((bArr[i2] & 255) << 8) | i3;
        this.A01 = i + 3;
        return (bArr[i4] & 255) | i5;
    }

    public final int A0B() {
        int iA05 = A05();
        if (iA05 >= 0) {
            return iA05;
        }
        throw new IllegalStateException(AbstractC10410d4.A0C("Top bit not zero: ", iA05));
    }

    public final int A0C() {
        byte[] bArr = this.A02;
        int i = this.A01;
        int i2 = i + 1;
        this.A01 = i2;
        int i3 = (bArr[i] & 255) << 8;
        this.A01 = i + 2;
        return (bArr[i2] & 255) | i3;
    }

    public final long A0D() {
        byte[] bArr = this.A02;
        int i = this.A01;
        int i2 = i + 1;
        this.A01 = i2;
        int i3 = i + 2;
        this.A01 = i3;
        long jA0D = (bArr[i] & 255) | (AnonymousClass000.A0D(bArr, i2) << 8);
        int i4 = i + 3;
        this.A01 = i4;
        long jA0D2 = jA0D | (AnonymousClass000.A0D(bArr, i3) << 16);
        this.A01 = i + 4;
        return (AnonymousClass000.A0D(bArr, i4) << 24) | jA0D2;
    }

    public final long A0E() {
        byte[] bArr = this.A02;
        int i = this.A01;
        int i2 = i + 1;
        this.A01 = i2;
        int i3 = i + 2;
        this.A01 = i3;
        long jA0D = ((bArr[i] & 255) << 56) | (AnonymousClass000.A0D(bArr, i2) << 48);
        int i4 = i + 3;
        this.A01 = i4;
        long jA0D2 = jA0D | (AnonymousClass000.A0D(bArr, i3) << 40);
        int i5 = i + 4;
        this.A01 = i5;
        long jA0D3 = jA0D2 | (AnonymousClass000.A0D(bArr, i4) << 32);
        int i6 = i + 5;
        this.A01 = i6;
        long jA0D4 = jA0D3 | (AnonymousClass000.A0D(bArr, i5) << 24);
        int i7 = i + 6;
        this.A01 = i7;
        long jA0D5 = jA0D4 | (AnonymousClass000.A0D(bArr, i6) << 16);
        int i8 = i + 7;
        this.A01 = i8;
        long jA0D6 = jA0D5 | (AnonymousClass000.A0D(bArr, i7) << 8);
        this.A01 = i + 8;
        return AnonymousClass000.A0D(bArr, i8) | jA0D6;
    }

    public final long A0F() {
        byte[] bArr = this.A02;
        int i = this.A01;
        this.A01 = i + 1;
        this.A01 = i + 2;
        long j = ((bArr[i] & 255) << 24) | ((bArr[r1] & 255) << 16);
        this.A01 = i + 3;
        long j2 = j | ((bArr[r6] & 255) << 8);
        this.A01 = i + 4;
        return (bArr[r1] & 255) | j2;
    }

    public final long A0G() {
        long jA0E = A0E();
        if (jA0E >= 0) {
            return jA0E;
        }
        throw AnonymousClass000.A0Y(AbstractC10410d4.A0E("Top bit not zero: ", jA0E));
    }

    /* JADX WARN: Removed duplicated region for block: B:9:0x0017  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.String A0H(int r6) {
        /*
            r5 = this;
            if (r6 != 0) goto L5
            java.lang.String r1 = ""
            return r1
        L5:
            int r4 = r5.A01
            int r0 = r4 + r6
            int r1 = r0 + (-1)
            int r0 = r5.A00
            if (r1 >= r0) goto L17
            byte[] r0 = r5.A02
            r0 = r0[r1]
            int r3 = r6 + (-1)
            if (r0 == 0) goto L18
        L17:
            r3 = r6
        L18:
            byte[] r2 = r5.A02
            java.nio.charset.Charset r0 = java.nio.charset.StandardCharsets.UTF_8
            java.lang.String r1 = new java.lang.String
            r1.<init>(r2, r4, r3, r0)
            int r0 = r5.A01
            int r0 = r0 + r6
            r5.A01 = r0
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C08430Yp.A0H(int):java.lang.String");
    }

    /* JADX WARN: Removed duplicated region for block: B:51:0x00b8  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.String A0I(java.nio.charset.Charset r6) {
        /*
            r5 = this;
            com.google.common.collect.ImmutableSet<java.nio.charset.Charset> r0 = X.C08430Yp.A03
            boolean r2 = r0.contains(r6)
            java.lang.String r1 = "Unsupported charset: "
            java.lang.String r0 = X.AnonymousClass003.A0c(r1, r6)
            X.C0PR.A05(r2, r0)
            int r0 = r5.A04()
            if (r0 != 0) goto L17
            r2 = 0
        L16:
            return r2
        L17:
            java.nio.charset.Charset r2 = java.nio.charset.StandardCharsets.US_ASCII
            boolean r0 = r6.equals(r2)
            if (r0 != 0) goto L22
            r5.A0K()
        L22:
            java.nio.charset.Charset r0 = java.nio.charset.StandardCharsets.UTF_8
            boolean r0 = r6.equals(r0)
            if (r0 != 0) goto L53
            boolean r0 = r6.equals(r2)
            if (r0 != 0) goto L53
            java.nio.charset.Charset r0 = java.nio.charset.StandardCharsets.UTF_16
            boolean r0 = r6.equals(r0)
            if (r0 != 0) goto L51
            java.nio.charset.Charset r0 = java.nio.charset.StandardCharsets.UTF_16LE
            boolean r0 = r6.equals(r0)
            if (r0 != 0) goto L51
            java.nio.charset.Charset r0 = java.nio.charset.StandardCharsets.UTF_16BE
            boolean r0 = r6.equals(r0)
            if (r0 != 0) goto L51
            java.lang.String r0 = X.AnonymousClass003.A0c(r1, r6)
            java.lang.IllegalArgumentException r0 = X.AnonymousClass000.A0V(r0)
            throw r0
        L51:
            r4 = 2
            goto L54
        L53:
            r4 = 1
        L54:
            int r3 = r5.A01
        L56:
            int r1 = r5.A00
            int r0 = r4 + (-1)
            int r0 = r1 - r0
            if (r3 >= r0) goto Ld5
            java.nio.charset.Charset r0 = java.nio.charset.StandardCharsets.UTF_8
            boolean r0 = r6.equals(r0)
            if (r0 != 0) goto L6c
            boolean r0 = r6.equals(r2)
            if (r0 == 0) goto L95
        L6c:
            byte[] r0 = r5.A02
            r1 = r0[r3]
            r0 = 10
            if (r1 == r0) goto L78
            r0 = 13
            if (r1 != r0) goto L95
        L78:
            int r0 = r5.A01
            int r3 = r3 - r0
            java.lang.String r2 = r5.A0J(r6, r3)
            int r1 = r5.A01
            int r0 = r5.A00
            if (r1 == r0) goto L16
            char[] r0 = X.C08430Yp.A04
            char r1 = r5.A00(r6, r0)
            r0 = 13
            if (r1 != r0) goto L16
            char[] r0 = X.C08430Yp.A05
            r5.A00(r6, r0)
            return r2
        L95:
            java.nio.charset.Charset r0 = java.nio.charset.StandardCharsets.UTF_16
            boolean r0 = r6.equals(r0)
            if (r0 != 0) goto La5
            java.nio.charset.Charset r0 = java.nio.charset.StandardCharsets.UTF_16BE
            boolean r0 = r6.equals(r0)
            if (r0 == 0) goto Lb8
        La5:
            byte[] r1 = r5.A02
            r0 = r1[r3]
            if (r0 != 0) goto Lb8
            int r0 = r3 + 1
            r1 = r1[r0]
            r0 = 10
            if (r1 == r0) goto L78
            r0 = 13
            if (r1 != r0) goto Lb8
            goto L78
        Lb8:
            java.nio.charset.Charset r0 = java.nio.charset.StandardCharsets.UTF_16LE
            boolean r0 = r6.equals(r0)
            if (r0 == 0) goto Ld3
            byte[] r1 = r5.A02
            int r0 = r3 + 1
            r0 = r1[r0]
            if (r0 != 0) goto Ld3
            r1 = r1[r3]
            r0 = 10
            if (r1 == r0) goto L78
            r0 = 13
            if (r1 != r0) goto Ld3
            goto L78
        Ld3:
            int r3 = r3 + r4
            goto L56
        Ld5:
            r3 = r1
            goto L78
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C08430Yp.A0I(java.nio.charset.Charset):java.lang.String");
    }

    public final String A0J(Charset charset, int i) {
        String strA0j = AnonymousClass000.A0j(charset, this.A02, this.A01, i);
        this.A01 += i;
        return strA0j;
    }

    public final Charset A0K() {
        int iA04 = A04();
        if (iA04 >= 3) {
            byte[] bArr = this.A02;
            int i = this.A01;
            if (bArr[i] == -17 && bArr[i + 1] == -69 && bArr[i + 2] == -65) {
                this.A01 = i + 3;
                return StandardCharsets.UTF_8;
            }
        } else if (iA04 < 2) {
            return null;
        }
        byte[] bArr2 = this.A02;
        int i2 = this.A01;
        byte b = bArr2[i2];
        if (b == -2) {
            if (bArr2[i2 + 1] != -1) {
                return null;
            }
            this.A01 = i2 + 2;
            return StandardCharsets.UTF_16BE;
        }
        if (b != -1 || bArr2[i2 + 1] != -2) {
            return null;
        }
        this.A01 = i2 + 2;
        return StandardCharsets.UTF_16LE;
    }

    public final short A0L() {
        byte[] bArr = this.A02;
        int i = this.A01;
        int i2 = i + 1;
        this.A01 = i2;
        int i3 = bArr[i] & 255;
        this.A01 = i + 2;
        return (short) (((bArr[i2] & 255) << 8) | i3);
    }

    public final short A0M() {
        byte[] bArr = this.A02;
        int i = this.A01;
        int i2 = i + 1;
        this.A01 = i2;
        int i3 = (bArr[i] & 255) << 8;
        this.A01 = i + 2;
        return (short) ((bArr[i2] & 255) | i3);
    }

    public final void A0N(int i) {
        byte[] bArr = this.A02;
        if (i > bArr.length) {
            this.A02 = Arrays.copyOf(bArr, i);
        }
    }

    public final void A0O(int i) {
        byte[] bArr = this.A02;
        if (bArr.length < i) {
            bArr = new byte[i];
        }
        A0S(bArr, i);
    }

    /* JADX WARN: Removed duplicated region for block: B:5:0x0008  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0P(int r3) {
        /*
            r2 = this;
            if (r3 < 0) goto L8
            byte[] r0 = r2.A02
            int r1 = r0.length
            r0 = 1
            if (r3 <= r1) goto L9
        L8:
            r0 = 0
        L9:
            X.C0PR.A03(r0)
            r2.A00 = r3
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C08430Yp.A0P(int):void");
    }

    /* JADX WARN: Removed duplicated region for block: B:5:0x0007  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0Q(int r3) {
        /*
            r2 = this;
            if (r3 < 0) goto L7
            int r1 = r2.A00
            r0 = 1
            if (r3 <= r1) goto L8
        L7:
            r0 = 0
        L8:
            X.C0PR.A03(r0)
            r2.A01 = r3
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C08430Yp.A0Q(int):void");
    }

    public final void A0R(int i) {
        A0Q(this.A01 + i);
    }

    public final void A0S(byte[] bArr, int i) {
        this.A02 = bArr;
        this.A00 = i;
        this.A01 = 0;
    }

    public final void A0T(byte[] bArr, int i, int i2) {
        System.arraycopy(this.A02, this.A01, bArr, i, i2);
        this.A01 += i2;
    }

    public C08430Yp(byte[] bArr) {
        this.A02 = bArr;
        this.A00 = bArr.length;
    }

    public C08430Yp() {
        this.A02 = Util.A07;
    }
}
