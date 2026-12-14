package kotlin;

import com.facebook.acra.config.StartupBlockingConfig;
import java.io.EOFException;
import java.io.IOException;
import java.io.InputStream;
import java.io.OutputStream;
import java.nio.ByteBuffer;
import java.nio.channels.ByteChannel;
import java.nio.charset.Charset;
import javax.annotation.Nullable;

/* loaded from: classes2.dex */
public final class aP implements Xf, ab, Cloneable, ByteChannel {
    public static final byte[] A02 = {48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 97, 98, 99, 100, 101, 102};
    public long A00;

    @Nullable
    public C0161ak A01;

    public final byte A03(long j) {
        C0161ak c0161ak;
        int i;
        long j2 = j;
        a9.A00(this.A00, j2, 1L);
        long j3 = this.A00;
        if (j3 - j > j) {
            c0161ak = this.A01;
            while (true) {
                int i2 = c0161ak.A00;
                i = c0161ak.A01;
                long j4 = i2 - i;
                if (j2 < j4) {
                    break;
                }
                j2 -= j4;
                c0161ak = c0161ak.A02;
            }
        } else {
            j2 = j - j3;
            c0161ak = this.A01;
            do {
                c0161ak = c0161ak.A03;
                int i3 = c0161ak.A00;
                i = c0161ak.A01;
                j2 += i3 - i;
            } while (j2 < 0);
        }
        return c0161ak.A06[i + ((int) j2)];
    }

    public final int A04(byte[] bArr, int i, int i2) {
        a9.A00(bArr.length, i, i2);
        C0161ak c0161ak = this.A01;
        if (c0161ak == null) {
            return -1;
        }
        int i3 = c0161ak.A00;
        int i4 = c0161ak.A01;
        int min = Math.min(i2, i3 - i4);
        System.arraycopy(c0161ak.A06, i4, bArr, i, min);
        int i5 = c0161ak.A01 + min;
        c0161ak.A01 = i5;
        this.A00 -= min;
        C0161ak.A00(this, c0161ak, i5);
        return min;
    }

    public final C0161ak A09(int i) {
        if (i < 1 || i > 8192) {
            throw new IllegalArgumentException();
        }
        C0161ak c0161ak = this.A01;
        if (c0161ak == null) {
            C0161ak A00 = C0180bj.A00();
            this.A01 = A00;
            A00.A03 = A00;
            A00.A02 = A00;
            return A00;
        }
        C0161ak c0161ak2 = c0161ak.A03;
        if (c0161ak2.A00 + i <= 8192 && c0161ak2.A04) {
            return c0161ak2;
        }
        C0161ak A002 = C0180bj.A00();
        c0161ak2.A03(A002);
        return A002;
    }

    public final void A0B(int i) {
        C0161ak A09 = A09(1);
        byte[] bArr = A09.A06;
        int i2 = A09.A00;
        A09.A00 = i2 + 1;
        bArr[i2] = (byte) i;
        this.A00++;
    }

    public final void A0C(int i) {
        C0161ak A09 = A09(4);
        byte[] bArr = A09.A06;
        int i2 = A09.A00;
        int i3 = i2 + 1;
        bArr[i2] = (byte) ((i >>> 24) & 255);
        bArr[i3] = (byte) ((i >>> 16) & 255);
        A09.A00 = C0122Wf.A00(bArr, i3 + 1, i);
        this.A00 += 4;
    }

    public final void A0I(aP aPVar, long j, long j2) {
        long j3 = j2;
        long j4 = j;
        if (aPVar == null) {
            throw AnonymousClass00.A08("out == null");
        }
        a9.A00(this.A00, j4, j3);
        if (j2 != 0) {
            aPVar.A00 += j2;
            C0161ak c0161ak = this.A01;
            while (j4 >= c0161ak.A00 - c0161ak.A01) {
                j4 -= c0161ak.A00 - c0161ak.A01;
                c0161ak = c0161ak.A02;
            }
            while (j3 > 0) {
                C0161ak A022 = c0161ak.A02();
                int i = (int) (A022.A01 + j4);
                A022.A01 = i;
                A022.A00 = Math.min(i + ((int) j3), A022.A00);
                C0161ak c0161ak2 = aPVar.A01;
                if (c0161ak2 == null) {
                    A022.A03 = A022;
                    A022.A02 = A022;
                    aPVar.A01 = A022;
                } else {
                    c0161ak2.A03.A03(A022);
                }
                j3 -= A022.A00 - A022.A01;
                c0161ak = c0161ak.A02;
                j4 = 0;
            }
        }
    }

