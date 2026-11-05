package kotlin;

import com.facebook.FacebookSdk;
import com.oculus.ocms.installer2.AbstractInstallTask;
import java.io.EOFException;
import java.io.IOException;
import java.io.InputStream;
import java.io.OutputStream;
import java.nio.ByteBuffer;
import java.nio.channels.ByteChannel;
import java.nio.charset.Charset;
import java.util.Arrays;
import javax.annotation.Nullable;

/* renamed from: X.06P, reason: invalid class name */
/* loaded from: classes.dex */
public final class C06P implements C0AY, C0AW, Cloneable, ByteChannel {
    public static final byte[] A02 = {48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 97, 98, 99, 100, 101, 102};
    public long A00;

    @Nullable
    public C05160gp A01;

    public final byte A03(long j) {
        C05160gp c05160gp;
        int i;
        long j2 = j;
        C0gx.A00(this.A00, j2, 1L);
        long j3 = this.A00;
        if (j3 - j > j) {
            c05160gp = this.A01;
            while (true) {
                int i2 = c05160gp.A01;
                i = c05160gp.A02;
                long j4 = i2 - i;
                if (j2 < j4) {
                    break;
                }
                j2 -= j4;
                c05160gp = c05160gp.A00;
            }
        } else {
            j2 = j - j3;
            c05160gp = this.A01;
            do {
                c05160gp = c05160gp.A03;
                int i3 = c05160gp.A01;
                i = c05160gp.A02;
                j2 += i3 - i;
            } while (j2 < 0);
        }
        return c05160gp.A06[i + ((int) j2)];
    }

    public final int A04(byte[] bArr, int i, int i2) {
        C0gx.A00(bArr.length, i, i2);
        C05160gp c05160gp = this.A01;
        if (c05160gp == null) {
            return -1;
        }
        int i3 = c05160gp.A01;
        int i4 = c05160gp.A02;
        int iMin = Math.min(i2, i3 - i4);
        System.arraycopy(c05160gp.A06, i4, bArr, i, iMin);
        int i5 = c05160gp.A02 + iMin;
        c05160gp.A02 = i5;
        this.A00 -= iMin;
        C05160gp.A00(this, c05160gp, i5);
        return iMin;
    }

    public final C05160gp A0A(int i) {
        if (i < 1 || i > 8192) {
            throw new IllegalArgumentException();
        }
        C05160gp c05160gp = this.A01;
        if (c05160gp == null) {
            C05160gp c05160gpA00 = C05170gq.A00();
            this.A01 = c05160gpA00;
            c05160gpA00.A03 = c05160gpA00;
            c05160gpA00.A00 = c05160gpA00;
            return c05160gpA00;
        }
        C05160gp c05160gp2 = c05160gp.A03;
        if (c05160gp2.A01 + i <= 8192 && c05160gp2.A04) {
            return c05160gp2;
        }
        C05160gp c05160gpA002 = C05170gq.A00();
        c05160gp2.A03(c05160gpA002);
        return c05160gpA002;
    }

    public final void A0C(int i) {
        C05160gp c05160gpA0A = A0A(1);
        byte[] bArr = c05160gpA0A.A06;
        int i2 = c05160gpA0A.A01;
        c05160gpA0A.A01 = i2 + 1;
        bArr[i2] = (byte) i;
        this.A00++;
    }

    public final void A0D(int i) {
        C05160gp c05160gpA0A = A0A(4);
        byte[] bArr = c05160gpA0A.A06;
        int i2 = c05160gpA0A.A01;
        int i3 = i2 + 1;
        bArr[i2] = (byte) ((i >>> 24) & 255);
        int i4 = i3 + 1;
        bArr[i3] = (byte) ((i >>> 16) & 255);
        int i5 = i4 + 1;
        bArr[i4] = (byte) ((i >>> 8) & 255);
        bArr[i5] = (byte) (i & 255);
        c05160gpA0A.A01 = i5 + 1;
        this.A00 += 4;
    }

    public final void A0E(int i) {
        C05160gp c05160gpA0A = A0A(2);
        byte[] bArr = c05160gpA0A.A06;
        int i2 = c05160gpA0A.A01;
        int i3 = i2 + 1;
        bArr[i2] = (byte) ((i >>> 8) & 255);
        bArr[i3] = (byte) (i & 255);
        c05160gpA0A.A01 = i3 + 1;
        this.A00 += 2;
    }

    public final void A0K(C06P c06p, long j, long j2) {
        long j3 = j2;
        long j4 = j;
        if (c06p == null) {
            throw AnonymousClass000.A0H("out == null");
        }
        C0gx.A00(this.A00, j4, j3);
        if (j2 != 0) {
            c06p.A00 += j2;
            C05160gp c05160gp = this.A01;
            while (j4 >= c05160gp.A01 - c05160gp.A02) {
                j4 -= c05160gp.A01 - c05160gp.A02;
                c05160gp = c05160gp.A00;
            }
            while (j3 > 0) {
                C05160gp c05160gpA02 = c05160gp.A02();
                int i = (int) (c05160gpA02.A02 + j4);
                c05160gpA02.A02 = i;
                c05160gpA02.A01 = Math.min(i + ((int) j3), c05160gpA02.A01);
                C05160gp c05160gp2 = c06p.A01;
                if (c05160gp2 == null) {
                    c05160gpA02.A03 = c05160gpA02;
                    c05160gpA02.A00 = c05160gpA02;
                    c06p.A01 = c05160gpA02;
                } else {
                    c05160gp2.A03.A03(c05160gpA02);
                }
                j3 -= c05160gpA02.A01 - c05160gpA02.A02;
                c05160gp = c05160gp.A00;
                j4 = 0;
            }
        }
    }

    @Override // kotlin.C0AY
    public final C06P A1O() {
        return this;
    }

    @Override // kotlin.C0AY
    public final C0AY A2A() {
        return this;
    }

    @Override // kotlin.InterfaceC05180gr, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel
    public final void close() {
    }

    @Override // kotlin.C0AY, kotlin.InterfaceC05180gr, java.io.Flushable
    public final void flush() {
    }

    @Override // java.nio.channels.Channel
    public final boolean isOpen() {
        return true;
    }

