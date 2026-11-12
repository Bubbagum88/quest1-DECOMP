package kotlin;

import com.oculus.ocms.installer2.AbstractInstallTask;
import java.io.EOFException;
import java.io.IOException;
import java.io.InputStream;
import java.io.OutputStream;
import java.nio.ByteBuffer;
import java.nio.channels.ByteChannel;
import java.nio.charset.Charset;
import javax.annotation.Nullable;

/* renamed from: X.09n, reason: invalid class name */
/* loaded from: classes.dex */
public final class C09n implements InterfaceC01160Go, C0Gn, Cloneable, ByteChannel {
    public static final byte[] A02 = {48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 97, 98, 99, 100, 101, 102};
    public long A00;

    @Nullable
    public C0YF A01;

    public final byte A03(long j) {
        C0YF c0yf;
        int i;
        long j2 = j;
        C0YA.A00(this.A00, j2, 1L);
        long j3 = this.A00;
        if (j3 - j > j) {
            c0yf = this.A01;
            while (true) {
                int i2 = c0yf.A01;
                i = c0yf.A02;
                long j4 = i2 - i;
                if (j2 < j4) {
                    break;
                }
                j2 -= j4;
                c0yf = c0yf.A00;
            }
        } else {
            j2 = j - j3;
            c0yf = this.A01;
            do {
                c0yf = c0yf.A03;
                int i3 = c0yf.A01;
                i = c0yf.A02;
                j2 += i3 - i;
            } while (j2 < 0);
        }
        return c0yf.A06[i + ((int) j2)];
    }

    public final int A04(byte[] bArr, int i, int i2) {
        C0YA.A00(bArr.length, i, i2);
        C0YF c0yf = this.A01;
        if (c0yf == null) {
            return -1;
        }
        int i3 = c0yf.A01;
        int i4 = c0yf.A02;
        int iMin = Math.min(i2, i3 - i4);
        System.arraycopy(c0yf.A06, i4, bArr, i, iMin);
        int i5 = c0yf.A02 + iMin;
        c0yf.A02 = i5;
        this.A00 -= iMin;
        C0YF.A00(this, c0yf, i5);
        return iMin;
    }

    public final C0YF A09(int i) {
        if (i < 1 || i > 8192) {
            throw new IllegalArgumentException();
        }
        C0YF c0yf = this.A01;
        if (c0yf == null) {
            C0YF c0yfA00 = C0YE.A00();
            this.A01 = c0yfA00;
            c0yfA00.A03 = c0yfA00;
            c0yfA00.A00 = c0yfA00;
            return c0yfA00;
        }
        C0YF c0yf2 = c0yf.A03;
        if (c0yf2.A01 + i <= 8192 && c0yf2.A04) {
            return c0yf2;
        }
        C0YF c0yfA002 = C0YE.A00();
        c0yf2.A03(c0yfA002);
        return c0yfA002;
    }

    public final void A0B(int i) {
        C0YF c0yfA09 = A09(1);
        byte[] bArr = c0yfA09.A06;
        int i2 = c0yfA09.A01;
        c0yfA09.A01 = i2 + 1;
        bArr[i2] = (byte) i;
        this.A00++;
    }

    public final void A0C(int i) {
        C0YF c0yfA09 = A09(4);
        byte[] bArr = c0yfA09.A06;
        int i2 = c0yfA09.A01;
        int i3 = i2 + 1;
        bArr[i2] = (byte) ((i >>> 24) & 255);
        int i4 = i3 + 1;
        bArr[i3] = (byte) ((i >>> 16) & 255);
        int i5 = i4 + 1;
        bArr[i4] = (byte) ((i >>> 8) & 255);
        bArr[i5] = (byte) (i & 255);
        c0yfA09.A01 = i5 + 1;
        this.A00 += 4;
    }

    public final void A0D(int i) {
        C0YF c0yfA09 = A09(2);
        byte[] bArr = c0yfA09.A06;
        int i2 = c0yfA09.A01;
        int i3 = i2 + 1;
        bArr[i2] = (byte) ((i >>> 8) & 255);
        bArr[i3] = (byte) (i & 255);
        c0yfA09.A01 = i3 + 1;
        this.A00 += 2;
    }

