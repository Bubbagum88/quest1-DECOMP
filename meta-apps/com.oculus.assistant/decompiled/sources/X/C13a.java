package X;

import androidx.recyclerview.widget.RecyclerView;
import com.facebook.assistant.oacr.OacrConstants;
import java.io.EOFException;
import java.io.InputStream;
import java.nio.ByteBuffer;
import java.nio.channels.ByteChannel;
import java.nio.charset.Charset;

/* renamed from: X.13a, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C13a implements InterfaceC132413j, AnonymousClass156, Cloneable, ByteChannel {
    public static final byte[] A02 = {48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 97, 98, 99, 100, 101, 102};
    public long A00;
    public C13X A01;

    public final byte A01(long j) {
        C13X c13x;
        int i;
        long j2 = j;
        C13K.A00(this.A00, j2, 1L);
        long j3 = this.A00;
        if (j3 - j > j) {
            c13x = this.A01;
            while (true) {
                int i2 = c13x.A00;
                i = c13x.A01;
                long j4 = i2 - i;
                if (j2 < j4) {
                    break;
                }
                j2 -= j4;
                c13x = c13x.A02;
            }
        } else {
            j2 = j - j3;
            c13x = this.A01;
            do {
                c13x = c13x.A03;
                int i3 = c13x.A00;
                i = c13x.A01;
                j2 += i3 - i;
            } while (j2 < 0);
        }
        return c13x.A06[i + ((int) j2)];
    }

    public final int A02(byte[] bArr, int i, int i2) {
        C13K.A00(bArr.length, i, i2);
        C13X c13x = this.A01;
        if (c13x == null) {
            return -1;
        }
        int i3 = c13x.A00;
        int i4 = c13x.A01;
        int min = Math.min(i2, i3 - i4);
        System.arraycopy(c13x.A06, i4, bArr, i, min);
        int i5 = c13x.A01 + min;
        c13x.A01 = i5;
        this.A00 -= min;
        if (i5 != c13x.A00) {
            return min;
        }
        C13X.A00(this, c13x);
        return min;
    }

    public final C13X A06(int i) {
        if (i < 1 || i > 8192) {
            throw new IllegalArgumentException();
        }
        C13X c13x = this.A01;
        if (c13x == null) {
            C13X A00 = C13Y.A00();
            this.A01 = A00;
            A00.A03 = A00;
            A00.A02 = A00;
            return A00;
        }
        C13X c13x2 = c13x.A03;
        if (c13x2.A00 + i <= 8192 && c13x2.A04) {
            return c13x2;
        }
        C13X A002 = C13Y.A00();
        c13x2.A02(A002);
        return A002;
    }

    public final void A08(int i) {
        C13X A06 = A06(1);
        byte[] bArr = A06.A06;
        int i2 = A06.A00;
        A06.A00 = i2 + 1;
        bArr[i2] = (byte) i;
        this.A00++;
    }

    public final void A09(int i) {
        C13X A06 = A06(4);
        byte[] bArr = A06.A06;
        int i2 = A06.A00;
        int i3 = i2 + 1;
        bArr[i2] = (byte) ((i >>> 24) & 255);
        int i4 = i3 + 1;
        bArr[i3] = (byte) ((i >>> 16) & 255);
        int i5 = i4 + 1;
        bArr[i4] = (byte) ((i >>> 8) & 255);
        bArr[i5] = (byte) (i & 255);
        A06.A00 = i5 + 1;
        this.A00 += 4;
    }

    public final void A0A(int i) {
        C13X A06 = A06(2);
        byte[] bArr = A06.A06;
        int i2 = A06.A00;
        int i3 = i2 + 1;
        bArr[i2] = (byte) ((i >>> 8) & 255);
        bArr[i3] = (byte) (i & 255);
        A06.A00 = i3 + 1;
        this.A00 += 2;
    }

    @Override // X.InterfaceC132413j, X.AnonymousClass156
    public final C13a A1O() {
        return this;
    }

    @Override // X.AnonymousClass142
    public final void A6w(C13a c13a, long j) {
        String str;
        C13X A00;
        C13X c13x;
        long j2 = j;
        if (c13a == null) {
            str = "source == null";
        } else {
            if (c13a != this) {
                C13K.A00(c13a.A00, 0L, j2);
                while (j2 > 0) {
                    C13X c13x2 = c13a.A01;
                    int i = c13x2.A00 - c13x2.A01;
                    if (j2 < i) {
                        C13X c13x3 = this.A01;
                        if (c13x3 != null && (c13x = c13x3.A03) != null && c13x.A04) {
                            if ((c13x.A00 + j2) - (c13x.A05 ? 0 : c13x.A01) <= 8192) {
                                c13x2.A03(c13x, (int) j2);
                                c13a.A00 -= j2;
                                this.A00 += j2;
                                return;
                            }
                        }
                        int i2 = (int) j2;
                        if (i2 <= 0 || i2 > i) {
                            throw new IllegalArgumentException();
                        }
                        if (i2 >= 1024) {
                            A00 = c13x2.A01();
                        } else {
                            A00 = C13Y.A00();
                            System.arraycopy(c13x2.A06, c13x2.A01, A00.A06, 0, i2);
                        }
                        A00.A00 = A00.A01 + i2;
                        c13x2.A01 += i2;
                        c13x2.A03.A02(A00);
                        c13a.A01 = A00;
                        c13x2 = A00;
                    }
                    int i3 = c13x2.A00 - c13x2.A01;
                    long j3 = i3;
                    C13X c13x4 = c13x2.A02;
                    C13X c13x5 = null;
                    if (c13x4 != c13x2) {
                        c13x5 = c13x4;
                    }
                    C13X c13x6 = c13x2.A03;
                    c13x6.A02 = c13x4;
                    c13x2.A02.A03 = c13x6;
                    c13x2.A02 = null;
                    c13x2.A03 = null;
                    c13a.A01 = c13x5;
                    C13X c13x7 = this.A01;
                    if (c13x7 == null) {
                        this.A01 = c13x2;
                        c13x2.A03 = c13x2;
                        c13x2.A02 = c13x2;
                    } else {
                        c13x7.A03.A02(c13x2);
                        C13X c13x8 = c13x2.A03;
                        if (c13x8 == c13x2) {
                            throw new IllegalStateException();
                        }
                        if (c13x8.A04) {
                            if (i3 <= (8192 - c13x8.A00) + (c13x8.A05 ? 0 : c13x8.A01)) {
                                c13x2.A03(c13x8, i3);
                                C13X c13x9 = c13x2.A02;
                                C13X c13x10 = c13x2.A03;
                                c13x10.A02 = c13x9;
                                c13x2.A02.A03 = c13x10;
                                c13x2.A02 = null;
                                c13x2.A03 = null;
                                C13Y.A01(c13x2);
                            }
                        }
                    }
                    c13a.A00 -= j3;
                    this.A00 += j3;
                    j2 -= j3;
                }
                return;
            }
            str = "source == this";
        }
        throw AnonymousClass000.A09(str);
    }

    @Override // X.AnonymousClass144, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel, X.AnonymousClass142
    public final void close() {
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C13a) {
                C13a c13a = (C13a) obj;
                long j = this.A00;
                if (j == c13a.A00) {
                    long j2 = 0;
                    if (j != 0) {
                        C13X c13x = this.A01;
                        C13X c13x2 = c13a.A01;
                        int i = c13x.A01;
                        int i2 = c13x2.A01;
                        while (j2 < j) {
                            long min = Math.min(c13x.A00 - i, c13x2.A00 - i2);
                            int i3 = 0;
                            while (i3 < min) {
                                int i4 = i + 1;
                                int i5 = i2 + 1;
                                if (c13x.A06[i] == c13x2.A06[i2]) {
                                    i3++;
                                    i = i4;
                                    i2 = i5;
                                }
                            }
                            if (i == c13x.A00) {
                                c13x = c13x.A02;
                                i = c13x.A01;
                            }
                            if (i2 == c13x2.A00) {
                                c13x2 = c13x2.A02;
                                i2 = c13x2.A01;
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

    @Override // X.AnonymousClass156, X.AnonymousClass142, java.io.Flushable
    public final void flush() {
    }

    @Override // java.nio.channels.Channel
    public final boolean isOpen() {
        return true;
    }

    private final String A00(Charset charset, long j) {
        String str;
        C13K.A00(this.A00, 0L, j);
        if (charset == null) {
            str = "charset == null";
        } else {
            if (j <= 2147483647L) {
                if (j == 0) {
                    return OacrConstants.AUTO_SPEECH_DOMAIN;
                }
                C13X c13x = this.A01;
                int i = c13x.A01;
                if (i + j > c13x.A00) {
                    return new String(A5R(j), charset);
                }
                String str2 = new String(c13x.A06, i, (int) j, charset);
                int i2 = (int) (c13x.A01 + j);
                c13x.A01 = i2;
                this.A00 -= j;
                if (i2 != c13x.A00) {
                    return str2;
                }
                C13X.A00(this, c13x);
                return str2;
            }
            str = AnonymousClass002.A00(j, "byteCount > Integer.MAX_VALUE: ");
        }
        throw AnonymousClass000.A09(str);
    }

    public final String A04() {
        try {
            return A00(C13K.A00, this.A00);
        } catch (EOFException e) {
            throw C0SA.A0F(e);
        }
    }

    public final String A05(long j) {
        String A00;
        long j2 = 1;
        if (j > 0) {
            long j3 = j - 1;
            if (A01(j3) == 13) {
                A00 = A00(C13K.A00, j3);
                j2 = 2;
                A6L(j2);
                return A00;
            }
        }
        A00 = A00(C13K.A00, j);
        A6L(j2);
        return A00;
    }

    public final void A07() {
        try {
            A6L(this.A00);
        } catch (EOFException e) {
            throw C0SA.A0F(e);
        }
    }

    public final void A0B(int i) {
        int i2;
        int i3;
        if (i >= 128) {
            if (i < 2048) {
                i3 = (i >> 6) | 192;
            } else {
                if (i < 65536) {
                    if (i >= 55296 && i <= 57343) {
                        A08(63);
                        return;
                    }
                    i2 = (i >> 12) | 224;
                } else {
                    if (i > 1114111) {
                        throw AnonymousClass000.A09(AnonymousClass002.A02("Unexpected code point: ", Integer.toHexString(i)));
                    }
                    A08((i >> 18) | 240);
                    i2 = ((i >> 12) & 63) | 128;
                }
                A08(i2);
                i3 = ((i >> 6) & 63) | 128;
            }
            A08(i3);
            i = (i & 63) | 128;
        }
        A08(i);
    }

    public final void A0C(long j) {
        if (j == 0) {
            A08(48);
            return;
        }
        int numberOfTrailingZeros = (Long.numberOfTrailingZeros(Long.highestOneBit(j)) / 4) + 1;
        C13X A06 = A06(numberOfTrailingZeros);
        byte[] bArr = A06.A06;
        int i = A06.A00;
        int i2 = i + numberOfTrailingZeros;
        while (true) {
            i2--;
            if (i2 < i) {
                A06.A00 = i2;
                this.A00 += numberOfTrailingZeros;
                return;
            } else {
                bArr[i2] = A02[(int) (15 & j)];
                j >>>= 4;
            }
        }
    }

    public final void A0E(String str, int i, int i2) {
        String A01;
        int i3;
        int i4;
        if (i < 0) {
            A01 = AnonymousClass002.A01("beginIndex < 0: ", i);
        } else if (i2 >= i) {
            int length = str.length();
            if (i2 <= length) {
                while (i < i2) {
                    char charAt = str.charAt(i);
                    if (charAt < 128) {
                        C13X A06 = A06(1);
                        byte[] bArr = A06.A06;
                        int i5 = A06.A00 - i;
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
                        int i6 = A06.A00;
                        int i7 = (i5 + i3) - i6;
                        A06.A00 = i6 + i7;
                        this.A00 += i7;
                    } else {
                        if (charAt < 2048) {
                            i4 = (charAt >> 6) | 192;
                        } else if (charAt < 55296 || charAt > 57343) {
                            A08((charAt >> '\f') | 224);
                            i4 = ((charAt >> 6) & 63) | 128;
                        } else {
                            i3 = i + 1;
                            char charAt3 = i3 < i2 ? str.charAt(i3) : (char) 0;
                            if (charAt > 56319 || charAt3 < 56320 || charAt3 > 57343) {
                                A08(63);
                            } else {
                                int i8 = (((charAt & 10239) << 10) | (9215 & charAt3)) + 65536;
                                A08((i8 >> 18) | 240);
                                A08(((i8 >> 12) & 63) | 128);
                                A08(((i8 >> 6) & 63) | 128);
                                A08((i8 & 63) | 128);
                                i += 2;
                            }
                        }
                        A08(i4);
                        A08((charAt & '?') | 128);
                        i++;
                    }
                    i = i3;
                }
                return;
            }
            A01 = AnonymousClass002.A06("endIndex > string.length: ", " > ", i2, length);
        } else {
            A01 = AnonymousClass002.A06("endIndex < beginIndex: ", " < ", i2, i);
        }
        throw AnonymousClass000.A09(A01);
    }

    public final void A0F(AnonymousClass144 anonymousClass144) {
        while (anonymousClass144.A5P(this, 8192L) != -1) {
        }
    }

    public final void A0G(byte[] bArr, int i, int i2) {
        if (bArr == null) {
            throw AnonymousClass000.A09("source == null");
        }
        long j = i2;
        C13K.A00(bArr.length, i, j);
        int i3 = i2 + i;
        while (i < i3) {
            C13X A06 = A06(1);
            int i4 = A06.A00;
            int min = Math.min(i3 - i, 8192 - i4);
            System.arraycopy(bArr, i, A06.A06, i4, min);
            i += min;
            A06.A00 += min;
        }
        this.A00 += j;
    }

    @Override // X.InterfaceC132413j
    public final boolean A1y() {
        return AnonymousClass000.A0h((this.A00 > 0L ? 1 : (this.A00 == 0L ? 0 : -1)));
    }

    @Override // X.InterfaceC132413j
    public final long A3V(byte b) {
        return A03(b, 0L);
    }

    @Override // X.InterfaceC132413j
    public final InputStream A3Z() {
        return new InputStream() { // from class: X.13y
            @Override // java.io.InputStream, java.io.Closeable, java.lang.AutoCloseable
            public final void close() {
            }

            @Override // java.io.InputStream
            public final int available() {
                return (int) Math.min(C13a.this.A00, 2147483647L);
            }

            @Override // java.io.InputStream
            public final int read(byte[] bArr, int i, int i2) {
                return C13a.this.A02(bArr, i, i2);
            }

            public final String toString() {
                StringBuilder A0L = AnonymousClass000.A0L();
                A0L.append(C13a.this);
                return AnonymousClass000.A0G(".inputStream()", A0L);
            }

            @Override // java.io.InputStream
            public final int read() {
                C13a c13a = C13a.this;
                if (c13a.A00 > 0) {
                    return c13a.readByte() & 255;
                }
                return -1;
            }
        };
    }

    @Override // X.AnonymousClass144
    public final long A5P(C13a c13a, long j) {
        String str;
        if (c13a == null) {
            str = "sink == null";
        } else {
            if (j >= 0) {
                long j2 = this.A00;
                if (j2 == 0) {
                    return -1L;
                }
                if (j > j2) {
                    j = j2;
                }
                c13a.A6w(this, j);
                return j;
            }
            str = AnonymousClass002.A00(j, "byteCount < 0: ");
        }
        throw AnonymousClass000.A09(str);
    }

    @Override // X.InterfaceC132413j
    public final byte[] A5Q() {
        try {
            return A5R(this.A00);
        } catch (EOFException e) {
            throw C0SA.A0F(e);
        }
    }

    @Override // X.InterfaceC132413j
    public final byte[] A5R(long j) {
        C13K.A00(this.A00, 0L, j);
        if (j > 2147483647L) {
            throw AnonymousClass000.A09(AnonymousClass002.A00(j, "byteCount > Integer.MAX_VALUE: "));
        }
        int i = (int) j;
        byte[] bArr = new byte[i];
        int i2 = 0;
        while (i2 < i) {
            int A022 = A02(bArr, i2, i - i2);
            if (A022 == -1) {
                throw new EOFException();
            }
            i2 += A022;
        }
        return bArr;
    }

    /* JADX WARN: Removed duplicated region for block: B:28:0x004f  */
    /* JADX WARN: Removed duplicated region for block: B:30:0x0054  */
    /* JADX WARN: Removed duplicated region for block: B:36:0x0058 A[EDGE_INSN: B:36:0x0058->B:33:0x0058 BREAK  A[LOOP:0: B:4:0x000c->B:35:?], SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:37:0x005f  */
    @Override // X.InterfaceC132413j
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final long A5T() {
        /*
            r15 = this;
            long r1 = r15.A00
            r13 = 0
            int r0 = (r1 > r13 ? 1 : (r1 == r13 ? 0 : -1))
            if (r0 == 0) goto L8d
            r6 = 0
            r4 = 0
            r12 = 0
        Lc:
            X.13X r8 = r15.A01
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
            if (r0 != 0) goto L62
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
            if (r6 == 0) goto L7d
            r12 = 1
        L4d:
            if (r3 != r2) goto L5f
            X.C13X.A00(r15, r8)
        L52:
            if (r12 != 0) goto L58
            X.13X r0 = r15.A01
            if (r0 != 0) goto Lc
        L58:
            long r2 = r15.A00
            long r0 = (long) r6
            long r2 = r2 - r0
            r15.A00 = r2
            return r4
        L5f:
            r8.A01 = r3
            goto L52
        L62:
            X.13a r0 = new X.13a
            r0.<init>()
            r0.A0C(r4)
            r0.A08(r9)
            java.lang.String r1 = "Number too large: "
            java.lang.String r0 = r0.A04()
            java.lang.String r1 = X.AnonymousClass002.A02(r1, r0)
            java.lang.NumberFormatException r0 = new java.lang.NumberFormatException
            r0.<init>(r1)
            throw r0
        L7d:
            java.lang.String r1 = "Expected leading [0-9a-fA-F] character but was 0x"
            java.lang.String r0 = java.lang.Integer.toHexString(r9)
            java.lang.String r1 = X.AnonymousClass002.A02(r1, r0)
            java.lang.NumberFormatException r0 = new java.lang.NumberFormatException
            r0.<init>(r1)
            throw r0
        L8d:
            java.lang.String r0 = "size == 0"
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0A(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C13a.A5T():long");
    }

    @Override // X.InterfaceC132413j
    public final String A5X(Charset charset) {
        try {
            return A00(charset, this.A00);
        } catch (EOFException e) {
            throw C0SA.A0F(e);
        }
    }

    @Override // X.InterfaceC132413j
    public final void A5j(long j) {
        if (this.A00 < j) {
            throw new EOFException();
        }
    }

    @Override // X.InterfaceC132413j
    public final void A6L(long j) {
        while (j > 0) {
            C13X c13x = this.A01;
            if (c13x == null) {
                throw new EOFException();
            }
            int i = c13x.A00;
            int i2 = c13x.A01;
            int min = (int) Math.min(j, i - i2);
            long j2 = min;
            this.A00 -= j2;
            j -= j2;
            int i3 = i2 + min;
            c13x.A01 = i3;
            if (i3 == i) {
                C13X.A00(this, c13x);
            }
        }
    }

    @Override // X.AnonymousClass156
    public final /* bridge */ /* synthetic */ AnonymousClass156 A6u(byte[] bArr) {
        if (bArr == null) {
            throw AnonymousClass000.A09("source == null");
        }
        A0G(bArr, 0, bArr.length);
        return this;
    }

    public final /* bridge */ /* synthetic */ Object clone() {
        C13a c13a = new C13a();
        long j = this.A00;
        if (j != 0) {
            C13X A01 = this.A01.A01();
            c13a.A01 = A01;
            A01.A03 = A01;
            A01.A02 = A01;
            C13X c13x = this.A01;
            while (true) {
                c13x = c13x.A02;
                if (c13x == c13x) {
                    break;
                }
                A01.A03.A02(c13x.A01());
            }
            c13a.A00 = j;
        }
        return c13a;
    }

    public final int hashCode() {
        C13X c13x = this.A01;
        int i = 1;
        if (c13x == null) {
            return 0;
        }
        do {
            int i2 = c13x.A00;
            for (int i3 = c13x.A01; i3 < i2; i3++) {
                i = (i * 31) + c13x.A06[i3];
            }
            c13x = c13x.A02;
        } while (c13x != c13x);
        return i;
    }

    @Override // java.nio.channels.ReadableByteChannel
    public final int read(ByteBuffer byteBuffer) {
        C13X c13x = this.A01;
        if (c13x == null) {
            return -1;
        }
        int remaining = byteBuffer.remaining();
        int i = c13x.A00;
        int i2 = c13x.A01;
        int min = Math.min(remaining, i - i2);
        byteBuffer.put(c13x.A06, i2, min);
        int i3 = c13x.A01 + min;
        c13x.A01 = i3;
        this.A00 -= min;
        if (i3 != c13x.A00) {
            return min;
        }
        C13X.A00(this, c13x);
        return min;
    }

    @Override // X.InterfaceC132413j
    public final byte readByte() {
        long j = this.A00;
        if (j == 0) {
            throw AnonymousClass000.A0A("size == 0");
        }
        C13X c13x = this.A01;
        int i = c13x.A01;
        int i2 = c13x.A00;
        int i3 = i + 1;
        byte b = c13x.A06[i];
        this.A00 = j - 1;
        if (i3 == i2) {
            C13X.A00(this, c13x);
            return b;
        }
        c13x.A01 = i3;
        return b;
    }

    @Override // X.InterfaceC132413j
    public final int readInt() {
        long j = this.A00;
        if (j < 4) {
            throw AnonymousClass000.A0A(AnonymousClass002.A00(j, "size < 4: "));
        }
        C13X c13x = this.A01;
        int i = c13x.A01;
        int i2 = c13x.A00;
        if (i2 - i < 4) {
            return ((readByte() & 255) << 24) | ((readByte() & 255) << 16) | ((readByte() & 255) << 8) | (readByte() & 255);
        }
        byte[] bArr = c13x.A06;
        int i3 = i + 1;
        int i4 = i3 + 1;
        int i5 = ((bArr[i] & 255) << 24) | ((bArr[i3] & 255) << 16);
        int i6 = i4 + 1;
        int i7 = i5 | ((bArr[i4] & 255) << 8);
        int i8 = i6 + 1;
        int i9 = i7 | (bArr[i6] & 255);
        this.A00 = j - 4;
        if (i8 == i2) {
            C13X.A00(this, c13x);
            return i9;
        }
        c13x.A01 = i8;
        return i9;
    }

    @Override // X.InterfaceC132413j
    public final short readShort() {
        int i;
        long j = this.A00;
        if (j < 2) {
            throw AnonymousClass000.A0A(AnonymousClass002.A00(j, "size < 2: "));
        }
        C13X c13x = this.A01;
        int i2 = c13x.A01;
        int i3 = c13x.A00;
        if (i3 - i2 < 2) {
            i = ((readByte() & 255) << 8) | (readByte() & 255);
        } else {
            byte[] bArr = c13x.A06;
            int i4 = i2 + 1;
            int i5 = i4 + 1;
            i = ((bArr[i2] & 255) << 8) | (bArr[i4] & 255);
            this.A00 = j - 2;
            if (i5 == i3) {
                C13X.A00(this, c13x);
            } else {
                c13x.A01 = i5;
            }
        }
        return (short) i;
    }

    public final String toString() {
        long j = this.A00;
        if (j > 2147483647L) {
            throw AnonymousClass000.A09(AnonymousClass002.A00(j, "size > Integer.MAX_VALUE: "));
        }
        int i = (int) j;
        return (i == 0 ? C13I.A03 : new C13V(this, i)).toString();
    }

    @Override // java.nio.channels.WritableByteChannel
    public final int write(ByteBuffer byteBuffer) {
        if (byteBuffer == null) {
            throw AnonymousClass000.A09("source == null");
        }
        int remaining = byteBuffer.remaining();
        int i = remaining;
        while (i > 0) {
            C13X A06 = A06(1);
            int i2 = A06.A00;
            int min = Math.min(i, 8192 - i2);
            byteBuffer.get(A06.A06, i2, min);
            i -= min;
            A06.A00 += min;
        }
        this.A00 += remaining;
        return remaining;
    }

    public final void A0D(String str) {
        A0E(str, 0, str.length());
    }

    @Override // X.InterfaceC132413j
    public final boolean A5N(C13I c13i, long j) {
        int A06 = c13i.A06();
        if (j < 0 || A06 < 0 || this.A00 - j < A06 || A06 < A06) {
            return false;
        }
        for (int i = 0; i < A06; i++) {
            if (A01(i + j) != c13i.A05(i)) {
                return false;
            }
        }
        return true;
    }

    @Override // X.InterfaceC132413j
    public final C13I A5S(long j) {
        return new C13I(A5R(j));
    }

    @Override // X.InterfaceC132413j
    public final int A5U() {
        int readInt = readInt();
        return ((readInt & 255) << 24) | (((-16777216) & readInt) >>> 24) | ((16711680 & readInt) >>> 8) | ((65280 & readInt) << 8);
    }

    @Override // X.InterfaceC132413j
    public final short A5W() {
        int readShort = readShort() & 65535;
        return (short) (((readShort & 255) << 8) | ((65280 & readShort) >>> 8));
    }

    @Override // X.AnonymousClass144, X.AnonymousClass142
    public final C133413t A6Z() {
        return C133413t.A03;
    }

    public final long A03(byte b, long j) {
        C13X c13x;
        long j2 = 0;
        if (j < 0 || RecyclerView.FOREVER_NS < j) {
            throw AnonymousClass000.A09(String.format("size=%s fromIndex=%s toIndex=%s", Long.valueOf(this.A00), Long.valueOf(j), Long.valueOf(RecyclerView.FOREVER_NS)));
        }
        long j3 = this.A00;
        long j4 = RecyclerView.FOREVER_NS > j3 ? j3 : RecyclerView.FOREVER_NS;
        if (j != j4 && (c13x = this.A01) != null) {
            if (j3 - j < j) {
                while (j3 > j) {
                    c13x = c13x.A03;
                    j3 -= c13x.A00 - c13x.A01;
                }
            } else {
                while (true) {
                    long j5 = (c13x.A00 - c13x.A01) + j2;
                    if (j5 >= j) {
                        break;
                    }
                    c13x = c13x.A02;
                    j2 = j5;
                }
                j3 = j2;
            }
            while (j3 < j4) {
                byte[] bArr = c13x.A06;
                int i = c13x.A00;
                long j6 = c13x.A01;
                int min = (int) Math.min(i, (j6 + j4) - j3);
                for (int i2 = (int) ((j6 + j) - j3); i2 < min; i2++) {
                    if (bArr[i2] == b) {
                        return (i2 - r8) + j3;
                    }
                }
                j3 += i - r8;
                c13x = c13x.A02;
                j = j3;
            }
        }
        return -1L;
    }

    @Override // X.InterfaceC132413j
    public final String A5Y() {
        long A03 = A03((byte) 10, 0L);
        if (A03 != -1) {
            return A05(A03);
        }
        if (RecyclerView.FOREVER_NS < this.A00 && A01(9223372036854775806L) == 13 && A01(RecyclerView.FOREVER_NS) == 10) {
            return A05(RecyclerView.FOREVER_NS);
        }
        throw C13I.A01(this, new C13a());
    }

    @Override // X.AnonymousClass156
    public final /* bridge */ /* synthetic */ AnonymousClass156 A6x(int i) {
        A08(i);
        return this;
    }

    @Override // X.AnonymousClass156
    public final /* bridge */ /* synthetic */ AnonymousClass156 A6y(long j) {
        A0C(j);
        return this;
    }

    @Override // X.AnonymousClass156
    public final /* bridge */ /* synthetic */ AnonymousClass156 A70(int i) {
        A09(i);
        return this;
    }

    @Override // X.AnonymousClass156
    public final /* bridge */ /* synthetic */ AnonymousClass156 A72(int i) {
        A0A(i);
        return this;
    }

    @Override // X.AnonymousClass156
    public final /* bridge */ /* synthetic */ AnonymousClass156 A73(String str) {
        A0D(str);
        return this;
    }

    @Override // X.AnonymousClass156
    public final /* bridge */ /* synthetic */ AnonymousClass156 A6v(byte[] bArr, int i, int i2) {
        A0G(bArr, i, i2);
        return this;
    }
}