    private final String A01(Charset charset, long j) throws EOFException {
        String strA01;
        C0gx.A00(this.A00, 0L, j);
        if (charset == null) {
            strA01 = "charset == null";
        } else {
            if (j <= 2147483647L) {
                if (j == 0) {
                    return "";
                }
                C05160gp c05160gp = this.A01;
                int i = c05160gp.A02;
                if (i + j > c05160gp.A01) {
                    return new String(A6n(j), charset);
                }
                String str = new String(c05160gp.A06, i, (int) j, charset);
                int i2 = (int) (c05160gp.A02 + j);
                c05160gp.A02 = i2;
                this.A00 -= j;
                C05160gp.A00(this, c05160gp, i2);
                return str;
            }
            strA01 = C003303x.A01(j, "byteCount > Integer.MAX_VALUE: ");
        }
        throw AnonymousClass000.A0H(strA01);
    }

    public static void A02(C06P c06p, C05160gp c05160gp, int i, int i2) {
        if (i != i2) {
            c05160gp.A02 = i;
        } else {
            c06p.A01 = c05160gp.A01();
            C05170gq.A01(c05160gp);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:23:0x0053  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final long A05(byte r19, long r20) {
        /*
            r18 = this;
            r6 = r20
            r2 = 9223372036854775807(0x7fffffffffffffff, double:NaN)
            r8 = 0
            int r0 = (r20 > r8 ? 1 : (r20 == r8 ? 0 : -1))
            r1 = r18
            if (r0 < 0) goto L82
            int r0 = (r2 > r20 ? 1 : (r2 == r20 ? 0 : -1))
            if (r0 < 0) goto L82
            long r4 = r1.A00
            r16 = r4
            int r0 = (r2 > r4 ? 1 : (r2 == r4 ? 0 : -1))
            if (r0 > 0) goto L20
            r4 = 9223372036854775807(0x7fffffffffffffff, double:NaN)
        L20:
            r14 = -1
            int r0 = (r20 > r4 ? 1 : (r20 == r4 ? 0 : -1))
            if (r0 == 0) goto L81
            X.0gp r13 = r1.A01
            if (r13 == 0) goto L81
            long r1 = r16 - r20
            int r0 = (r1 > r20 ? 1 : (r1 == r20 ? 0 : -1))
            if (r0 >= 0) goto L3f
        L30:
            int r0 = (r16 > r20 ? 1 : (r16 == r20 ? 0 : -1))
            if (r0 <= 0) goto L4f
            X.0gp r13 = r13.A03
            int r1 = r13.A01
            int r0 = r13.A02
            int r1 = r1 - r0
            long r0 = (long) r1
            long r16 = r16 - r0
            goto L30
        L3f:
            r16 = r8
            int r1 = r13.A01
            int r0 = r13.A02
            int r1 = r1 - r0
            long r0 = (long) r1
            long r8 = r8 + r0
            int r0 = (r8 > r20 ? 1 : (r8 == r20 ? 0 : -1))
            if (r0 >= 0) goto L4f
            X.0gp r13 = r13.A00
            goto L3f
        L4f:
            int r0 = (r16 > r4 ? 1 : (r16 == r4 ? 0 : -1))
            if (r0 >= 0) goto L81
            byte[] r12 = r13.A06
            int r11 = r13.A01
            long r8 = (long) r11
            int r10 = r13.A02
            long r2 = (long) r10
            long r0 = r2 + r4
            long r0 = r0 - r16
            long r0 = java.lang.Math.min(r8, r0)
            int r8 = (int) r0
            long r2 = r2 + r6
            long r2 = r2 - r16
            int r1 = (int) r2
        L68:
            if (r1 >= r8) goto L78
            r0 = r12[r1]
            r2 = r19
            if (r0 != r2) goto L75
            int r1 = r1 - r10
            long r0 = (long) r1
            long r0 = r0 + r16
            return r0
        L75:
            int r1 = r1 + 1
            goto L68
        L78:
            int r11 = r11 - r10
            long r6 = (long) r11
            long r6 = r6 + r16
            X.0gp r13 = r13.A00
            r16 = r6
            goto L4f
        L81:
            return r14
        L82:
            r0 = 3
            java.lang.Object[] r5 = new java.lang.Object[r0]
            r4 = 0
            long r0 = r1.A00
            kotlin.AnonymousClass000.A1H(r5, r4, r0)
            java.lang.Long r1 = java.lang.Long.valueOf(r6)
            r0 = 1
            r5[r0] = r1
            r0 = 2
            kotlin.AnonymousClass000.A1H(r5, r0, r2)
            java.lang.String r0 = "size=%s fromIndex=%s toIndex=%s"
            java.lang.String r0 = java.lang.String.format(r0, r5)
            java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass000.A0H(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C06P.A05(byte, long):long");
    }

    public final String A06() {
        try {
            return A01(C0gx.A00, this.A00);
        } catch (EOFException e) {
            throw AnonymousClass000.A0G(e);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:9:0x001e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.String A07(long r7) throws java.io.EOFException {
        /*
            r6 = this;
            r1 = 1
            r3 = 0
            int r0 = (r7 > r3 ? 1 : (r7 == r3 ? 0 : -1))
            if (r0 <= 0) goto L1e
            long r3 = r7 - r1
            byte r5 = r6.A03(r3)
            r0 = 13
            if (r5 != r0) goto L1e
            java.nio.charset.Charset r0 = kotlin.C0gx.A00
            java.lang.String r0 = r6.A01(r0, r3)
            r1 = 2
        L1a:
            r6.A7z(r1)
            return r0
        L1e:
            java.nio.charset.Charset r0 = kotlin.C0gx.A00
            java.lang.String r0 = r6.A01(r0, r7)
            goto L1a
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C06P.A07(long):java.lang.String");
    }

    /* renamed from: A08, reason: merged with bridge method [inline-methods] */
    public final C06P clone() {
        C06P c06p = new C06P();
        long j = this.A00;
        if (j != 0) {
            C05160gp c05160gpA02 = this.A01.A02();
            c06p.A01 = c05160gpA02;
            c05160gpA02.A03 = c05160gpA02;
            c05160gpA02.A00 = c05160gpA02;
            C05160gp c05160gp = this.A01;
            while (true) {
                c05160gp = c05160gp.A00;
                if (c05160gp == c05160gp) {
                    break;
                }
                c05160gpA02.A03.A03(c05160gp.A02());
            }
            c06p.A00 = j;
        }
        return c06p;
    }

    public final C05060gd A09() {
        long j = this.A00;
        if (j > 2147483647L) {
            throw AnonymousClass000.A0H(C003303x.A01(j, "size > Integer.MAX_VALUE: "));
        }
        final int i = (int) j;
        return i == 0 ? C05060gd.A03 : new C05060gd(this, i) { // from class: X.0AN
            public final transient int[] A00;
            public final transient byte[][] A01;

            {
                super(null);
                C0gx.A00(this.A00, 0L, i);
                C05160gp c05160gp = this.A01;
                int i2 = 0;
                C05160gp c05160gp2 = c05160gp;
                int i3 = 0;
                int i4 = 0;
                while (i3 < i) {
                    if (c05160gp2.A01 == c05160gp2.A02) {
                        throw AnonymousClass000.A0G("s.limit == s.pos");
                    }
                    i3 += c05160gp2.A01 - c05160gp2.A02;
                    i4++;
                    c05160gp2 = c05160gp2.A00;
                }
                byte[][] bArr = new byte[i4][];
                this.A01 = bArr;
                int[] iArr = new int[i4 << 1];
                this.A00 = iArr;
                int i5 = 0;
                while (i2 < i) {
                    bArr[i5] = c05160gp.A06;
                    i2 += c05160gp.A01 - c05160gp.A02;
                    if (i2 > i) {
                        i2 = i;
                    }
                    iArr[i5] = i2;
                    iArr[i4 + i5] = c05160gp.A02;
                    c05160gp.A05 = true;
                    i5++;
                    c05160gp = c05160gp.A00;
                }
            }

            @Override // kotlin.C05060gd
            public final boolean A0G(C05060gd c05060gd, int i2, int i3, int i4) {
                if (i2 < 0 || i2 > A07() - i4) {
                    return false;
                }
                int[] iArr = this.A00;
                byte[][] bArr = this.A01;
                int length = bArr.length;
                int iBinarySearch = Arrays.binarySearch(iArr, 0, length, i2 + 1);
                if (iBinarySearch < 0) {
                    iBinarySearch ^= -1;
                }
                while (i4 > 0) {
                    int i5 = iBinarySearch == 0 ? 0 : iArr[iBinarySearch - 1];
                    int iMin = Math.min(i4, ((iArr[iBinarySearch] - i5) + i5) - i2);
                    if (!c05060gd.A0H(bArr[iBinarySearch], i3, (i2 - i5) + iArr[length + iBinarySearch], iMin)) {
                        return false;
                    }
                    i2 += iMin;
                    i3 += iMin;
                    i4 -= iMin;
                    iBinarySearch++;
                }
                return true;
            }

            @Override // kotlin.C05060gd
            public final boolean A0H(byte[] bArr, int i2, int i3, int i4) {
                if (i2 < 0 || i2 > A07() - i4 || i3 < 0 || i3 > bArr.length - i4) {
                    return false;
                }
                int[] iArr = this.A00;
                byte[][] bArr2 = this.A01;
                int length = bArr2.length;
                int iBinarySearch = Arrays.binarySearch(iArr, 0, length, i2 + 1);
                if (iBinarySearch < 0) {
                    iBinarySearch ^= -1;
                }
                while (i4 > 0) {
                    int i5 = iBinarySearch == 0 ? 0 : iArr[iBinarySearch - 1];
                    int iMin = Math.min(i4, ((iArr[iBinarySearch] - i5) + i5) - i2);
                    int i6 = (i2 - i5) + iArr[length + iBinarySearch];
                    byte[] bArr3 = bArr2[iBinarySearch];
                    for (int i7 = 0; i7 < iMin; i7++) {
                        if (bArr3[i7 + i6] != bArr[i7 + i3]) {
                            return false;
                        }
                    }
                    i2 += iMin;
                    i3 += iMin;
                    i4 -= iMin;
                    iBinarySearch++;
                }
                return true;
            }

            @Override // kotlin.C05060gd
            public final boolean equals(Object obj) {
                if (obj != this) {
                    if (!(obj instanceof C05060gd)) {
                        return false;
                    }
                    C05060gd c05060gd = (C05060gd) obj;
                    int iA07 = c05060gd.A07();
                    int iA072 = A07();
                    if (iA07 != iA072 || !A0G(c05060gd, 0, 0, iA072)) {
                        return false;
                    }
                }
                return true;
            }

            @Override // kotlin.C05060gd
            public final byte A06(int i2) {
                int[] iArr = this.A00;
                byte[][] bArr = this.A01;
                int length = bArr.length;
                C0gx.A00(iArr[length - 1], i2, 1L);
                int iBinarySearch = Arrays.binarySearch(iArr, 0, length, i2 + 1);
                if (iBinarySearch < 0) {
                    iBinarySearch ^= -1;
                }
                return bArr[iBinarySearch][(i2 - (iBinarySearch == 0 ? 0 : iArr[iBinarySearch - 1])) + iArr[length + iBinarySearch]];
            }

            @Override // kotlin.C05060gd
            public final int A07() {
                return this.A00[this.A01.length - 1];
            }

            @Override // kotlin.C05060gd
            public final void A0F(C06P c06p) {
                byte[][] bArr = this.A01;
                int length = bArr.length;
                int i2 = 0;
                int i3 = 0;
                while (i2 < length) {
                    int[] iArr = this.A00;
                    int i4 = iArr[length + i2];
                    int i5 = iArr[i2];
                    C05160gp c05160gp = new C05160gp(bArr[i2], i4, (i4 + i5) - i3);
                    C05160gp c05160gp2 = c06p.A01;
                    if (c05160gp2 == null) {
                        c05160gp.A03 = c05160gp;
                        c05160gp.A00 = c05160gp;
                        c06p.A01 = c05160gp;
                    } else {
                        c05160gp2.A03.A03(c05160gp);
                    }
                    i2++;
                    i3 = i5;
                }
                c06p.A00 += i3;
            }

            @Override // kotlin.C05060gd
            public final byte[] A0I() {
                int[] iArr = this.A00;
                byte[][] bArr = this.A01;
                int length = bArr.length;
                byte[] bArr2 = new byte[iArr[length - 1]];
                int i2 = 0;
                int i3 = 0;
                while (i2 < length) {
                    int i4 = iArr[length + i2];
                    int i5 = iArr[i2];
                    System.arraycopy(bArr[i2], i4, bArr2, i3, i5 - i3);
                    i2++;
                    i3 = i5;
                }
                return bArr2;
            }

            @Override // kotlin.C05060gd
            public final int hashCode() {
                int i2 = super.A00;
                if (i2 != 0) {
                    return i2;
                }
                byte[][] bArr = this.A01;
                int length = bArr.length;
                int i3 = 0;
                int i4 = 1;
                int i5 = 0;
                while (i3 < length) {
                    byte[] bArr2 = bArr[i3];
                    int[] iArr = this.A00;
                    int i6 = iArr[length + i3];
                    int i7 = iArr[i3];
                    int i8 = (i7 - i5) + i6;
                    while (i6 < i8) {
                        i4 = (i4 * 31) + bArr2[i6];
                        i6++;
                    }
                    i3++;
                    i5 = i7;
                }
                super.A00 = i4;
                return i4;
            }

            public static C05060gd A00(C05060gd c05060gd) {
                return new C05060gd(c05060gd.A0I());
            }

            private Object writeReplace() {
                return A00(this);
            }

            @Override // kotlin.C05060gd
            public final String A08() {
                return A00(this).A08();
            }

            @Override // kotlin.C05060gd
            public final String A09() {
                return A00(this).A09();
            }

            @Override // kotlin.C05060gd
            public final String A0A() {
                return A00(this).A0A();
            }

            @Override // kotlin.C05060gd
            public final C05060gd A0B() {
                return A00(this).A0B();
            }

            @Override // kotlin.C05060gd
            public final C05060gd A0C() {
                return A00(this).A0C();
            }

            @Override // kotlin.C05060gd
            public final C05060gd A0D() {
                return A00(this).A0D();
            }

            @Override // kotlin.C05060gd
            public final C05060gd A0E(int i2, int i3) {
                return A00(this).A0E(i2, i3);
            }

            @Override // kotlin.C05060gd
            public final String toString() {
                return A00(this).toString();
            }
        };
    }

    public final void A0B() {
        try {
            A7z(this.A00);
        } catch (EOFException e) {
            throw AnonymousClass000.A0G(e);
        }
    }

    public final void A0F(int i) {
        int i2;
        int i3;
        if (i >= 128) {
            if (i < 2048) {
                i3 = (i >> 6) | 192;
            } else {
                if (i < 65536) {
                    if (i >= 55296 && i <= 57343) {
                        A0C(63);
                        return;
                    }
                    i2 = (i >> 12) | 224;
                } else {
                    if (i > 1114111) {
                        throw AnonymousClass000.A0H(AnonymousClass000.A0U(Integer.toHexString(i), AnonymousClass000.A0e("Unexpected code point: ")));
                    }
                    A0C((i >> 18) | 240);
                    i2 = ((i >> 12) & 63) | FacebookSdk.DEFAULT_MAXIMUM_POOL_SIZE;
                }
                A0C(i2);
                i3 = ((i >> 6) & 63) | FacebookSdk.DEFAULT_MAXIMUM_POOL_SIZE;
            }
            A0C(i3);
            i = (i & 63) | FacebookSdk.DEFAULT_MAXIMUM_POOL_SIZE;
        }
        A0C(i);
    }

    public final void A0G(long j) {
        if (j == 0) {
            A0C(48);
            return;
        }
        boolean z = false;
        int i = 1;
        if (j < 0) {
            j = -j;
            if (j < 0) {
                A0I("-9223372036854775808");
                return;
            }
            z = true;
        }
        if (j < 100000000) {
            if (j < 10000) {
                if (j >= 100) {
                    i = 4;
                    if (j < 1000) {
                        i = 3;
                    }
                } else if (j >= 10) {
                    i = 2;
                }
            } else if (j < 1000000) {
                i = 6;
                if (j < 100000) {
                    i = 5;
                }
            } else {
                i = 8;
                if (j < 10000000) {
                    i = 7;
                }
            }
        } else if (j < 1000000000000L) {
            if (j < 10000000000L) {
                i = 10;
                if (j < 1000000000) {
                    i = 9;
                }
            } else {
                i = 12;
                if (j < 100000000000L) {
                    i = 11;
                }
            }
        } else if (j < 1000000000000000L) {
            if (j < 10000000000000L) {
                i = 13;
            } else {
                i = 15;
                if (j < 100000000000000L) {
                    i = 14;
                }
            }
        } else if (j < 100000000000000000L) {
            i = 17;
            if (j < 10000000000000000L) {
                i = 16;
            }
        } else {
            i = 19;
            if (j < 1000000000000000000L) {
                i = 18;
            }
        }
        if (z) {
            i++;
        }
        C05160gp c05160gpA0A = A0A(i);
        byte[] bArr = c05160gpA0A.A06;
        int i2 = c05160gpA0A.A01 + i;
        while (j != 0) {
            i2--;
            bArr[i2] = A02[(int) (j % 10)];
            j /= 10;
        }
        if (z) {
            bArr[i2 - 1] = 45;
        }
        c05160gpA0A.A01 = i2;
        this.A00 += i;
    }

    public final void A0H(long j) {
        if (j == 0) {
            A0C(48);
            return;
        }
        int iNumberOfTrailingZeros = (Long.numberOfTrailingZeros(Long.highestOneBit(j)) / 4) + 1;
        C05160gp c05160gpA0A = A0A(iNumberOfTrailingZeros);
        byte[] bArr = c05160gpA0A.A06;
        int i = c05160gpA0A.A01;
        int i2 = i + iNumberOfTrailingZeros;
        while (true) {
            i2--;
            if (i2 < i) {
                c05160gpA0A.A01 = i2;
                this.A00 += iNumberOfTrailingZeros;
                return;
            } else {
                bArr[i2] = A02[(int) (15 & j)];
                j >>>= 4;
            }
        }
    }

    public final void A0J(String str, int i, int i2) {
        String strA00;
        int i3;
        int i4;
        if (i < 0) {
            strA00 = C003303x.A00(i, "beginIndex < 0: ");
        } else if (i2 >= i) {
            int length = str.length();
            if (i2 <= length) {
                while (i < i2) {
                    char cCharAt = str.charAt(i);
                    if (cCharAt < 128) {
                        C05160gp c05160gpA0A = A0A(1);
                        byte[] bArr = c05160gpA0A.A06;
                        int i5 = c05160gpA0A.A01 - i;
                        int iMin = Math.min(i2, 8192 - i5);
                        i3 = i + 1;
                        bArr[i + i5] = (byte) cCharAt;
                        while (i3 < iMin) {
                            char cCharAt2 = str.charAt(i3);
                            if (cCharAt2 >= 128) {
                                break;
                            }
                            bArr[i3 + i5] = (byte) cCharAt2;
                            i3++;
                        }
                        int i6 = c05160gpA0A.A01;
                        int i7 = (i5 + i3) - i6;
                        c05160gpA0A.A01 = i6 + i7;
                        this.A00 += i7;
                    } else {
                        if (cCharAt < 2048) {
                            i4 = (cCharAt >> 6) | 192;
                        } else if (cCharAt < 55296 || cCharAt > 57343) {
                            A0C((cCharAt >> '\f') | 224);
                            i4 = ((cCharAt >> 6) & 63) | FacebookSdk.DEFAULT_MAXIMUM_POOL_SIZE;
                        } else {
                            i3 = i + 1;
                            char cCharAt3 = i3 < i2 ? str.charAt(i3) : (char) 0;
                            if (cCharAt > 56319 || cCharAt3 < 56320 || cCharAt3 > 57343) {
                                A0C(63);
                            } else {
                                int i8 = (((cCharAt & 10239) << 10) | (9215 & cCharAt3)) + 65536;
                                A0C((i8 >> 18) | 240);
                                A0C(((i8 >> 12) & 63) | FacebookSdk.DEFAULT_MAXIMUM_POOL_SIZE);
                                A0C(((i8 >> 6) & 63) | FacebookSdk.DEFAULT_MAXIMUM_POOL_SIZE);
                                A0C((i8 & 63) | FacebookSdk.DEFAULT_MAXIMUM_POOL_SIZE);
                                i += 2;
                            }
                        }
                        A0C(i4);
                        A0C((cCharAt & '?') | FacebookSdk.DEFAULT_MAXIMUM_POOL_SIZE);
                        i++;
                    }
                    i = i3;
                }
                return;
            }
            StringBuilder sbA0e = AnonymousClass000.A0e("endIndex > string.length: ");
            sbA0e.append(i2);
            strA00 = AnonymousClass000.A0V(" > ", sbA0e, length);
        } else {
            StringBuilder sbA0e2 = AnonymousClass000.A0e("endIndex < beginIndex: ");
            sbA0e2.append(i2);
            strA00 = AnonymousClass000.A0V(" < ", sbA0e2, i);
        }
        throw AnonymousClass000.A0H(strA00);
    }

    public final void A0L(C05060gd c05060gd) {
        if (c05060gd == null) {
            throw AnonymousClass000.A0H("byteString == null");
        }
        c05060gd.A0F(this);
    }

    public final void A0M(byte[] bArr) {
        if (bArr == null) {
            throw AnonymousClass000.A0H("source == null");
        }
        A0N(bArr, 0, bArr.length);
    }

    public final void A0N(byte[] bArr, int i, int i2) {
        if (bArr == null) {
            throw AnonymousClass000.A0H("source == null");
        }
        long j = i2;
        C0gx.A00(bArr.length, i, j);
        int i3 = i2 + i;
        while (i < i3) {
            C05160gp c05160gpA0A = A0A(1);
            int i4 = c05160gpA0A.A01;
            int iMin = Math.min(i3 - i, 8192 - i4);
            System.arraycopy(bArr, i, c05160gpA0A.A06, i4, iMin);
            i += iMin;
            c05160gpA0A.A01 += iMin;
        }
        this.A00 += j;
    }

    @Override // kotlin.C0AW
    public final boolean A2M() {
        return AnonymousClass000.A1N((this.A00 > 0L ? 1 : (this.A00 == 0L ? 0 : -1)));
    }

    @Override // kotlin.C0AW
    public final long A43(byte b) {
        return A05(b, 0L);
    }

    @Override // kotlin.C0AW
    public final InputStream A44() {
        return new C05050gc(this);
    }

    @Override // kotlin.C0AY
    public final OutputStream A63() {
        return new OutputStream() { // from class: X.0gW
            @Override // java.io.OutputStream, java.io.Closeable, java.lang.AutoCloseable
            public final void close() {
            }

            @Override // java.io.OutputStream, java.io.Flushable
            public final void flush() {
            }

            @Override // java.io.OutputStream
            public final void write(int i) {
                this.A00.A0C((byte) i);
            }

            public final String toString() {
                StringBuilder sbA0b = AnonymousClass000.A0b();
                sbA0b.append(this.A00);
                return AnonymousClass000.A0U(".outputStream()", sbA0b);
            }

            @Override // java.io.OutputStream
            public final void write(byte[] bArr, int i, int i2) {
                this.A00.A0N(bArr, i, i2);
            }
        };
    }

    @Override // kotlin.C0AW
    public final byte[] A6m() {
        try {
            return A6n(this.A00);
        } catch (EOFException e) {
            throw AnonymousClass000.A0G(e);
        }
    }

    @Override // kotlin.C0AW
    public final byte[] A6n(long j) throws EOFException {
        C0gx.A00(this.A00, 0L, j);
        if (j > 2147483647L) {
            throw AnonymousClass000.A0H(C003303x.A01(j, "byteCount > Integer.MAX_VALUE: "));
        }
        int i = (int) j;
        byte[] bArr = new byte[i];
        int i2 = 0;
        while (i2 < i) {
            int iA04 = A04(bArr, i2, i - i2);
            if (iA04 == -1) {
                throw new EOFException();
            }
            i2 += iA04;
        }
        return bArr;
    }

    /* JADX WARN: Removed duplicated region for block: B:46:0x0074 A[SYNTHETIC] */
    @Override // kotlin.C0AW
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final long A6p() {
        /*
            r19 = this;
            r6 = r19
            long r1 = r6.A00
            r4 = 0
            int r0 = (r1 > r4 ? 1 : (r1 == r4 ? 0 : -1))
            if (r0 == 0) goto L9c
            r7 = 0
            r17 = -7
            r16 = 0
            r15 = 0
        L10:
            X.0gp r9 = r6.A01
            byte[] r8 = r9.A06
            int r3 = r9.A02
            int r2 = r9.A01
        L18:
            if (r3 >= r2) goto L89
            r11 = r8[r3]
            r12 = 48
            if (r11 < r12) goto L5b
            r0 = 57
            if (r11 > r0) goto L72
            int r12 = r12 - r11
            r13 = -922337203685477580(0xf333333333333334, double:-8.390303882365713E246)
            int r0 = (r4 > r13 ? 1 : (r4 == r13 ? 0 : -1))
            if (r0 < 0) goto L37
            int r0 = (r4 > r13 ? 1 : (r4 == r13 ? 0 : -1))
            if (r0 != 0) goto L68
            long r0 = (long) r12
            int r10 = (r0 > r17 ? 1 : (r0 == r17 ? 0 : -1))
            if (r10 >= 0) goto L68
        L37:
            X.06P r1 = new X.06P
            r1.<init>()
            r1.A0G(r4)
            r1.A0C(r11)
            if (r16 != 0) goto L47
            r1.readByte()
        L47:
            java.lang.String r0 = "Number too large: "
            java.lang.String r1 = r1.A06()
            java.lang.StringBuilder r0 = kotlin.AnonymousClass000.A0e(r0)
            java.lang.String r1 = kotlin.AnonymousClass000.A0U(r1, r0)
            java.lang.NumberFormatException r0 = new java.lang.NumberFormatException
            r0.<init>(r1)
            throw r0
        L5b:
            r0 = 45
            if (r11 != r0) goto L72
            if (r7 != 0) goto L88
            r0 = 1
            long r17 = r17 - r0
            r16 = 1
            goto L6d
        L68:
            r0 = 10
            long r4 = r4 * r0
            long r0 = (long) r12
            long r4 = r4 + r0
        L6d:
            int r3 = r3 + 1
            int r7 = r7 + 1
            goto L18
        L72:
            if (r7 != 0) goto L88
            java.lang.String r0 = "Expected leading [0-9] or '-' character but was 0x"
            java.lang.String r1 = java.lang.Integer.toHexString(r11)
            java.lang.StringBuilder r0 = kotlin.AnonymousClass000.A0e(r0)
            java.lang.String r1 = kotlin.AnonymousClass000.A0U(r1, r0)
            java.lang.NumberFormatException r0 = new java.lang.NumberFormatException
            r0.<init>(r1)
            throw r0
        L88:
            r15 = 1
        L89:
            A02(r6, r9, r3, r2)
            if (r15 != 0) goto L92
            X.0gp r0 = r6.A01
            if (r0 != 0) goto L10
        L92:
            long r2 = r6.A00
            long r0 = (long) r7
            long r2 = r2 - r0
            r6.A00 = r2
            if (r16 != 0) goto L9b
            long r4 = -r4
        L9b:
            return r4
        L9c:
            java.lang.String r0 = "size == 0"
            java.lang.IllegalStateException r0 = kotlin.AnonymousClass000.A0J(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C06P.A6p():long");
    }

    /* JADX WARN: Removed duplicated region for block: B:30:0x0052  */
    /* JADX WARN: Removed duplicated region for block: B:42:0x0056 A[EDGE_INSN: B:42:0x0056->B:32:0x0056 BREAK  A[LOOP:0: B:5:0x000c->B:44:?], SYNTHETIC] */
    @Override // kotlin.C0AW
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final long A6q() {
        /*
            r15 = this;
            long r1 = r15.A00
            r13 = 0
            int r0 = (r1 > r13 ? 1 : (r1 == r13 ? 0 : -1))
            if (r0 == 0) goto L90
            r12 = 0
            r4 = 0
            r6 = 0
        Lc:
            X.0gp r8 = r15.A01
            byte[] r7 = r8.A06
            int r3 = r8.A02
            int r2 = r8.A01
        L14:
            if (r3 >= r2) goto L4d
            r9 = r7[r3]
            r0 = 48
            if (r9 < r0) goto L4a
            r0 = 57
            if (r9 > r0) goto L32
            int r1 = r9 + (-48)
        L22:
            r10 = -1152921504606846976(0xf000000000000000, double:-3.105036184601418E231)
            long r10 = r10 & r4
            int r0 = (r10 > r13 ? 1 : (r10 == r13 ? 0 : -1))
            if (r0 != 0) goto L5d
            r0 = 4
            long r4 = r4 << r0
            long r0 = (long) r1
            long r4 = r4 | r0
            int r3 = r3 + 1
            int r6 = r6 + 1
            goto L14
        L32:
            r0 = 97
            if (r9 < r0) goto L3f
            r0 = 102(0x66, float:1.43E-43)
            if (r9 > r0) goto L4a
            int r0 = r9 + (-97)
        L3c:
            int r1 = r0 + 10
            goto L22
        L3f:
            r0 = 65
            if (r9 < r0) goto L4a
            r0 = 70
            if (r9 > r0) goto L4a
            int r0 = r9 + (-65)
            goto L3c
        L4a:
            if (r6 == 0) goto L7c
            r12 = 1
        L4d:
            A02(r15, r8, r3, r2)
            if (r12 != 0) goto L56
            X.0gp r0 = r15.A01
            if (r0 != 0) goto Lc
        L56:
            long r2 = r15.A00
            long r0 = (long) r6
            long r2 = r2 - r0
            r15.A00 = r2
            return r4
        L5d:
            X.06P r1 = new X.06P
            r1.<init>()
            r1.A0H(r4)
            r1.A0C(r9)
            java.lang.String r0 = "Number too large: "
            java.lang.String r1 = r1.A06()
            java.lang.StringBuilder r0 = kotlin.AnonymousClass000.A0e(r0)
            java.lang.String r1 = kotlin.AnonymousClass000.A0U(r1, r0)
            java.lang.NumberFormatException r0 = new java.lang.NumberFormatException
            r0.<init>(r1)
            throw r0
        L7c:
            java.lang.String r0 = "Expected leading [0-9a-fA-F] character but was 0x"
            java.lang.String r1 = java.lang.Integer.toHexString(r9)
            java.lang.StringBuilder r0 = kotlin.AnonymousClass000.A0e(r0)
            java.lang.String r1 = kotlin.AnonymousClass000.A0U(r1, r0)
            java.lang.NumberFormatException r0 = new java.lang.NumberFormatException
            r0.<init>(r1)
            throw r0
        L90:
            java.lang.String r0 = "size == 0"
            java.lang.IllegalStateException r0 = kotlin.AnonymousClass000.A0J(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C06P.A6q():long");
    }

    @Override // kotlin.C0AW
    public final String A6v(Charset charset) {
        try {
            return A01(charset, this.A00);
        } catch (EOFException e) {
            throw AnonymousClass000.A0G(e);
        }
    }

    @Override // kotlin.C0AW
    public final boolean A7F(long j) {
        return AnonymousClass000.A1O((this.A00 > j ? 1 : (this.A00 == j ? 0 : -1)));
    }

    @Override // kotlin.C0AW
    public final void A7G(long j) throws EOFException {
        if (this.A00 < j) {
            throw new EOFException();
        }
    }

    @Override // kotlin.C0AW
    public final void A7z(long j) throws EOFException {
        while (j > 0) {
            C05160gp c05160gp = this.A01;
            if (c05160gp == null) {
                throw new EOFException();
            }
            int i = c05160gp.A01;
            int i2 = c05160gp.A02;
            int iMin = (int) Math.min(j, i - i2);
            long j2 = iMin;
            this.A00 -= j2;
            j -= j2;
            int i3 = i2 + iMin;
            c05160gp.A02 = i3;
            if (i3 == i) {
                this.A01 = c05160gp.A01();
                C05170gq.A01(c05160gp);
            }
        }
    }

    @Override // kotlin.C0AY
    public final long A98(InterfaceC05190gs interfaceC05190gs) throws IOException {
        if (interfaceC05190gs == null) {
            throw AnonymousClass000.A0H("source == null");
        }
        long j = 0;
        while (true) {
            long j2 = interfaceC05190gs.read(this, AbstractInstallTask.MIN_PROGRESS_CHUNK);
            if (j2 == -1) {
                return j;
            }
            j += j2;
        }
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C06P) {
                C06P c06p = (C06P) obj;
                long j = this.A00;
                if (j == c06p.A00) {
                    long j2 = 0;
                    if (j != 0) {
                        C05160gp c05160gp = this.A01;
                        C05160gp c05160gp2 = c06p.A01;
                        int i = c05160gp.A02;
                        int i2 = c05160gp2.A02;
                        while (j2 < j) {
                            long jMin = Math.min(c05160gp.A01 - i, c05160gp2.A01 - i2);
                            int i3 = 0;
                            while (i3 < jMin) {
                                int i4 = i + 1;
                                int i5 = i2 + 1;
                                if (c05160gp.A06[i] == c05160gp2.A06[i2]) {
                                    i3++;
                                    i = i4;
                                    i2 = i5;
                                }
                            }
                            if (i == c05160gp.A01) {
                                c05160gp = c05160gp.A00;
                                i = c05160gp.A02;
                            }
                            if (i2 == c05160gp2.A01) {
                                c05160gp2 = c05160gp2.A00;
                                i2 = c05160gp2.A02;
                            }
                            j2 += jMin;
                        }
                    }
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        C05160gp c05160gp = this.A01;
        int i = 1;
        if (c05160gp == null) {
            return 0;
        }
        do {
            int i2 = c05160gp.A01;
            for (int i3 = c05160gp.A02; i3 < i2; i3++) {
                i = (i * 31) + c05160gp.A06[i3];
            }
            c05160gp = c05160gp.A00;
        } while (c05160gp != c05160gp);
        return i;
    }

    @Override // java.nio.channels.ReadableByteChannel
    public final int read(ByteBuffer byteBuffer) throws IOException {
        C05160gp c05160gp = this.A01;
        if (c05160gp == null) {
            return -1;
        }
        int iRemaining = byteBuffer.remaining();
        int i = c05160gp.A01;
        int i2 = c05160gp.A02;
        int iMin = Math.min(iRemaining, i - i2);
        byteBuffer.put(c05160gp.A06, i2, iMin);
        int i3 = c05160gp.A02 + iMin;
        c05160gp.A02 = i3;
        this.A00 -= iMin;
        C05160gp.A00(this, c05160gp, i3);
        return iMin;
    }

    @Override // kotlin.C0AW
    public final byte readByte() {
        long j = this.A00;
        if (j == 0) {
            throw AnonymousClass000.A0J("size == 0");
        }
        C05160gp c05160gp = this.A01;
        int i = c05160gp.A02;
        int i2 = c05160gp.A01;
        byte b = c05160gp.A06[i];
        this.A00 = j - 1;
        A02(this, c05160gp, i + 1, i2);
        return b;
    }

    @Override // kotlin.C0AW
    public final int readInt() {
        long j = this.A00;
        if (j < 4) {
            throw AnonymousClass000.A0J(C003303x.A01(j, "size < 4: "));
        }
        C05160gp c05160gp = this.A01;
        int i = c05160gp.A02;
        int i2 = c05160gp.A01;
        if (i2 - i < 4) {
            return ((readByte() & 255) << 24) | ((readByte() & 255) << 16) | ((readByte() & 255) << 8) | (readByte() & 255);
        }
        byte[] bArr = c05160gp.A06;
        int i3 = i + 1;
        int i4 = i3 + 1;
        int i5 = ((bArr[i] & 255) << 24) | ((bArr[i3] & 255) << 16);
        int i6 = i4 + 1;
        int i7 = i5 | ((bArr[i4] & 255) << 8) | (bArr[i6] & 255);
        this.A00 = j - 4;
        A02(this, c05160gp, i6 + 1, i2);
        return i7;
    }

    @Override // kotlin.C0AW
    public final short readShort() {
        int i;
        long j = this.A00;
        if (j < 2) {
            throw AnonymousClass000.A0J(C003303x.A01(j, "size < 2: "));
        }
        C05160gp c05160gp = this.A01;
        int i2 = c05160gp.A02;
        int i3 = c05160gp.A01;
        if (i3 - i2 < 2) {
            i = ((readByte() & 255) << 8) | (readByte() & 255);
        } else {
            byte[] bArr = c05160gp.A06;
            int i4 = i2 + 1;
            i = ((bArr[i2] & 255) << 8) | (bArr[i4] & 255);
            this.A00 = j - 2;
            A02(this, c05160gp, i4 + 1, i3);
        }
        return (short) i;
    }

    @Override // java.nio.channels.WritableByteChannel
    public final int write(ByteBuffer byteBuffer) throws IOException {
        if (byteBuffer == null) {
            throw AnonymousClass000.A0H("source == null");
        }
        int iRemaining = byteBuffer.remaining();
        int i = iRemaining;
        while (i > 0) {
            C05160gp c05160gpA0A = A0A(1);
            int i2 = c05160gpA0A.A01;
            int iMin = Math.min(i, 8192 - i2);
            byteBuffer.get(c05160gpA0A.A06, i2, iMin);
            i -= iMin;
            c05160gpA0A.A01 += iMin;
        }
        this.A00 += iRemaining;
        return iRemaining;
    }

    public final void A0I(String str) {
        A0J(str, 0, str.length());
    }

    @Override // kotlin.C0AW
    public final boolean A6i(C05060gd c05060gd, long j) {
        int iA07 = c05060gd.A07();
        if (j < 0 || iA07 < 0 || this.A00 - j < iA07 || iA07 < iA07) {
            return false;
        }
        for (int i = 0; i < iA07; i++) {
            if (A03(i + j) != c05060gd.A06(i)) {
                return false;
            }
        }
        return true;
    }

    @Override // kotlin.C0AW
    public final C05060gd A6o(long j) throws EOFException {
        return new C05060gd(A6n(j));
    }

    @Override // kotlin.C0AW
    public final int A6r() {
        int i = readInt();
        return ((i & 255) << 24) | (((-16777216) & i) >>> 24) | ((16711680 & i) >>> 8) | ((65280 & i) << 8);
    }

    @Override // kotlin.C0AW
    public final short A6u() {
        int i = readShort() & 65535;
        return (short) (((i & 255) << 8) | ((65280 & i) >>> 8));
    }

    public final String toString() {
        return A09().toString();
    }

    public static EOFException A00(C06P c06p, C06P c06p2) {
        return new EOFException("\\n not found: limit=" + Math.min(c06p.A00, Long.MAX_VALUE) + " content=" + new C05060gd(c06p2.A6m()).A09() + (char) 8230);
    }

    @Override // kotlin.C0AY
    public final /* bridge */ /* synthetic */ C0AY A2B() throws IOException {
        return this;
    }

    @Override // kotlin.C0AW
    public final String A6w() throws EOFException {
        long jA05 = A05((byte) 10, 0L);
        if (jA05 != -1) {
            return A07(jA05);
        }
        if (Long.MAX_VALUE < this.A00 && A03(9223372036854775806L) == 13 && A03(Long.MAX_VALUE) == 10) {
            return A07(Long.MAX_VALUE);
        }
        C06P c06p = new C06P();
        A0K(c06p, 0L, Math.min(32L, this.A00));
        throw A00(this, c06p);
    }

    @Override // kotlin.InterfaceC05180gr
    public final C05230gw timeout() {
        return C05230gw.NONE;
    }

    @Override // kotlin.C0AY
    public final /* bridge */ /* synthetic */ C0AY A95(C05060gd c05060gd) throws IOException {
        A0L(c05060gd);
        return this;
    }

    @Override // kotlin.C0AY
    public final /* bridge */ /* synthetic */ C0AY A96(byte[] bArr) throws IOException {
        A0M(bArr);
        return this;
    }

    @Override // kotlin.C0AY
    public final /* bridge */ /* synthetic */ C0AY A9A(int i) throws IOException {
        A0C(i);
        return this;
    }

    @Override // kotlin.C0AY
    public final /* bridge */ /* synthetic */ C0AY A9B(long j) throws IOException {
        A0G(j);
        return this;
    }

    @Override // kotlin.C0AY
    public final /* bridge */ /* synthetic */ C0AY A9C(long j) throws IOException {
        A0H(j);
        return this;
    }

    @Override // kotlin.C0AY
    public final /* bridge */ /* synthetic */ C0AY A9D(int i) throws IOException {
        A0D(i);
        return this;
    }

    @Override // kotlin.C0AY
    public final /* bridge */ /* synthetic */ C0AY A9F(int i) throws IOException {
        A0E(i);
        return this;
    }

    @Override // kotlin.C0AY
    public final /* bridge */ /* synthetic */ C0AY A9H(String str) throws IOException {
        A0I(str);
        return this;
    }

    @Override // kotlin.C0AY
    public final /* bridge */ /* synthetic */ C0AY A97(byte[] bArr, int i, int i2) throws IOException {
        A0N(bArr, i, i2);
        return this;
    }

    @Override // kotlin.InterfaceC05190gs
    public final long read(C06P c06p, long j) {
        String strA01;
        if (c06p != null) {
            if (j >= 0) {
                long j2 = this.A00;
                if (j2 == 0) {
                    return -1L;
                }
                if (j > j2) {
                    j = j2;
                }
                c06p.write(this, j);
                return j;
            }
            strA01 = C003303x.A01(j, "byteCount < 0: ");
        } else {
            strA01 = "sink == null";
        }
        throw AnonymousClass000.A0H(strA01);
    }

    @Override // kotlin.InterfaceC05180gr
    public final void write(C06P c06p, long j) {
        String str;
        int i;
        C05160gp c05160gpA00;
        C05160gp c05160gp;
        int i2;
        long j2 = j;
        if (c06p != null) {
            if (c06p != this) {
                C0gx.A00(c06p.A00, 0L, j2);
                while (j2 > 0) {
                    C05160gp c05160gp2 = c06p.A01;
                    int i3 = c05160gp2.A01 - c05160gp2.A02;
                    if (j2 < i3) {
                        C05160gp c05160gp3 = this.A01;
                        if (c05160gp3 != null && (c05160gp = c05160gp3.A03) != null && c05160gp.A04) {
                            long j3 = c05160gp.A01 + j2;
                            if (c05160gp.A05) {
                                i2 = 0;
                            } else {
                                i2 = c05160gp.A02;
                            }
                            if (j3 - i2 <= AbstractInstallTask.MIN_PROGRESS_CHUNK) {
                                c05160gp2.A04(c05160gp, (int) j2);
                                c06p.A00 -= j2;
                                this.A00 += j2;
                                return;
                            }
                        }
                        int i4 = (int) j2;
                        if (i4 > 0 && i4 <= i3) {
                            if (i4 >= 1024) {
                                c05160gpA00 = c05160gp2.A02();
                            } else {
                                c05160gpA00 = C05170gq.A00();
                                System.arraycopy(c05160gp2.A06, c05160gp2.A02, c05160gpA00.A06, 0, i4);
                            }
                            c05160gpA00.A01 = c05160gpA00.A02 + i4;
                            c05160gp2.A02 += i4;
                            c05160gp2.A03.A03(c05160gpA00);
                            c06p.A01 = c05160gpA00;
                            c05160gp2 = c05160gpA00;
                        } else {
                            throw new IllegalArgumentException();
                        }
                    }
                    int i5 = c05160gp2.A01 - c05160gp2.A02;
                    long j4 = i5;
                    c06p.A01 = c05160gp2.A01();
                    C05160gp c05160gp4 = this.A01;
                    if (c05160gp4 == null) {
                        this.A01 = c05160gp2;
                        c05160gp2.A03 = c05160gp2;
                        c05160gp2.A00 = c05160gp2;
                    } else {
                        c05160gp4.A03.A03(c05160gp2);
                        C05160gp c05160gp5 = c05160gp2.A03;
                        if (c05160gp5 != c05160gp2) {
                            if (c05160gp5.A04) {
                                int i6 = 8192 - c05160gp5.A01;
                                if (c05160gp5.A05) {
                                    i = 0;
                                } else {
                                    i = c05160gp5.A02;
                                }
                                if (i5 <= i6 + i) {
                                    c05160gp2.A04(c05160gp5, i5);
                                    c05160gp2.A01();
                                    C05170gq.A01(c05160gp2);
                                }
                            }
                        } else {
                            throw AnonymousClass000.A0I();
                        }
                    }
                    c06p.A00 -= j4;
                    this.A00 += j4;
                    j2 -= j4;
                }
                return;
            }
            str = "source == this";
        } else {
            str = "source == null";
        }
        throw AnonymousClass000.A0H(str);
    }
}