    public final void A0J(C09n c09n, long j, long j2) {
        long j3 = j2;
        long j4 = j;
        if (c09n == null) {
            throw AnonymousClass000.A0G("out == null");
        }
        C0YA.A00(this.A00, j4, j3);
        if (j2 != 0) {
            c09n.A00 += j2;
            C0YF c0yf = this.A01;
            while (j4 >= c0yf.A01 - c0yf.A02) {
                j4 -= c0yf.A01 - c0yf.A02;
                c0yf = c0yf.A00;
            }
            while (j3 > 0) {
                C0YF c0yfA02 = c0yf.A02();
                int i = (int) (c0yfA02.A02 + j4);
                c0yfA02.A02 = i;
                c0yfA02.A01 = Math.min(i + ((int) j3), c0yfA02.A01);
                C0YF c0yf2 = c09n.A01;
                if (c0yf2 == null) {
                    c0yfA02.A03 = c0yfA02;
                    c0yfA02.A00 = c0yfA02;
                    c09n.A01 = c0yfA02;
                } else {
                    c0yf2.A03.A03(c0yfA02);
                }
                j3 -= c0yfA02.A01 - c0yfA02.A02;
                c0yf = c0yf.A00;
                j4 = 0;
            }
        }
    }

    @Override // kotlin.InterfaceC01160Go
    public final C09n A1P() {
        return this;
    }

    @Override // kotlin.InterfaceC01160Go
    public final InterfaceC01160Go A26() {
        return this;
    }

    @Override // kotlin.C0YD, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel
    public final void close() {
    }

    @Override // kotlin.InterfaceC01160Go, kotlin.C0YD, java.io.Flushable
    public final void flush() {
    }

    @Override // java.nio.channels.Channel
    public final boolean isOpen() {
        return true;
    }

    private final String A01(Charset charset, long j) throws EOFException {
        String strA02;
        C0YA.A00(this.A00, 0L, j);
        if (charset == null) {
            strA02 = "charset == null";
        } else {
            if (j <= 2147483647L) {
                if (j == 0) {
                    return "";
                }
                C0YF c0yf = this.A01;
                int i = c0yf.A02;
                if (i + j > c0yf.A01) {
                    return new String(A5O(j), charset);
                }
                String str = new String(c0yf.A06, i, (int) j, charset);
                int i2 = (int) (c0yf.A02 + j);
                c0yf.A02 = i2;
                this.A00 -= j;
                C0YF.A00(this, c0yf, i2);
                return str;
            }
            strA02 = AnonymousClass008.A02(j, "byteCount > Integer.MAX_VALUE: ");
        }
        throw AnonymousClass000.A0G(strA02);
    }