    @Override // kotlin.Xf, kotlin.ab
    public final aP A0i() {
        return this;
    }

    @Override // kotlin.Xf
    public final Xf A0y() {
        return this;
    }

    @Override // kotlin.Xf
    public final /* bridge */ /* synthetic */ Xf A3E(int i) throws IOException {
        C0161ak A09 = A09(2);
        A09.A00 = C0122Wf.A00(A09.A06, A09.A00, i);
        this.A00 += 2;
        return this;
    }

    @Override // kotlin.YA, java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
    }

    @Override // kotlin.Xf, kotlin.YA, java.io.Flushable
    public final void flush() {
    }

    @Override // java.nio.channels.Channel
    public final boolean isOpen() {
        return true;
    }

    private final String A00(Charset charset, long j) throws EOFException {
        String str;
        a9.A00(this.A00, 0L, j);
        if (charset == null) {
            str = "charset == null";
        } else {
            if (j <= 2147483647L) {
                if (j == 0) {
                    return "";
                }
                C0161ak c0161ak = this.A01;
                int i = c0161ak.A01;
                if (i + j > c0161ak.A00) {
                    return new String(A2L(j), charset);
                }
                String str2 = new String(c0161ak.A06, i, (int) j, charset);
                int i2 = (int) (c0161ak.A01 + j);
                c0161ak.A01 = i2;
                this.A00 -= j;
                C0161ak.A00(this, c0161ak, i2);
                return str2;
            }
            str = C0Z.A00(j, "byteCount > Integer.MAX_VALUE: ");
        }
        throw AnonymousClass00.A08(str);
    }

    public static aP A01() {
        return new aP();
    }

    public static void A02(aP aPVar, C0161ak c0161ak, int i, int i2) {
        if (i != i2) {
            c0161ak.A01 = i;
        } else {
            aPVar.A01 = c0161ak.A01();
            C0180bj.A01(c0161ak);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:21:0x0053  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final long A05(byte r19, long r20) {
        /*
            r18 = this;
            r4 = r20
            r10 = 9223372036854775807(0x7fffffffffffffff, double:NaN)
            r6 = 0
            int r0 = (r20 > r6 ? 1 : (r20 == r6 ? 0 : -1))
            r1 = r18
            if (r0 < 0) goto L82
            int r0 = (r10 > r20 ? 1 : (r10 == r20 ? 0 : -1))
            if (r0 < 0) goto L82
            long r8 = r1.A00
            r16 = r8
            int r0 = (r10 > r8 ? 1 : (r10 == r8 ? 0 : -1))
            if (r0 > 0) goto L20
            r8 = 9223372036854775807(0x7fffffffffffffff, double:NaN)
        L20:
            r14 = -1
            int r0 = (r20 > r8 ? 1 : (r20 == r8 ? 0 : -1))
            if (r0 == 0) goto L81
            X.ak r13 = r1.A01
            if (r13 == 0) goto L81
            long r1 = r16 - r20
            int r0 = (r1 > r20 ? 1 : (r1 == r20 ? 0 : -1))
            if (r0 >= 0) goto L3f
        L30:
            int r0 = (r16 > r20 ? 1 : (r16 == r20 ? 0 : -1))
            if (r0 <= 0) goto L4f
            X.ak r13 = r13.A03
            int r1 = r13.A00
            int r0 = r13.A01
            int r1 = r1 - r0
            long r0 = (long) r1
            long r16 = r16 - r0
            goto L30
        L3f:
            r16 = r6
            int r1 = r13.A00
            int r0 = r13.A01
            int r1 = r1 - r0
            long r0 = (long) r1
            long r6 = r6 + r0
            int r0 = (r6 > r20 ? 1 : (r6 == r20 ? 0 : -1))
            if (r0 >= 0) goto L4f
            X.ak r13 = r13.A02
            goto L3f
        L4f:
            int r0 = (r16 > r8 ? 1 : (r16 == r8 ? 0 : -1))
            if (r0 >= 0) goto L81
            byte[] r12 = r13.A06
            int r11 = r13.A00
            long r6 = (long) r11
            int r10 = r13.A01
            long r2 = (long) r10
            long r0 = r2 + r8
            long r0 = r0 - r16
            long r0 = java.lang.Math.min(r6, r0)
            int r6 = (int) r0
            long r2 = r2 + r4
            long r2 = r2 - r16
            int r1 = (int) r2
        L68:
            if (r1 >= r6) goto L78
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
            long r4 = (long) r11
            long r4 = r4 + r16
            X.ak r13 = r13.A02
            r16 = r4
            goto L4f
        L81:
            return r14
        L82:
            long r0 = r1.A00
            java.lang.Long r2 = java.lang.Long.valueOf(r0)
            java.lang.Long r1 = java.lang.Long.valueOf(r4)
            java.lang.Long r0 = java.lang.Long.valueOf(r10)
            java.lang.Object[] r1 = new java.lang.Object[]{r2, r1, r0}
            java.lang.String r0 = "size=%s fromIndex=%s toIndex=%s"
            java.lang.String r0 = java.lang.String.format(r0, r1)
            java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass00.A08(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.aP.A05(byte, long):long");
    }

    public final String A06() {
        try {
            return A00(a9.A00, this.A00);
        } catch (EOFException e) {
            throw C0122Wf.A07(e);
        }
    }

    public final String A07(long j) throws EOFException {
        String A00;
        long j2 = 1;
        if (j > 0) {
            long j3 = j - 1;
            if (A03(j3) == 13) {
                A00 = A00(a9.A00, j3);
                j2 = 2;
                A2w(j2);
                return A00;
            }
        }
        A00 = A00(a9.A00, j);
        A2w(j2);
        return A00;
    }

    public final void A0A() {
        try {
            A2w(this.A00);
        } catch (EOFException e) {
            throw C0122Wf.A07(e);
        }
    }

    public final void A0D(int i) {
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
                        throw C0122Wf.A08("Unexpected code point: ", Integer.toHexString(i));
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

    public final void A0E(long j) {
        if (j == 0) {
            A0B(48);
            return;
        }
        boolean z = false;
        int i = 1;
        if (j < 0) {
            j = -j;
            if (j < 0) {
                A0G("-9223372036854775808");
                return;
            }
            z = true;
        }
        if (j < 100000000) {
            if (j < StartupBlockingConfig.BLOCKING_UPLOAD_MAX_WAIT_MILLIS) {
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
        C0161ak A09 = A09(i);
        byte[] bArr = A09.A06;
        int i2 = A09.A00 + i;
        while (j != 0) {
            i2--;
            bArr[i2] = A02[(int) (j % 10)];
            j /= 10;
        }
        if (z) {
            bArr[i2 - 1] = 45;
        }
        A09.A00 = i2;
        this.A00 += i;
    }

    public final void A0F(long j) {
        if (j == 0) {
            A0B(48);
            return;
        }
        int numberOfTrailingZeros = (Long.numberOfTrailingZeros(Long.highestOneBit(j)) / 4) + 1;
        C0161ak A09 = A09(numberOfTrailingZeros);
        byte[] bArr = A09.A06;
        int i = A09.A00;
        int i2 = i + numberOfTrailingZeros;
        while (true) {
            i2--;
            if (i2 < i) {
                A09.A00 = i2;
                this.A00 += numberOfTrailingZeros;
                return;
            } else {
                bArr[i2] = A02[(int) (15 & j)];
                j >>>= 4;
            }
        }
    }

    public final void A0H(String str, int i, int i2) {
        String A01;
        int i3;
        int i4;
        if (i < 0) {
            A01 = C0Z.A01("beginIndex < 0: ", i);
        } else if (i2 >= i) {
            int length = str.length();
            if (i2 <= length) {
                while (i < i2) {
                    char charAt = str.charAt(i);
                    if (charAt < 128) {
                        C0161ak A09 = A09(1);
                        byte[] bArr = A09.A06;
                        int i5 = A09.A00 - i;
                        int min = Math.min(i2, 8192 - i5);
                        i3 = i + 1;
                        bArr[i + i5] = (byte) charAt;
                        while (i3 < min) {
                            char charAt2 = str.charAt(i3);
                            if (charAt2 >= 128) {
                                break;
                            }
                            bArr[i3 + i5] = (byte) charAt2;
                            i3++;
                        }
                        int i6 = A09.A00;
                        int i7 = (i5 + i3) - i6;
                        A09.A00 = i6 + i7;
                        this.A00 += i7;
                    } else {
                        if (charAt < 2048) {
                            i4 = (charAt >> 6) | 192;
                        } else if (charAt < 55296 || charAt > 57343) {
                            A0B((charAt >> '\f') | 224);
                            i4 = ((charAt >> 6) & 63) | 128;
                        } else {
                            i3 = i + 1;
                            char charAt3 = i3 < i2 ? str.charAt(i3) : (char) 0;
                            if (charAt > 56319 || charAt3 < 56320 || charAt3 > 57343) {
                                A0B(63);
                            } else {
                                int i8 = (((charAt & 10239) << 10) | (9215 & charAt3)) + 65536;
                                A0B((i8 >> 18) | 240);
                                A0B(((i8 >> 12) & 63) | 128);
                                A0B(((i8 >> 6) & 63) | 128);
                                A0B((i8 & 63) | 128);
                                i += 2;
                            }
                        }
                        A0B(i4);
                        A0B((charAt & '?') | 128);
                        i++;
                    }
                    i = i3;
                }
                return;
            }
            StringBuilder A0N = AnonymousClass00.A0N("endIndex > string.length: ");
            A0N.append(i2);
            A01 = C0122Wf.A0C(" > ", A0N, length);
        } else {
            StringBuilder A0N2 = AnonymousClass00.A0N("endIndex < beginIndex: ");
            A0N2.append(i2);
            A01 = C0122Wf.A0C(" < ", A0N2, i);
        }
        throw AnonymousClass00.A08(A01);
    }

    public final void A0J(byte[] bArr) {
        if (bArr == null) {
            throw AnonymousClass00.A08("source == null");
        }
        A0K(bArr, 0, bArr.length);
    }

    public final void A0K(byte[] bArr, int i, int i2) {
        if (bArr == null) {
            throw AnonymousClass00.A08("source == null");
        }
        long j = i2;
        a9.A00(bArr.length, i, j);
        int i3 = i2 + i;
        while (i < i3) {
            C0161ak A09 = A09(1);
            int i4 = A09.A00;
            int min = Math.min(i3 - i, 8192 - i4);
            System.arraycopy(bArr, i, A09.A06, i4, min);
            i += min;
            A09.A00 += min;
        }
        this.A00 += j;
    }

    @Override // kotlin.ab
    public final boolean A11() {
        return this.A00 == 0;
    }

    @Override // kotlin.ab
    public final long A1V(byte b) {
        return A05(b, 0L);
    }

    @Override // kotlin.ab
    public final InputStream A1W() {
        return new C0177ba(this);
    }

    @Override // kotlin.Xf
    public final OutputStream A26() {
        return new C0182bu(this);
    }

    @Override // kotlin.ab
    public final byte[] A2K() {
        try {
            return A2L(this.A00);
        } catch (EOFException e) {
            throw C0122Wf.A07(e);
        }
    }

    @Override // kotlin.ab
    public final byte[] A2L(long j) throws EOFException {
        a9.A00(this.A00, 0L, j);
        if (j > 2147483647L) {
            throw AnonymousClass00.A08(C0Z.A00(j, "byteCount > Integer.MAX_VALUE: "));
        }
        int i = (int) j;
        byte[] bArr = new byte[i];
        int i2 = 0;
        while (i2 < i) {
            int A04 = A04(bArr, i2, i - i2);
            if (A04 == -1) {
                throw new EOFException();
            }
            i2 += A04;
        }
        return bArr;
    }

    /* JADX WARN: Removed duplicated region for block: B:42:0x006f A[SYNTHETIC] */
    @Override // kotlin.ab
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final long A2N() {
        /*
            r19 = this;
            r6 = r19
            long r1 = r6.A00
            r4 = 0
            int r0 = (r1 > r4 ? 1 : (r1 == r4 ? 0 : -1))
            if (r0 == 0) goto L93
            r7 = 0
            r17 = -7
            r16 = 0
            r15 = 0
        L10:
            X.ak r9 = r6.A01
            byte[] r8 = r9.A06
            int r3 = r9.A01
            int r2 = r9.A00
        L18:
            if (r3 >= r2) goto L80
            r11 = r8[r3]
            r12 = 48
            if (r11 < r12) goto L56
            r0 = 57
            if (r11 > r0) goto L6d
            int r12 = r12 - r11
            r13 = -922337203685477580(0xf333333333333334, double:-8.390303882365713E246)
            int r0 = (r4 > r13 ? 1 : (r4 == r13 ? 0 : -1))
            if (r0 < 0) goto L37
            int r0 = (r4 > r13 ? 1 : (r4 == r13 ? 0 : -1))
            if (r0 != 0) goto L63
            long r0 = (long) r12
            int r10 = (r0 > r17 ? 1 : (r0 == r17 ? 0 : -1))
            if (r10 >= 0) goto L63
        L37:
            X.aP r0 = A01()
            r0.A0E(r4)
            r0.A0B(r11)
            if (r16 != 0) goto L46
            r0.readByte()
        L46:
            java.lang.String r1 = "Number too large: "
            java.lang.String r0 = r0.A06()
            java.lang.String r1 = kotlin.C0Z.A02(r1, r0)
            java.lang.NumberFormatException r0 = new java.lang.NumberFormatException
            r0.<init>(r1)
            throw r0
        L56:
            r0 = 45
            if (r11 != r0) goto L6d
            if (r7 != 0) goto L7f
            r0 = 1
            long r17 = r17 - r0
            r16 = 1
            goto L68
        L63:
            r0 = 10
            long r4 = r4 * r0
            long r0 = (long) r12
            long r4 = r4 + r0
        L68:
            int r3 = r3 + 1
            int r7 = r7 + 1
            goto L18
        L6d:
            if (r7 != 0) goto L7f
            java.lang.String r1 = "Expected leading [0-9] or '-' character but was 0x"
            java.lang.String r0 = java.lang.Integer.toHexString(r11)
            java.lang.String r1 = kotlin.C0Z.A02(r1, r0)
            java.lang.NumberFormatException r0 = new java.lang.NumberFormatException
            r0.<init>(r1)
            throw r0
        L7f:
            r15 = 1
        L80:
            A02(r6, r9, r3, r2)
            if (r15 != 0) goto L89
            X.ak r0 = r6.A01
            if (r0 != 0) goto L10
        L89:
            long r2 = r6.A00
            long r0 = (long) r7
            long r2 = r2 - r0
            r6.A00 = r2
            if (r16 != 0) goto L92
            long r4 = -r4
        L92:
            return r4
        L93:
            java.lang.String r0 = "size == 0"
            java.lang.IllegalStateException r0 = kotlin.AnonymousClass00.A0A(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.aP.A2N():long");
    }

    /* JADX WARN: Removed duplicated region for block: B:29:0x0052  */
    /* JADX WARN: Removed duplicated region for block: B:35:0x0056 A[EDGE_INSN: B:35:0x0056->B:32:0x0056 BREAK  A[LOOP:0: B:4:0x000c->B:34:?], SYNTHETIC] */
    @Override // kotlin.ab
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final long A2O() {
        /*
            r15 = this;
            long r1 = r15.A00
            r13 = 0
            int r0 = (r1 > r13 ? 1 : (r1 == r13 ? 0 : -1))
            if (r0 == 0) goto L87
            r12 = 0
            r4 = 0
            r6 = 0
        Lc:
            X.ak r8 = r15.A01
            byte[] r7 = r8.A06
            int r3 = r8.A01
            int r2 = r8.A00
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
            if (r6 == 0) goto L77
            r12 = 1
        L4d:
            A02(r15, r8, r3, r2)
            if (r12 != 0) goto L56
            X.ak r0 = r15.A01
            if (r0 != 0) goto Lc
        L56:
            long r2 = r15.A00
            long r0 = (long) r6
            long r2 = r2 - r0
            r15.A00 = r2
            return r4
        L5d:
            X.aP r0 = A01()
            r0.A0F(r4)
            r0.A0B(r9)
            java.lang.String r1 = "Number too large: "
            java.lang.String r0 = r0.A06()
            java.lang.String r1 = kotlin.C0Z.A02(r1, r0)
            java.lang.NumberFormatException r0 = new java.lang.NumberFormatException
            r0.<init>(r1)
            throw r0
        L77:
            java.lang.String r1 = "Expected leading [0-9a-fA-F] character but was 0x"
            java.lang.String r0 = java.lang.Integer.toHexString(r9)
            java.lang.String r1 = kotlin.C0Z.A02(r1, r0)
            java.lang.NumberFormatException r0 = new java.lang.NumberFormatException
            r0.<init>(r1)
            throw r0
        L87:
            java.lang.String r0 = "size == 0"
            java.lang.IllegalStateException r0 = kotlin.AnonymousClass00.A0A(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.aP.A2O():long");
    }

    @Override // kotlin.ab
    public final String A2T(Charset charset) {
        try {
            return A00(charset, this.A00);
        } catch (EOFException e) {
            throw C0122Wf.A07(e);
        }
    }

    @Override // kotlin.ab
    public final boolean A2d(long j) {
        return this.A00 >= j;
    }

    @Override // kotlin.ab
    public final void A2e(long j) throws EOFException {
        if (this.A00 < j) {
            throw new EOFException();
        }
    }

    @Override // kotlin.ab
    public final void A2w(long j) throws EOFException {
        while (j > 0) {
            C0161ak c0161ak = this.A01;
            if (c0161ak == null) {
                throw new EOFException();
            }
            int i = c0161ak.A00;
            int i2 = c0161ak.A01;
            int min = (int) Math.min(j, i - i2);
            long j2 = min;
            this.A00 -= j2;
            j -= j2;
            int i3 = i2 + min;
            c0161ak.A01 = i3;
            if (i3 == i) {
                this.A01 = c0161ak.A01();
                C0180bj.A01(c0161ak);
            }
        }
    }

    @Override // kotlin.Xf
    public final /* bridge */ /* synthetic */ Xf A35(aK aKVar) throws IOException {
        if (aKVar == null) {
            throw AnonymousClass00.A08("byteString == null");
        }
        aKVar.A0F(this);
        return this;
    }

    @Override // kotlin.Xf
    public final long A38(InterfaceC0124Wq interfaceC0124Wq) throws IOException {
        if (interfaceC0124Wq == null) {
            throw AnonymousClass00.A08("source == null");
        }
        long j = 0;
        while (true) {
            long read = interfaceC0124Wq.read(this, 8192L);
            if (read == -1) {
                return j;
            }
            j += read;
        }
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof aP) {
                aP aPVar = (aP) obj;
                long j = this.A00;
                if (j == aPVar.A00) {
                    long j2 = 0;
                    if (j != 0) {
                        C0161ak c0161ak = this.A01;
                        C0161ak c0161ak2 = aPVar.A01;
                        int i = c0161ak.A01;
                        int i2 = c0161ak2.A01;
                        while (j2 < j) {
                            long min = Math.min(c0161ak.A00 - i, c0161ak2.A00 - i2);
                            int i3 = 0;
                            while (i3 < min) {
                                int i4 = i + 1;
                                int i5 = i2 + 1;
                                if (c0161ak.A06[i] == c0161ak2.A06[i2]) {
                                    i3++;
                                    i = i4;
                                    i2 = i5;
                                }
                            }
                            if (i == c0161ak.A00) {
                                c0161ak = c0161ak.A02;
                                i = c0161ak.A01;
                            }
                            if (i2 == c0161ak2.A00) {
                                c0161ak2 = c0161ak2.A02;
                                i2 = c0161ak2.A01;
                            }
                            j2 += min;
                        }
                    }
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        C0161ak c0161ak = this.A01;
        int i = 1;
        if (c0161ak == null) {
            return 0;
        }
        do {
            int i2 = c0161ak.A00;
            for (int i3 = c0161ak.A01; i3 < i2; i3++) {
                i = (i * 31) + c0161ak.A06[i3];
            }
            c0161ak = c0161ak.A02;
        } while (c0161ak != c0161ak);
        return i;
    }

    @Override // java.nio.channels.ReadableByteChannel
    public final int read(ByteBuffer byteBuffer) throws IOException {
        C0161ak c0161ak = this.A01;
        if (c0161ak == null) {
            return -1;
        }
        int remaining = byteBuffer.remaining();
        int i = c0161ak.A00;
        int i2 = c0161ak.A01;
        int min = Math.min(remaining, i - i2);
        byteBuffer.put(c0161ak.A06, i2, min);
        int i3 = c0161ak.A01 + min;
        c0161ak.A01 = i3;
        this.A00 -= min;
        C0161ak.A00(this, c0161ak, i3);
        return min;
    }

    @Override // kotlin.ab
    public final byte readByte() {
        long j = this.A00;
        if (j == 0) {
            throw AnonymousClass00.A0A("size == 0");
        }
        C0161ak c0161ak = this.A01;
        int i = c0161ak.A01;
        int i2 = c0161ak.A00;
        byte b = c0161ak.A06[i];
        this.A00 = j - 1;
        A02(this, c0161ak, i + 1, i2);
        return b;
    }

    @Override // kotlin.ab
    public final int readInt() {
        long j = this.A00;
        if (j < 4) {
            throw AnonymousClass00.A0A(C0Z.A00(j, "size < 4: "));
        }
        C0161ak c0161ak = this.A01;
        int i = c0161ak.A01;
        int i2 = c0161ak.A00;
        if (i2 - i < 4) {
            return ((readByte() & 255) << 24) | ((readByte() & 255) << 16) | ((readByte() & 255) << 8) | (readByte() & 255);
        }
        byte[] bArr = c0161ak.A06;
        int i3 = i + 1;
        int i4 = i3 + 1;
        int i5 = ((bArr[i] & 255) << 24) | ((bArr[i3] & 255) << 16);
        int i6 = i4 + 1;
        int i7 = i5 | ((bArr[i4] & 255) << 8) | (bArr[i6] & 255);
        this.A00 = j - 4;
        A02(this, c0161ak, i6 + 1, i2);
        return i7;
    }

    @Override // kotlin.ab
    public final short readShort() {
        int i;
        long j = this.A00;
        if (j < 2) {
            throw AnonymousClass00.A0A(C0Z.A00(j, "size < 2: "));
        }
        C0161ak c0161ak = this.A01;
        int i2 = c0161ak.A01;
        int i3 = c0161ak.A00;
        if (i3 - i2 < 2) {
            i = ((readByte() & 255) << 8) | (readByte() & 255);
        } else {
            byte[] bArr = c0161ak.A06;
            int i4 = i2 + 1;
            i = ((bArr[i2] & 255) << 8) | (bArr[i4] & 255);
            this.A00 = j - 2;
            A02(this, c0161ak, i4 + 1, i3);
        }
        return (short) i;
    }

    public final String toString() {
        long j = this.A00;
        if (j > 2147483647L) {
            throw AnonymousClass00.A08(C0Z.A00(j, "size > Integer.MAX_VALUE: "));
        }
        int i = (int) j;
        return (i == 0 ? aK.A03 : new C0154aU(this, i)).toString();
    }

    @Override // java.nio.channels.WritableByteChannel
    public final int write(ByteBuffer byteBuffer) throws IOException {
        if (byteBuffer == null) {
            throw AnonymousClass00.A08("source == null");
        }
        int remaining = byteBuffer.remaining();
        int i = remaining;
        while (i > 0) {
            C0161ak A09 = A09(1);
            int i2 = A09.A00;
            int min = Math.min(i, 8192 - i2);
            byteBuffer.get(A09.A06, i2, min);
            i -= min;
            A09.A00 += min;
        }
        this.A00 += remaining;
        return remaining;
    }

    /* renamed from: A08, reason: merged with bridge method [inline-methods] */
    public final aP clone() {
        aP A01 = A01();
        long j = this.A00;
        if (j != 0) {
            C0161ak A022 = this.A01.A02();
            A01.A01 = A022;
            A022.A03 = A022;
            A022.A02 = A022;
            C0161ak c0161ak = this.A01;
            while (true) {
                c0161ak = c0161ak.A02;
                if (c0161ak == c0161ak) {
                    break;
                }
                A022.A03.A03(c0161ak.A02());
            }
            A01.A00 = j;
        }
        return A01;
    }

    public final void A0G(String str) {
        A0H(str, 0, str.length());
    }

    @Override // kotlin.ab
    public final boolean A2H(aK aKVar, long j) {
        int A07 = aKVar.A07();
        if (j < 0 || A07 < 0 || this.A00 - j < A07 || A07 < A07) {
            return false;
        }
        for (int i = 0; i < A07; i++) {
            if (A03(i + j) != aKVar.A06(i)) {
                return false;
            }
        }
        return true;
    }

    @Override // kotlin.ab
    public final aK A2M(long j) throws EOFException {
        return new aK(A2L(j));
    }

    @Override // kotlin.ab
    public final int A2P() {
        int readInt = readInt();
        return ((readInt & 255) << 24) | (((-16777216) & readInt) >>> 24) | ((16711680 & readInt) >>> 8) | ((65280 & readInt) << 8);
    }

    @Override // kotlin.ab
    public final short A2S() {
        int readShort = readShort() & 65535;
        return (short) (((readShort & 255) << 8) | ((65280 & readShort) >>> 8));
    }

    @Override // kotlin.ab
    public final String A2U() throws EOFException {
        long A05 = A05((byte) 10, 0L);
        if (A05 != -1) {
            return A07(A05);
        }
        if (Long.MAX_VALUE < this.A00 && A03(9223372036854775806L) == 13 && A03(Long.MAX_VALUE) == 10) {
            return A07(Long.MAX_VALUE);
        }
        aP A01 = A01();
        A0I(A01, 0L, Math.min(32L, this.A00));
        throw aK.A01(this, A01);
    }

    @Override // kotlin.Xf
    public final /* bridge */ /* synthetic */ Xf A36(byte[] bArr) throws IOException {
        A0J(bArr);
        return this;
    }

    @Override // kotlin.Xf
    public final /* bridge */ /* synthetic */ Xf A39(int i) throws IOException {
        A0B(i);
        return this;
    }

    @Override // kotlin.Xf
    public final /* bridge */ /* synthetic */ Xf A3A(long j) throws IOException {
        A0E(j);
        return this;
    }

    @Override // kotlin.Xf
    public final /* bridge */ /* synthetic */ Xf A3B(long j) throws IOException {
        A0F(j);
        return this;
    }

    @Override // kotlin.Xf
    public final /* bridge */ /* synthetic */ Xf A3C(int i) throws IOException {
        A0C(i);
        return this;
    }

    @Override // kotlin.Xf
    public final /* bridge */ /* synthetic */ Xf A3F(String str) throws IOException {
        A0G(str);
        return this;
    }

    @Override // kotlin.Xf
    public final /* bridge */ /* synthetic */ Xf A0z() throws IOException {
        return this;
    }

    @Override // kotlin.YA
    public final ZG timeout() {
        return ZG.NONE;
    }

    @Override // kotlin.Xf
    public final /* bridge */ /* synthetic */ Xf A37(byte[] bArr, int i, int i2) throws IOException {
        A0K(bArr, i, i2);
        return this;
    }

    @Override // kotlin.InterfaceC0124Wq
    public final long read(aP aPVar, long j) {
        String str;
        if (aPVar != null) {
            if (j >= 0) {
                long j2 = this.A00;
                if (j2 == 0) {
                    return -1L;
                }
                if (j > j2) {
                    j = j2;
                }
                aPVar.write(this, j);
                return j;
            }
            str = C0Z.A00(j, "byteCount < 0: ");
        } else {
            str = "sink == null";
        }
        throw AnonymousClass00.A08(str);
    }

    @Override // kotlin.YA
    public final void write(aP aPVar, long j) {
        String str;
        C0161ak A00;
        C0161ak c0161ak;
        long j2 = j;
        if (aPVar == null) {
            str = "source == null";
        } else {
            if (aPVar != this) {
                a9.A00(aPVar.A00, 0L, j2);
                while (j2 > 0) {
                    C0161ak c0161ak2 = aPVar.A01;
                    int i = c0161ak2.A00 - c0161ak2.A01;
                    if (j2 < i) {
                        C0161ak c0161ak3 = this.A01;
                        if (c0161ak3 != null && (c0161ak = c0161ak3.A03) != null && c0161ak.A04) {
                            if ((c0161ak.A00 + j2) - (c0161ak.A05 ? 0 : c0161ak.A01) <= 8192) {
                                c0161ak2.A04(c0161ak, (int) j2);
                                aPVar.A00 -= j2;
                                this.A00 += j2;
                                return;
                            }
                        }
                        int i2 = (int) j2;
                        if (i2 > 0 && i2 <= i) {
                            if (i2 >= 1024) {
                                A00 = c0161ak2.A02();
                            } else {
                                A00 = C0180bj.A00();
                                System.arraycopy(c0161ak2.A06, c0161ak2.A01, A00.A06, 0, i2);
                            }
                            A00.A00 = A00.A01 + i2;
                            c0161ak2.A01 += i2;
                            c0161ak2.A03.A03(A00);
                            aPVar.A01 = A00;
                            c0161ak2 = A00;
                        } else {
                            throw new IllegalArgumentException();
                        }
                    }
                    int i3 = c0161ak2.A00 - c0161ak2.A01;
                    long j3 = i3;
                    aPVar.A01 = c0161ak2.A01();
                    C0161ak c0161ak4 = this.A01;
                    if (c0161ak4 == null) {
                        this.A01 = c0161ak2;
                        c0161ak2.A03 = c0161ak2;
                        c0161ak2.A02 = c0161ak2;
                    } else {
                        c0161ak4.A03.A03(c0161ak2);
                        C0161ak c0161ak5 = c0161ak2.A03;
                        if (c0161ak5 != c0161ak2) {
                            if (c0161ak5.A04) {
                                if (i3 <= (8192 - c0161ak5.A00) + (c0161ak5.A05 ? 0 : c0161ak5.A01)) {
                                    c0161ak2.A04(c0161ak5, i3);
                                    c0161ak2.A01();
                                    C0180bj.A01(c0161ak2);
                                }
                            }
                        } else {
                            throw new IllegalStateException();
                        }
                    }
                    aPVar.A00 -= j3;
                    this.A00 += j3;
                    j2 -= j3;
                }
                return;
            }
            str = "source == this";
        }
        throw AnonymousClass00.A08(str);
    }
}