    public static void A02(C09n c09n, C0YF c0yf, int i, int i2) {
        if (i != i2) {
            c0yf.A02 = i;
        } else {
            c09n.A01 = c0yf.A01();
            C0YE.A01(c0yf);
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
            X.0YF r13 = r1.A01
            if (r13 == 0) goto L81
            long r1 = r16 - r20
            int r0 = (r1 > r20 ? 1 : (r1 == r20 ? 0 : -1))
            if (r0 >= 0) goto L3f
        L30:
            int r0 = (r16 > r20 ? 1 : (r16 == r20 ? 0 : -1))
            if (r0 <= 0) goto L4f
            X.0YF r13 = r13.A03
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
            X.0YF r13 = r13.A00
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
            X.0YF r13 = r13.A00
            r16 = r6
            goto L4f
        L81:
            return r14
        L82:
            r0 = 3
            java.lang.Object[] r5 = new java.lang.Object[r0]
            r4 = 0
            long r0 = r1.A00
            kotlin.AnonymousClass000.A17(r5, r4, r0)
            java.lang.Long r1 = java.lang.Long.valueOf(r6)
            r0 = 1
            r5[r0] = r1
            r0 = 2
            kotlin.AnonymousClass000.A17(r5, r0, r2)
            java.lang.String r0 = "size=%s fromIndex=%s toIndex=%s"
            java.lang.String r0 = java.lang.String.format(r0, r5)
            java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass000.A0G(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C09n.A05(byte, long):long");
    }

    public final String A06() {
        try {
            return A01(C0YA.A00, this.A00);
        } catch (EOFException e) {
            throw AnonymousClass000.A0F(e);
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
            java.nio.charset.Charset r0 = kotlin.C0YA.A00
            java.lang.String r0 = r6.A01(r0, r3)
            r1 = 2
        L1a:
            r6.A6O(r1)
            return r0
        L1e:
            java.nio.charset.Charset r0 = kotlin.C0YA.A00
            java.lang.String r0 = r6.A01(r0, r7)
            goto L1a
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C09n.A07(long):java.lang.String");
    }

    /* renamed from: A08, reason: merged with bridge method [inline-methods] */
    public final C09n clone() {
        C09n c09n = new C09n();
        long j = this.A00;
        if (j != 0) {
            C0YF c0yfA02 = this.A01.A02();
            c09n.A01 = c0yfA02;
            c0yfA02.A03 = c0yfA02;
            c0yfA02.A00 = c0yfA02;
            C0YF c0yf = this.A01;
            while (true) {
                c0yf = c0yf.A00;
                if (c0yf == c0yf) {
                    break;
                }
                c0yfA02.A03.A03(c0yf.A02());
            }
            c09n.A00 = j;
        }
        return c09n;
    }

    public final void A0A() {
        try {
            A6O(this.A00);
        } catch (EOFException e) {
            throw AnonymousClass000.A0F(e);
        }
    }

    public final void A0E(int i) {
        int i2;
        int i3;
        if (i >= 128) {
            if (i < 2048) {
                i3 = (i >> 6) | 192;
            } else {
                if (i < 65536) {
                    if (i >= 55296 && i <= 57343) {
                        A0B(63);
                        return;
                    }
                    i2 = (i >> 12) | 224;
                } else {
                    if (i > 1114111) {
                        throw AnonymousClass000.A0G(AnonymousClass000.A0Q(Integer.toHexString(i), AnonymousClass000.A0X("Unexpected code point: ")));
                    }
                    A0B((i >> 18) | 240);
                    i2 = ((i >> 12) & 63) | 128;
                }
                A0B(i2);
                i3 = ((i >> 6) & 63) | 128;
            }
            A0B(i3);
            i = (i & 63) | 128;
        }
        A0B(i);
    }

    public final void A0F(long j) {
        if (j == 0) {
            A0B(48);
            return;
        }
        boolean z = false;
        int i = 1;
        if (j < 0) {
            j = -j;
            if (j < 0) {
                A0H("-9223372036854775808");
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
        C0YF c0yfA09 = A09(i);
        byte[] bArr = c0yfA09.A06;
        int i2 = c0yfA09.A01 + i;
        while (j != 0) {
            i2--;
            bArr[i2] = A02[(int) (j % 10)];
            j /= 10;
        }
        if (z) {
            bArr[i2 - 1] = 45;
        }
        c0yfA09.A01 = i2;
        this.A00 += i;
    }

    public final void A0G(long j) {
        if (j == 0) {
            A0B(48);
            return;
        }
        int iNumberOfTrailingZeros = (Long.numberOfTrailingZeros(Long.highestOneBit(j)) / 4) + 1;
        C0YF c0yfA09 = A09(iNumberOfTrailingZeros);
        byte[] bArr = c0yfA09.A06;
        int i = c0yfA09.A01;
        int i2 = i + iNumberOfTrailingZeros;
        while (true) {
            i2--;
            if (i2 < i) {
                c0yfA09.A01 = i2;
                this.A00 += iNumberOfTrailingZeros;
                return;
            } else {
                bArr[i2] = A02[(int) (15 & j)];
                j >>>= 4;
            }
        }
    }

    public final void A0I(String str, int i, int i2) {
        String strA05;
        int i3;
        int i4;
        if (i < 0) {
            strA05 = AnonymousClass008.A05("beginIndex < 0: ", i);
        } else if (i2 >= i) {
            int length = str.length();
            if (i2 <= length) {
                while (i < i2) {
                    char cCharAt = str.charAt(i);
                    if (cCharAt < 128) {
                        C0YF c0yfA09 = A09(1);
                        byte[] bArr = c0yfA09.A06;
                        int i5 = c0yfA09.A01 - i;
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
                        int i6 = c0yfA09.A01;
                        int i7 = (i5 + i3) - i6;
                        c0yfA09.A01 = i6 + i7;
                        this.A00 += i7;
                    } else {
                        if (cCharAt < 2048) {
                            i4 = (cCharAt >> 6) | 192;
                        } else if (cCharAt < 55296 || cCharAt > 57343) {
                            A0B((cCharAt >> '\f') | 224);
                            i4 = ((cCharAt >> 6) & 63) | 128;
                        } else {
                            i3 = i + 1;
                            char cCharAt3 = i3 < i2 ? str.charAt(i3) : (char) 0;
                            if (cCharAt > 56319 || cCharAt3 < 56320 || cCharAt3 > 57343) {
                                A0B(63);
                            } else {
                                int i8 = (((cCharAt & 10239) << 10) | (9215 & cCharAt3)) + 65536;
                                A0B((i8 >> 18) | 240);
                                A0B(((i8 >> 12) & 63) | 128);
                                A0B(((i8 >> 6) & 63) | 128);
                                A0B((i8 & 63) | 128);
                                i += 2;
                            }
                        }
                        A0B(i4);
                        A0B((cCharAt & '?') | 128);
                        i++;
                    }
                    i = i3;
                }
                return;
            }
            StringBuilder sbA0X = AnonymousClass000.A0X("endIndex > string.length: ");
            sbA0X.append(i2);
            strA05 = AnonymousClass000.A0R(" > ", sbA0X, length);
        } else {
            StringBuilder sbA0X2 = AnonymousClass000.A0X("endIndex < beginIndex: ");
            sbA0X2.append(i2);
            strA05 = AnonymousClass000.A0R(" < ", sbA0X2, i);
        }
        throw AnonymousClass000.A0G(strA05);
    }

    public final void A0K(C0YJ c0yj) {
        if (c0yj == null) {
            throw AnonymousClass000.A0G("byteString == null");
        }
        c0yj.A0F(this);
    }

    public final void A0L(byte[] bArr) {
        if (bArr == null) {
            throw AnonymousClass000.A0G("source == null");
        }
        A0M(bArr, 0, bArr.length);
    }

    public final void A0M(byte[] bArr, int i, int i2) {
        if (bArr == null) {
            throw AnonymousClass000.A0G("source == null");
        }
        long j = i2;
        C0YA.A00(bArr.length, i, j);
        int i3 = i2 + i;
        while (i < i3) {
            C0YF c0yfA09 = A09(1);
            int i4 = c0yfA09.A01;
            int iMin = Math.min(i3 - i, 8192 - i4);
            System.arraycopy(bArr, i, c0yfA09.A06, i4, iMin);
            i += iMin;
            c0yfA09.A01 += iMin;
        }
        this.A00 += j;
    }

    @Override // kotlin.C0Gn
    public final boolean A2H() {
        return AnonymousClass000.A1B((this.A00 > 0L ? 1 : (this.A00 == 0L ? 0 : -1)));
    }

    @Override // kotlin.C0Gn
    public final long A3o(byte b) {
        return A05(b, 0L);
    }

    @Override // kotlin.C0Gn
    public final InputStream A3q() {
        return new C0YK(this);
    }

    @Override // kotlin.InterfaceC01160Go
    public final OutputStream A50() {
        return new OutputStream() { // from class: X.0YL
            @Override // java.io.OutputStream, java.io.Closeable, java.lang.AutoCloseable
            public final void close() {
            }

            @Override // java.io.OutputStream, java.io.Flushable
            public final void flush() {
            }

            @Override // java.io.OutputStream
            public final void write(int i) {
                this.A00.A0B((byte) i);
            }

            public final String toString() {
                StringBuilder sbA0U = AnonymousClass000.A0U();
                sbA0U.append(this.A00);
                return AnonymousClass000.A0Q(".outputStream()", sbA0U);
            }

            @Override // java.io.OutputStream
            public final void write(byte[] bArr, int i, int i2) {
                this.A00.A0M(bArr, i, i2);
            }
        };
    }

    @Override // kotlin.C0Gn
    public final byte[] A5N() {
        try {
            return A5O(this.A00);
        } catch (EOFException e) {
            throw AnonymousClass000.A0F(e);
        }
    }

    @Override // kotlin.C0Gn
    public final byte[] A5O(long j) throws EOFException {
        C0YA.A00(this.A00, 0L, j);
        if (j > 2147483647L) {
            throw AnonymousClass000.A0G(AnonymousClass008.A02(j, "byteCount > Integer.MAX_VALUE: "));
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
    @Override // kotlin.C0Gn
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final long A5Q() {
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
            X.0YF r9 = r6.A01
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
            X.09n r1 = new X.09n
            r1.<init>()
            r1.A0F(r4)
            r1.A0B(r11)
            if (r16 != 0) goto L47
            r1.readByte()
        L47:
            java.lang.String r0 = "Number too large: "
            java.lang.String r1 = r1.A06()
            java.lang.StringBuilder r0 = kotlin.AnonymousClass000.A0X(r0)
            java.lang.String r1 = kotlin.AnonymousClass000.A0Q(r1, r0)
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
            java.lang.StringBuilder r0 = kotlin.AnonymousClass000.A0X(r0)
            java.lang.String r1 = kotlin.AnonymousClass000.A0Q(r1, r0)
            java.lang.NumberFormatException r0 = new java.lang.NumberFormatException
            r0.<init>(r1)
            throw r0
        L88:
            r15 = 1
        L89:
            A02(r6, r9, r3, r2)
            if (r15 != 0) goto L92
            X.0YF r0 = r6.A01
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
            java.lang.IllegalStateException r0 = kotlin.AnonymousClass000.A0H(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C09n.A5Q():long");
    }

    /* JADX WARN: Removed duplicated region for block: B:30:0x0052  */
    /* JADX WARN: Removed duplicated region for block: B:42:0x0056 A[EDGE_INSN: B:42:0x0056->B:32:0x0056 BREAK  A[LOOP:0: B:5:0x000c->B:44:?], SYNTHETIC] */
    @Override // kotlin.C0Gn
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final long A5R() {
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
            X.0YF r8 = r15.A01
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
            X.0YF r0 = r15.A01
            if (r0 != 0) goto Lc
        L56:
            long r2 = r15.A00
            long r0 = (long) r6
            long r2 = r2 - r0
            r15.A00 = r2
            return r4
        L5d:
            X.09n r1 = new X.09n
            r1.<init>()
            r1.A0G(r4)
            r1.A0B(r9)
            java.lang.String r0 = "Number too large: "
            java.lang.String r1 = r1.A06()
            java.lang.StringBuilder r0 = kotlin.AnonymousClass000.A0X(r0)
            java.lang.String r1 = kotlin.AnonymousClass000.A0Q(r1, r0)
            java.lang.NumberFormatException r0 = new java.lang.NumberFormatException
            r0.<init>(r1)
            throw r0
        L7c:
            java.lang.String r0 = "Expected leading [0-9a-fA-F] character but was 0x"
            java.lang.String r1 = java.lang.Integer.toHexString(r9)
            java.lang.StringBuilder r0 = kotlin.AnonymousClass000.A0X(r0)
            java.lang.String r1 = kotlin.AnonymousClass000.A0Q(r1, r0)
            java.lang.NumberFormatException r0 = new java.lang.NumberFormatException
            r0.<init>(r1)
            throw r0
        L90:
            java.lang.String r0 = "size == 0"
            java.lang.IllegalStateException r0 = kotlin.AnonymousClass000.A0H(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C09n.A5R():long");
    }

    @Override // kotlin.C0Gn
    public final String A5W(Charset charset) {
        try {
            return A01(charset, this.A00);
        } catch (EOFException e) {
            throw AnonymousClass000.A0F(e);
        }
    }

    @Override // kotlin.C0Gn
    public final boolean A5p(long j) {
        return AnonymousClass000.A1C((this.A00 > j ? 1 : (this.A00 == j ? 0 : -1)));
    }

    @Override // kotlin.C0Gn
    public final void A5q(long j) throws EOFException {
        if (this.A00 < j) {
            throw new EOFException();
        }
    }

    @Override // kotlin.C0Gn
    public final void A6O(long j) throws EOFException {
        while (j > 0) {
            C0YF c0yf = this.A01;
            if (c0yf == null) {
                throw new EOFException();
            }
            int i = c0yf.A01;
            int i2 = c0yf.A02;
            int iMin = (int) Math.min(j, i - i2);
            long j2 = iMin;
            this.A00 -= j2;
            j -= j2;
            int i3 = i2 + iMin;
            c0yf.A02 = i3;
            if (i3 == i) {
                this.A01 = c0yf.A01();
                C0YE.A01(c0yf);
            }
        }
    }

    @Override // kotlin.InterfaceC01160Go
    public final long A74(C0YC c0yc) throws IOException {
        if (c0yc == null) {
            throw AnonymousClass000.A0G("source == null");
        }
        long j = 0;
        while (true) {
            long j2 = c0yc.read(this, AbstractInstallTask.MIN_PROGRESS_CHUNK);
            if (j2 == -1) {
                return j;
            }
            j += j2;
        }
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C09n) {
                C09n c09n = (C09n) obj;
                long j = this.A00;
                if (j == c09n.A00) {
                    long j2 = 0;
                    if (j != 0) {
                        C0YF c0yf = this.A01;
                        C0YF c0yf2 = c09n.A01;
                        int i = c0yf.A02;
                        int i2 = c0yf2.A02;
                        while (j2 < j) {
                            long jMin = Math.min(c0yf.A01 - i, c0yf2.A01 - i2);
                            int i3 = 0;
                            while (i3 < jMin) {
                                int i4 = i + 1;
                                int i5 = i2 + 1;
                                if (c0yf.A06[i] == c0yf2.A06[i2]) {
                                    i3++;
                                    i = i4;
                                    i2 = i5;
                                }
                            }
                            if (i == c0yf.A01) {
                                c0yf = c0yf.A00;
                                i = c0yf.A02;
                            }
                            if (i2 == c0yf2.A01) {
                                c0yf2 = c0yf2.A00;
                                i2 = c0yf2.A02;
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
        C0YF c0yf = this.A01;
        int i = 1;
        if (c0yf == null) {
            return 0;
        }
        do {
            int i2 = c0yf.A01;
            for (int i3 = c0yf.A02; i3 < i2; i3++) {
                i = (i * 31) + c0yf.A06[i3];
            }
            c0yf = c0yf.A00;
        } while (c0yf != c0yf);
        return i;
    }

    @Override // java.nio.channels.ReadableByteChannel
    public final int read(ByteBuffer byteBuffer) throws IOException {
        C0YF c0yf = this.A01;
        if (c0yf == null) {
            return -1;
        }
        int iRemaining = byteBuffer.remaining();
        int i = c0yf.A01;
        int i2 = c0yf.A02;
        int iMin = Math.min(iRemaining, i - i2);
        byteBuffer.put(c0yf.A06, i2, iMin);
        int i3 = c0yf.A02 + iMin;
        c0yf.A02 = i3;
        this.A00 -= iMin;
        C0YF.A00(this, c0yf, i3);
        return iMin;
    }

    @Override // kotlin.C0Gn
    public final byte readByte() {
        long j = this.A00;
        if (j == 0) {
            throw AnonymousClass000.A0H("size == 0");
        }
        C0YF c0yf = this.A01;
        int i = c0yf.A02;
        int i2 = c0yf.A01;
        byte b = c0yf.A06[i];
        this.A00 = j - 1;
        A02(this, c0yf, i + 1, i2);
        return b;
    }

    @Override // kotlin.C0Gn
    public final int readInt() {
        long j = this.A00;
        if (j < 4) {
            throw AnonymousClass000.A0H(AnonymousClass008.A02(j, "size < 4: "));
        }
        C0YF c0yf = this.A01;
        int i = c0yf.A02;
        int i2 = c0yf.A01;
        if (i2 - i < 4) {
            return ((readByte() & 255) << 24) | ((readByte() & 255) << 16) | ((readByte() & 255) << 8) | (readByte() & 255);
        }
        byte[] bArr = c0yf.A06;
        int i3 = i + 1;
        int i4 = i3 + 1;
        int i5 = ((bArr[i] & 255) << 24) | ((bArr[i3] & 255) << 16);
        int i6 = i4 + 1;
        int i7 = i5 | ((bArr[i4] & 255) << 8) | (bArr[i6] & 255);
        this.A00 = j - 4;
        A02(this, c0yf, i6 + 1, i2);
        return i7;
    }

    @Override // kotlin.C0Gn
    public final short readShort() {
        int i;
        long j = this.A00;
        if (j < 2) {
            throw AnonymousClass000.A0H(AnonymousClass008.A02(j, "size < 2: "));
        }
        C0YF c0yf = this.A01;
        int i2 = c0yf.A02;
        int i3 = c0yf.A01;
        if (i3 - i2 < 2) {
            i = ((readByte() & 255) << 8) | (readByte() & 255);
        } else {
            byte[] bArr = c0yf.A06;
            int i4 = i2 + 1;
            i = ((bArr[i2] & 255) << 8) | (bArr[i4] & 255);
            this.A00 = j - 2;
            A02(this, c0yf, i4 + 1, i3);
        }
        return (short) i;
    }

    public final String toString() {
        long j = this.A00;
        if (j > 2147483647L) {
            throw AnonymousClass000.A0G(AnonymousClass008.A02(j, "size > Integer.MAX_VALUE: "));
        }
        int i = (int) j;
        return (i == 0 ? C0YJ.A03 : new C01140Gd(this, i)).toString();
    }

    @Override // java.nio.channels.WritableByteChannel
    public final int write(ByteBuffer byteBuffer) throws IOException {
        if (byteBuffer == null) {
            throw AnonymousClass000.A0G("source == null");
        }
        int iRemaining = byteBuffer.remaining();
        int i = iRemaining;
        while (i > 0) {
            C0YF c0yfA09 = A09(1);
            int i2 = c0yfA09.A01;
            int iMin = Math.min(i, 8192 - i2);
            byteBuffer.get(c0yfA09.A06, i2, iMin);
            i -= iMin;
            c0yfA09.A01 += iMin;
        }
        this.A00 += iRemaining;
        return iRemaining;
    }

    public final void A0H(String str) {
        A0I(str, 0, str.length());
    }

    @Override // kotlin.InterfaceC01160Go
    public final /* bridge */ /* synthetic */ InterfaceC01160Go A27() throws IOException {
        return this;
    }

    @Override // kotlin.C0Gn
    public final boolean A5J(C0YJ c0yj, long j) {
        int iA07 = c0yj.A07();
        if (j < 0 || iA07 < 0 || this.A00 - j < iA07 || iA07 < iA07) {
            return false;
        }
        for (int i = 0; i < iA07; i++) {
            if (A03(i + j) != c0yj.A06(i)) {
                return false;
            }
        }
        return true;
    }

    @Override // kotlin.C0Gn
    public final C0YJ A5P(long j) throws EOFException {
        return new C0YJ(A5O(j));
    }

    @Override // kotlin.C0Gn
    public final int A5S() {
        int i = readInt();
        return ((i & 255) << 24) | (((-16777216) & i) >>> 24) | ((16711680 & i) >>> 8) | ((65280 & i) << 8);
    }

    @Override // kotlin.C0Gn
    public final short A5V() {
        int i = readShort() & 65535;
        return (short) (((i & 255) << 8) | ((65280 & i) >>> 8));
    }

    @Override // kotlin.C0YD
    public final C0YB timeout() {
        return C0YB.NONE;
    }

    public static EOFException A00(C09n c09n, C09n c09n2) {
        return new EOFException("\\n not found: limit=" + Math.min(c09n.A00, Long.MAX_VALUE) + " content=" + new C0YJ(c09n2.A5N()).A09() + (char) 8230);
    }

    @Override // kotlin.C0Gn
    public final String A5X() throws EOFException {
        long jA05 = A05((byte) 10, 0L);
        if (jA05 != -1) {
            return A07(jA05);
        }
        if (Long.MAX_VALUE < this.A00 && A03(9223372036854775806L) == 13 && A03(Long.MAX_VALUE) == 10) {
            return A07(Long.MAX_VALUE);
        }
        C09n c09n = new C09n();
        A0J(c09n, 0L, Math.min(32L, this.A00));
        throw A00(this, c09n);
    }

    @Override // kotlin.InterfaceC01160Go
    public final /* bridge */ /* synthetic */ InterfaceC01160Go A71(C0YJ c0yj) throws IOException {
        A0K(c0yj);
        return this;
    }

    @Override // kotlin.InterfaceC01160Go
    public final /* bridge */ /* synthetic */ InterfaceC01160Go A72(byte[] bArr) throws IOException {
        A0L(bArr);
        return this;
    }

    @Override // kotlin.InterfaceC01160Go
    public final /* bridge */ /* synthetic */ InterfaceC01160Go A75(int i) throws IOException {
        A0B(i);
        return this;
    }

    @Override // kotlin.InterfaceC01160Go
    public final /* bridge */ /* synthetic */ InterfaceC01160Go A76(long j) throws IOException {
        A0F(j);
        return this;
    }

    @Override // kotlin.InterfaceC01160Go
    public final /* bridge */ /* synthetic */ InterfaceC01160Go A77(long j) throws IOException {
        A0G(j);
        return this;
    }

    @Override // kotlin.InterfaceC01160Go
    public final /* bridge */ /* synthetic */ InterfaceC01160Go A78(int i) throws IOException {
        A0C(i);
        return this;
    }

    @Override // kotlin.InterfaceC01160Go
    public final /* bridge */ /* synthetic */ InterfaceC01160Go A7A(int i) throws IOException {
        A0D(i);
        return this;
    }

    @Override // kotlin.InterfaceC01160Go
    public final /* bridge */ /* synthetic */ InterfaceC01160Go A7B(String str) throws IOException {
        A0H(str);
        return this;
    }

    @Override // kotlin.InterfaceC01160Go
    public final /* bridge */ /* synthetic */ InterfaceC01160Go A73(byte[] bArr, int i, int i2) throws IOException {
        A0M(bArr, i, i2);
        return this;
    }

    @Override // kotlin.C0YC
    public final long read(C09n c09n, long j) {
        String strA02;
        if (c09n != null) {
            if (j >= 0) {
                long j2 = this.A00;
                if (j2 == 0) {
                    return -1L;
                }
                if (j > j2) {
                    j = j2;
                }
                c09n.write(this, j);
                return j;
            }
            strA02 = AnonymousClass008.A02(j, "byteCount < 0: ");
        } else {
            strA02 = "sink == null";
        }
        throw AnonymousClass000.A0G(strA02);
    }

    @Override // kotlin.C0YD
    public final void write(C09n c09n, long j) {
        String str;
        C0YF c0yfA00;
        C0YF c0yf;
        long j2 = j;
        if (c09n == null) {
            str = "source == null";
        } else {
            if (c09n != this) {
                C0YA.A00(c09n.A00, 0L, j2);
                while (j2 > 0) {
                    C0YF c0yf2 = c09n.A01;
                    int i = c0yf2.A01 - c0yf2.A02;
                    if (j2 < i) {
                        C0YF c0yf3 = this.A01;
                        if (c0yf3 != null && (c0yf = c0yf3.A03) != null && c0yf.A04) {
                            if ((c0yf.A01 + j2) - (c0yf.A05 ? 0 : c0yf.A02) <= AbstractInstallTask.MIN_PROGRESS_CHUNK) {
                                c0yf2.A04(c0yf, (int) j2);
                                c09n.A00 -= j2;
                                this.A00 += j2;
                                return;
                            }
                        }
                        int i2 = (int) j2;
                        if (i2 > 0 && i2 <= i) {
                            if (i2 >= 1024) {
                                c0yfA00 = c0yf2.A02();
                            } else {
                                c0yfA00 = C0YE.A00();
                                System.arraycopy(c0yf2.A06, c0yf2.A02, c0yfA00.A06, 0, i2);
                            }
                            c0yfA00.A01 = c0yfA00.A02 + i2;
                            c0yf2.A02 += i2;
                            c0yf2.A03.A03(c0yfA00);
                            c09n.A01 = c0yfA00;
                            c0yf2 = c0yfA00;
                        } else {
                            throw new IllegalArgumentException();
                        }
                    }
                    int i3 = c0yf2.A01 - c0yf2.A02;
                    long j3 = i3;
                    c09n.A01 = c0yf2.A01();
                    C0YF c0yf4 = this.A01;
                    if (c0yf4 == null) {
                        this.A01 = c0yf2;
                        c0yf2.A03 = c0yf2;
                        c0yf2.A00 = c0yf2;
                    } else {
                        c0yf4.A03.A03(c0yf2);
                        C0YF c0yf5 = c0yf2.A03;
                        if (c0yf5 != c0yf2) {
                            if (c0yf5.A04) {
                                if (i3 <= (8192 - c0yf5.A01) + (c0yf5.A05 ? 0 : c0yf5.A02)) {
                                    c0yf2.A04(c0yf5, i3);
                                    c0yf2.A01();
                                    C0YE.A01(c0yf2);
                                }
                            }
                        } else {
                            throw new IllegalStateException();
                        }
                    }
                    c09n.A00 -= j3;
                    this.A00 += j3;
                    j2 -= j3;
                }
                return;
            }
            str = "source == this";
        }
        throw AnonymousClass000.A0G(str);
    }
}
