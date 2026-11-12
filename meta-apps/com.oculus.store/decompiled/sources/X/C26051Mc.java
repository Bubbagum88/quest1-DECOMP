package X;

import com.facebook.react.devsupport.inspector.FrameTimingsObserver;
import java.io.EOFException;
import java.io.InputStream;
import java.io.OutputStream;
import java.nio.ByteBuffer;
import java.nio.channels.ByteChannel;
import java.nio.charset.Charset;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;

/* renamed from: X.1Mc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C26051Mc implements C1KI, InterfaceC26221Mt, Cloneable, ByteChannel {
    public long A00;
    public C1ND A01;

    public static final String A00(Charset charset, C26051Mc c26051Mc, long j) throws EOFException {
        if (j < 0 || j > 2147483647L) {
            throw new IllegalArgumentException(AbstractC10410d4.A0E("byteCount: ", j));
        }
        if (c26051Mc.A00 < j) {
            throw new EOFException();
        }
        if (j == 0) {
            return "";
        }
        C1ND c1nd = c26051Mc.A01;
        C12060fs.A0O(c1nd);
        int i = c1nd.A01;
        if (i + j > c1nd.A00) {
            return new String(c26051Mc.AJZ(j), charset);
        }
        int i2 = (int) j;
        String str = new String(c1nd.A06, i, i2, charset);
        int i3 = c1nd.A01 + i2;
        c1nd.A01 = i3;
        c26051Mc.A00 -= j;
        if (i3 != c1nd.A00) {
            return str;
        }
        c26051Mc.A01 = c1nd.A00();
        AbstractC26271My.A01(c1nd);
        return str;
    }

    private final C1L8 A01(int i) {
        if (i == 0) {
            return C1L8.A02;
        }
        C1LQ.A01(this.A00, 0L, i);
        C1ND c1nd = this.A01;
        int i2 = 0;
        int i3 = 0;
        int i4 = 0;
        while (i3 < i) {
            C12060fs.A0O(c1nd);
            if (c1nd.A00 == c1nd.A01) {
                throw new AssertionError("s.limit == s.pos");
            }
            i3 += c1nd.A00 - c1nd.A01;
            i4++;
            c1nd = c1nd.A02;
        }
        final byte[][] bArr = new byte[i4][];
        final int[] iArr = new int[i4 * 2];
        C1ND c1nd2 = this.A01;
        int i5 = 0;
        while (i2 < i) {
            C12060fs.A0O(c1nd2);
            bArr[i5] = c1nd2.A06;
            int i6 = c1nd2.A00;
            int i7 = c1nd2.A01;
            i2 += i6 - i7;
            iArr[i5] = Math.min(i2, i);
            iArr[i4 + i5] = i7;
            c1nd2.A05 = true;
            i5++;
            c1nd2 = c1nd2.A02;
        }
        return new C1L8(iArr, bArr) { // from class: X.1LR
            public final transient int[] A00;
            public final transient byte[][] A01;

            {
                super(C1L8.A02.data);
                this.A01 = bArr;
                this.A00 = iArr;
            }

            public static final int A00(C1LR c1lr, int i8) {
                int i9;
                int[] iArr2 = c1lr.A00;
                int i10 = i8 + 1;
                int length = c1lr.A01.length;
                int i11 = 0;
                C12060fs.A0P(iArr2, 0);
                int i12 = length - 1;
                while (true) {
                    if (i11 <= i12) {
                        i9 = (i11 + i12) >>> 1;
                        int i13 = iArr2[i9];
                        if (i13 >= i10) {
                            if (i13 <= i10) {
                                break;
                            }
                            i12 = i9 - 1;
                        } else {
                            i11 = i9 + 1;
                        }
                    } else {
                        i9 = (-i11) - 1;
                        break;
                    }
                }
                return i9 < 0 ? i9 ^ (-1) : i9;
            }

            private final Object writeReplace() {
                return new C1L8(A0C());
            }

            @Override // X.C1L8
            public final byte A03(int i8) {
                int[] iArr2 = this.A00;
                byte[][] bArr2 = this.A01;
                int length = bArr2.length;
                C1LQ.A01(iArr2[length - 1], i8, 1L);
                int iA00 = A00(this, i8);
                return bArr2[iA00][(i8 - (iA00 == 0 ? 0 : iArr2[iA00 - 1])) + iArr2[length + iA00]];
            }

            @Override // X.C1L8
            public final int A04() {
                return this.A00[this.A01.length - 1];
            }

            @Override // X.C1L8
            public final String A05() {
                return new C1L8(A0C()).A05();
            }

            @Override // X.C1L8
            public final C1L8 A06() {
                return new C1L8(A0C()).A06();
            }

            @Override // X.C1L8
            public final C1L8 A07(String str) throws NoSuchAlgorithmException {
                C12060fs.A0P(str, 0);
                MessageDigest messageDigest = MessageDigest.getInstance(str);
                byte[][] bArr2 = this.A01;
                int length = bArr2.length;
                int i8 = 0;
                int i9 = 0;
                while (i8 < length) {
                    int[] iArr2 = this.A00;
                    int i10 = iArr2[length + i8];
                    int i11 = iArr2[i8];
                    messageDigest.update(bArr2[i8], i10, i11 - i9);
                    i8++;
                    i9 = i11;
                }
                byte[] bArrDigest = messageDigest.digest();
                C12060fs.A0O(bArrDigest);
                return new C1L8(bArrDigest);
            }

            @Override // X.C1L8
            public final void A08(C26051Mc c26051Mc, int i8, int i9) {
                int i10 = i8;
                C12060fs.A0P(c26051Mc, 0);
                int i11 = i8 + i9;
                int iA00 = A00(this, i10);
                while (i10 < i11) {
                    int i12 = iA00 == 0 ? 0 : this.A00[iA00 - 1];
                    int[] iArr2 = this.A00;
                    int i13 = iArr2[iA00] - i12;
                    byte[][] bArr2 = this.A01;
                    int i14 = iArr2[bArr2.length + iA00];
                    int iMin = Math.min(i11, i13 + i12) - i10;
                    int i15 = i14 + (i10 - i12);
                    C1ND c1nd3 = new C1ND(bArr2[iA00], i15, i15 + iMin, true, false);
                    C1ND c1nd4 = c26051Mc.A01;
                    if (c1nd4 == null) {
                        c1nd3.A03 = c1nd3;
                        c1nd3.A02 = c1nd3;
                        c26051Mc.A01 = c1nd3;
                    } else {
                        C1ND c1nd5 = c1nd4.A03;
                        C12060fs.A0O(c1nd5);
                        c1nd5.A02(c1nd3);
                    }
                    i10 += iMin;
                    iA00++;
                }
                c26051Mc.A00 += i9;
            }

            @Override // X.C1L8
            public final boolean A09(C1L8 c1l8, int i8, int i9, int i10) {
                C12060fs.A0P(c1l8, 1);
                if (i8 >= 0 && i8 <= A04() - i10) {
                    int i11 = i10 + i8;
                    int iA00 = A00(this, i8);
                    while (i8 < i11) {
                        int i12 = iA00 == 0 ? 0 : this.A00[iA00 - 1];
                        int[] iArr2 = this.A00;
                        int i13 = iArr2[iA00] - i12;
                        byte[][] bArr2 = this.A01;
                        int i14 = iArr2[bArr2.length + iA00];
                        int iMin = Math.min(i11, i13 + i12) - i8;
                        if (c1l8.A0A(bArr2[iA00], i9, i14 + (i8 - i12), iMin)) {
                            i9 += iMin;
                            i8 += iMin;
                            iA00++;
                        }
                    }
                    return true;
                }
                return false;
            }

            @Override // X.C1L8
            public final boolean A0A(byte[] bArr2, int i8, int i9, int i10) {
                C12060fs.A0P(bArr2, 1);
                if (i8 >= 0 && i8 <= A04() - i10 && i9 >= 0 && i9 <= bArr2.length - i10) {
                    int i11 = i10 + i8;
                    int iA00 = A00(this, i8);
                    while (i8 < i11) {
                        int i12 = iA00 == 0 ? 0 : this.A00[iA00 - 1];
                        int[] iArr2 = this.A00;
                        int i13 = iArr2[iA00] - i12;
                        byte[][] bArr3 = this.A01;
                        int i14 = iArr2[bArr3.length + iA00];
                        int iMin = Math.min(i11, i13 + i12) - i8;
                        int i15 = i14 + (i8 - i12);
                        byte[] bArr4 = bArr3[iA00];
                        C12060fs.A0P(bArr4, 0);
                        for (int i16 = 0; i16 < iMin; i16++) {
                            if (bArr4[i16 + i15] == bArr2[i16 + i9]) {
                            }
                        }
                        i9 += iMin;
                        i8 += iMin;
                        iA00++;
                    }
                    return true;
                }
                return false;
            }

            @Override // X.C1L8
            public final byte[] A0B() {
                return A0C();
            }

            @Override // X.C1L8
            public final byte[] A0C() {
                byte[] bArr2 = new byte[A04()];
                byte[][] bArr3 = this.A01;
                int length = bArr3.length;
                int i8 = 0;
                int i9 = 0;
                int i10 = 0;
                while (i8 < length) {
                    int[] iArr2 = this.A00;
                    int i11 = iArr2[length + i8];
                    int i12 = iArr2[i8];
                    byte[] bArr4 = bArr3[i8];
                    int i13 = i12 - i9;
                    C12060fs.A0P(bArr4, 0);
                    System.arraycopy(bArr4, i11, bArr2, i10, (i11 + i13) - i11);
                    i10 += i13;
                    i8++;
                    i9 = i12;
                }
                return bArr2;
            }

            @Override // X.C1L8
            public final boolean equals(Object obj) {
                if (obj != this) {
                    if (obj instanceof C1L8) {
                        C1L8 c1l8 = (C1L8) obj;
                        int iA04 = c1l8.A04();
                        int iA042 = A04();
                        if (iA04 != iA042 || !A09(c1l8, 0, 0, iA042)) {
                        }
                    }
                    return false;
                }
                return true;
            }

            @Override // X.C1L8
            public final int hashCode() {
                int i8 = super.A00;
                if (i8 != 0) {
                    return i8;
                }
                byte[][] bArr2 = this.A01;
                int length = bArr2.length;
                int i9 = 0;
                int i10 = 0;
                int i11 = 1;
                while (i9 < length) {
                    int[] iArr2 = this.A00;
                    int i12 = iArr2[length + i9];
                    int i13 = iArr2[i9];
                    byte[] bArr3 = bArr2[i9];
                    int i14 = (i13 - i10) + i12;
                    while (i12 < i14) {
                        i11 = (i11 * 31) + bArr3[i12];
                        i12++;
                    }
                    i9++;
                    i10 = i13;
                }
                super.A00 = i11;
                return i11;
            }

            @Override // X.C1L8
            public final String toString() {
                return new C1L8(A0C()).toString();
            }
        };
    }

    public final byte A02(long j) {
        byte[] bArr;
        int i;
        C1LQ.A01(this.A00, j, 1L);
        C1ND c1nd = this.A01;
        if (c1nd == null) {
            C12060fs.A0O(null);
            throw C008403u.createAndThrow();
        }
        long j2 = this.A00;
        if (j2 - j >= j) {
            j2 = 0;
            while (true) {
                int i2 = c1nd.A00;
                i = c1nd.A01;
                long j3 = (i2 - i) + j2;
                if (j3 > j) {
                    break;
                }
                c1nd = c1nd.A02;
                C12060fs.A0O(c1nd);
                j2 = j3;
            }
            bArr = c1nd.A06;
        } else {
            while (j2 > j) {
                c1nd = c1nd.A03;
                C12060fs.A0O(c1nd);
                j2 -= c1nd.A00 - c1nd.A01;
            }
            bArr = c1nd.A06;
            i = c1nd.A01;
        }
        return bArr[(int) ((i + j) - j2)];
    }

    public final int A03(byte[] bArr, int i, int i2) {
        C1LQ.A01(bArr.length, i, i2);
        C1ND c1nd = this.A01;
        if (c1nd == null) {
            return -1;
        }
        int i3 = c1nd.A00;
        int i4 = c1nd.A01;
        int iMin = Math.min(i2, i3 - i4);
        System.arraycopy(c1nd.A06, i4, bArr, i, (i4 + iMin) - i4);
        int i5 = c1nd.A01 + iMin;
        c1nd.A01 = i5;
        this.A00 -= iMin;
        if (i5 != c1nd.A00) {
            return iMin;
        }
        this.A01 = c1nd.A00();
        AbstractC26271My.A01(c1nd);
        return iMin;
    }

    public final long A04() {
        long j = this.A00;
        if (j == 0) {
            return 0L;
        }
        C1ND c1nd = this.A01;
        C12060fs.A0O(c1nd);
        C1ND c1nd2 = c1nd.A03;
        C12060fs.A0O(c1nd2);
        return (c1nd2.A00 >= 8192 || !c1nd2.A04) ? j : j - (r1 - c1nd2.A01);
    }

    public final long A05(byte b, long j, long j2) {
        C1ND c1nd;
        int i;
        long j3 = j;
        long j4 = j2;
        long j5 = 0;
        if (0 > j || j > j2) {
            StringBuilder sb = new StringBuilder("size=");
            sb.append(this.A00);
            sb.append(" fromIndex=");
            sb.append(j3);
            sb.append(" toIndex=");
            sb.append(j4);
            throw new IllegalArgumentException(sb.toString());
        }
        long j6 = this.A00;
        if (j2 > j6) {
            j4 = j6;
        }
        if (j != j4 && (c1nd = this.A01) != null) {
            if (j6 - j < j) {
                j5 = j6;
                while (j5 > j) {
                    c1nd = c1nd.A03;
                    C12060fs.A0O(c1nd);
                    j5 -= c1nd.A00 - c1nd.A01;
                }
                while (j5 < j4) {
                    byte[] bArr = c1nd.A06;
                    int i2 = c1nd.A00;
                    long j7 = c1nd.A01;
                    int iMin = (int) Math.min(i2, (j7 + j4) - j5);
                    i = (int) ((j7 + j3) - j5);
                    while (i < iMin) {
                        if (bArr[i] == b) {
                            return (i - c1nd.A01) + j5;
                        }
                        i++;
                    }
                    j5 += i2 - r10;
                    c1nd = c1nd.A02;
                    C12060fs.A0O(c1nd);
                    j3 = j5;
                }
            } else {
                while (true) {
                    long j8 = (c1nd.A00 - c1nd.A01) + j5;
                    if (j8 > j) {
                        break;
                    }
                    c1nd = c1nd.A02;
                    C12060fs.A0O(c1nd);
                    j5 = j8;
                }
                while (j5 < j4) {
                    byte[] bArr2 = c1nd.A06;
                    long j9 = c1nd.A00;
                    long j10 = c1nd.A01;
                    int iMin2 = (int) Math.min(j9, (j10 + j4) - j5);
                    i = (int) ((j10 + j3) - j5);
                    while (i < iMin2) {
                        if (bArr2[i] == b) {
                            return (i - c1nd.A01) + j5;
                        }
                        i++;
                    }
                    j5 += c1nd.A00 - c1nd.A01;
                    c1nd = c1nd.A02;
                    C12060fs.A0O(c1nd);
                    j3 = j5;
                }
            }
        }
        return -1L;
    }

    public final C1ND A06(int i) {
        if (i < 1 || i > 8192) {
            throw new IllegalArgumentException("unexpected capacity");
        }
        C1ND c1nd = this.A01;
        if (c1nd == null) {
            C1ND c1ndA00 = AbstractC26271My.A00();
            this.A01 = c1ndA00;
            c1ndA00.A03 = c1ndA00;
            c1ndA00.A02 = c1ndA00;
            return c1ndA00;
        }
        C1ND c1nd2 = c1nd.A03;
        C12060fs.A0O(c1nd2);
        if (c1nd2.A00 + i <= 8192 && c1nd2.A04) {
            return c1nd2;
        }
        C1ND c1ndA002 = AbstractC26271My.A00();
        c1nd2.A02(c1ndA002);
        return c1ndA002;
    }

    @Override // X.C1KI
    /* renamed from: A07, reason: merged with bridge method [inline-methods] */
    public final void AOR(int i) {
        C1ND c1ndA06 = A06(1);
        byte[] bArr = c1ndA06.A06;
        int i2 = c1ndA06.A00;
        c1ndA06.A00 = i2 + 1;
        bArr[i2] = (byte) i;
        this.A00++;
    }

    @Override // X.C1KI
    /* renamed from: A08, reason: merged with bridge method [inline-methods] */
    public final void AOU(int i) {
        C1ND c1ndA06 = A06(4);
        byte[] bArr = c1ndA06.A06;
        int i2 = c1ndA06.A00;
        bArr[i2] = (byte) ((i >>> 24) & 255);
        bArr[i2 + 1] = (byte) ((i >>> 16) & 255);
        bArr[i2 + 2] = (byte) ((i >>> 8) & 255);
        bArr[i2 + 3] = (byte) (i & 255);
        c1ndA06.A00 = i2 + 4;
        this.A00 += 4;
    }

    @Override // X.C1KI
    /* renamed from: A09, reason: merged with bridge method [inline-methods] */
    public final void AOX(int i) {
        C1ND c1ndA06 = A06(2);
        byte[] bArr = c1ndA06.A06;
        int i2 = c1ndA06.A00;
        bArr[i2] = (byte) ((i >>> 8) & 255);
        bArr[i2 + 1] = (byte) (i & 255);
        c1ndA06.A00 = i2 + 2;
        this.A00 += 2;
    }

    public final void A0A(int i) {
        long j;
        long j2;
        if (i < 128) {
            AOR(i);
            return;
        }
        if (i < 2048) {
            C1ND c1ndA06 = A06(2);
            byte[] bArr = c1ndA06.A06;
            int i2 = c1ndA06.A00;
            bArr[i2] = (byte) ((i >> 6) | 192);
            bArr[i2 + 1] = (byte) ((i & 63) | 128);
            c1ndA06.A00 = i2 + 2;
            j = this.A00;
            j2 = 2;
        } else {
            if (55296 <= i && i < 57344) {
                AOR(63);
                return;
            }
            if (i < 65536) {
                C1ND c1ndA062 = A06(3);
                byte[] bArr2 = c1ndA062.A06;
                int i3 = c1ndA062.A00;
                bArr2[i3] = (byte) ((i >> 12) | 224);
                bArr2[i3 + 1] = (byte) (((i >> 6) & 63) | 128);
                bArr2[i3 + 2] = (byte) ((i & 63) | 128);
                c1ndA062.A00 = i3 + 3;
                j = this.A00;
                j2 = 3;
            } else {
                if (i > 1114111) {
                    throw new IllegalArgumentException(AbstractC10410d4.A0G("Unexpected code point: 0x", C1LQ.A00(i)));
                }
                C1ND c1ndA063 = A06(4);
                byte[] bArr3 = c1ndA063.A06;
                int i4 = c1ndA063.A00;
                bArr3[i4] = (byte) ((i >> 18) | 240);
                bArr3[i4 + 1] = (byte) (((i >> 12) & 63) | 128);
                bArr3[i4 + 2] = (byte) (((i >> 6) & 63) | 128);
                bArr3[i4 + 3] = (byte) ((i & 63) | 128);
                c1ndA063.A00 = i4 + 4;
                j = this.A00;
                j2 = 4;
            }
        }
        this.A00 = j + j2;
    }

    @Override // X.C1KI
    /* renamed from: A0B, reason: merged with bridge method [inline-methods] */
    public final void AOS(long j) {
        boolean z;
        if (j == 0) {
            AOR(48);
            return;
        }
        if (j < 0) {
            j = -j;
            if (j < 0) {
                AOa("-9223372036854775808");
                return;
            }
            z = true;
        } else {
            z = false;
        }
        long[] jArr = AbstractC26281Mz.A01;
        int iNumberOfLeadingZeros = ((64 - Long.numberOfLeadingZeros(j)) * 10) >>> 5;
        int i = iNumberOfLeadingZeros + (j > AbstractC26281Mz.A01[iNumberOfLeadingZeros] ? 1 : 0);
        if (z) {
            i++;
        }
        C1ND c1ndA06 = A06(i);
        byte[] bArr = c1ndA06.A06;
        int i2 = c1ndA06.A00 + i;
        while (j != 0) {
            i2--;
            bArr[i2] = AbstractC26281Mz.A00[(int) (j % 10)];
            j /= 10;
        }
        if (z) {
            bArr[i2 - 1] = 45;
        }
        c1ndA06.A00 = i2;
        this.A00 += i;
    }

    @Override // X.C1KI
    /* renamed from: A0C, reason: merged with bridge method [inline-methods] */
    public final void AOT(long j) {
        if (j == 0) {
            AOR(48);
            return;
        }
        long j2 = (j >>> 1) | j;
        long j3 = j2 | (j2 >>> 2);
        long j4 = j3 | (j3 >>> 4);
        long j5 = j4 | (j4 >>> 8);
        long j6 = j5 | (j5 >>> 16);
        long j7 = j6 | (j6 >>> 32);
        long j8 = j7 - ((j7 >>> 1) & 6148914691236517205L);
        long j9 = ((j8 >>> 2) & 3689348814741910323L) + (j8 & 3689348814741910323L);
        long j10 = ((j9 >>> 4) + j9) & 1085102592571150095L;
        long j11 = j10 + (j10 >>> 8);
        long j12 = j11 + (j11 >>> 16);
        int i = (int) ((((j12 & 63) + ((j12 >>> 32) & 63)) + 3) / 4);
        C1ND c1ndA06 = A06(i);
        byte[] bArr = c1ndA06.A06;
        int i2 = c1ndA06.A00;
        int i3 = i2 + i;
        for (int i4 = i3 - 1; i4 >= i2; i4--) {
            bArr[i4] = AbstractC26281Mz.A00[(int) (15 & j)];
            j >>>= 4;
        }
        c1ndA06.A00 = i3;
        this.A00 += i;
    }

    @Override // X.C1KI
    /* renamed from: A0D, reason: merged with bridge method [inline-methods] */
    public final void AOa(String str) {
        C12060fs.A0P(str, 0);
        A0E(str, 0, str.length());
    }

    public final void A0E(String str, int i, int i2) {
        long j;
        long j2;
        if (i < 0) {
            throw new IllegalArgumentException(AbstractC10410d4.A0C("beginIndex < 0: ", i));
        }
        if (i2 < i) {
            throw new IllegalArgumentException(AbstractC10410d4.A0L("endIndex < beginIndex: ", " < ", i2, i));
        }
        int length = str.length();
        if (i2 > length) {
            throw new IllegalArgumentException(AbstractC10410d4.A0L("endIndex > string.length: ", " > ", i2, length));
        }
        while (i < i2) {
            char cCharAt = str.charAt(i);
            if (cCharAt < 128) {
                C1ND c1ndA06 = A06(1);
                byte[] bArr = c1ndA06.A06;
                int i3 = c1ndA06.A00 - i;
                int iMin = Math.min(i2, 8192 - i3);
                int i4 = i + 1;
                while (true) {
                    bArr[i + i3] = (byte) cCharAt;
                    i = i4;
                    if (i4 >= iMin || (cCharAt = str.charAt(i4)) >= 128) {
                        break;
                    } else {
                        i4++;
                    }
                }
                int i5 = c1ndA06.A00;
                int i6 = (i3 + i4) - i5;
                c1ndA06.A00 = i5 + i6;
                this.A00 += i6;
            } else {
                if (cCharAt < 2048) {
                    C1ND c1ndA062 = A06(2);
                    byte[] bArr2 = c1ndA062.A06;
                    int i7 = c1ndA062.A00;
                    bArr2[i7] = (byte) ((cCharAt >> 6) | 192);
                    bArr2[i7 + 1] = (byte) ((cCharAt & '?') | 128);
                    c1ndA062.A00 = i7 + 2;
                    j = this.A00;
                    j2 = 2;
                } else if (cCharAt < 55296 || cCharAt > 57343) {
                    C1ND c1ndA063 = A06(3);
                    byte[] bArr3 = c1ndA063.A06;
                    int i8 = c1ndA063.A00;
                    bArr3[i8] = (byte) ((cCharAt >> '\f') | 224);
                    bArr3[i8 + 1] = (byte) (((cCharAt >> 6) & 63) | 128);
                    bArr3[i8 + 2] = (byte) ((cCharAt & '?') | 128);
                    c1ndA063.A00 = i8 + 3;
                    j = this.A00;
                    j2 = 3;
                } else {
                    int i9 = i + 1;
                    char cCharAt2 = i9 < i2 ? str.charAt(i9) : (char) 0;
                    if (cCharAt > 56319 || 56320 > cCharAt2 || cCharAt2 >= 57344) {
                        AOR(63);
                        i = i9;
                    } else {
                        int i10 = (((cCharAt & 1023) << 10) | (cCharAt2 & 1023)) + FrameTimingsObserver.SCREENSHOT_OUTPUT_SIZE_HINT;
                        C1ND c1ndA064 = A06(4);
                        byte[] bArr4 = c1ndA064.A06;
                        int i11 = c1ndA064.A00;
                        bArr4[i11] = (byte) ((i10 >> 18) | 240);
                        bArr4[i11 + 1] = (byte) (((i10 >> 12) & 63) | 128);
                        bArr4[i11 + 2] = (byte) (((i10 >> 6) & 63) | 128);
                        bArr4[i11 + 3] = (byte) ((i10 & 63) | 128);
                        c1ndA064.A00 = i11 + 4;
                        this.A00 += 4;
                        i += 2;
                    }
                }
                this.A00 = j + j2;
                i++;
            }
        }
    }

    public final void A0F(C26171Mo c26171Mo) {
        C12060fs.A0P(c26171Mo, 0);
        long[] jArr = AbstractC26281Mz.A01;
        if (c26171Mo.A03 != null) {
            throw AnonymousClass000.A0Y("already attached to a buffer");
        }
        c26171Mo.A03 = this;
        c26171Mo.A05 = true;
    }

    public final void A0G(C26051Mc c26051Mc, long j, long j2) {
        long j3 = j;
        long j4 = j2;
        C12060fs.A0P(c26051Mc, 0);
        C1LQ.A01(this.A00, j3, j4);
        if (j2 != 0) {
            c26051Mc.A00 += j2;
            C1ND c1nd = this.A01;
            while (true) {
                C12060fs.A0O(c1nd);
                if (j3 < c1nd.A00 - c1nd.A01) {
                    break;
                }
                j3 -= c1nd.A00 - c1nd.A01;
                c1nd = c1nd.A02;
            }
            while (j4 > 0) {
                C12060fs.A0O(c1nd);
                C1ND c1ndA01 = c1nd.A01();
                int i = c1ndA01.A01 + ((int) j3);
                c1ndA01.A01 = i;
                c1ndA01.A00 = Math.min(i + ((int) j4), c1ndA01.A00);
                C1ND c1nd2 = c26051Mc.A01;
                if (c1nd2 == null) {
                    c1ndA01.A03 = c1ndA01;
                    c1ndA01.A02 = c1ndA01;
                    c26051Mc.A01 = c1ndA01;
                } else {
                    C1ND c1nd3 = c1nd2.A03;
                    C12060fs.A0O(c1nd3);
                    c1nd3.A02(c1ndA01);
                }
                j4 -= c1ndA01.A00 - c1ndA01.A01;
                c1nd = c1nd.A02;
                j3 = 0;
            }
        }
    }

    @Override // X.C1KI
    /* renamed from: A0H, reason: merged with bridge method [inline-methods] */
    public final void AON(C1L8 c1l8) {
        C12060fs.A0P(c1l8, 0);
        c1l8.A08(this, 0, c1l8.A04());
    }

    @Override // X.C1KI
    /* renamed from: A0I, reason: merged with bridge method [inline-methods] */
    public final void AOP(byte[] bArr, int i, int i2) {
        C12060fs.A0P(bArr, 0);
        long j = i2;
        C1LQ.A01(bArr.length, i, j);
        int i3 = i2 + i;
        while (i < i3) {
            C1ND c1ndA06 = A06(1);
            int i4 = c1ndA06.A00;
            int iMin = Math.min(i3 - i, 8192 - i4);
            int i5 = i + iMin;
            System.arraycopy(bArr, i, c1ndA06.A06, i4, i5 - i);
            c1ndA06.A00 += iMin;
            i = i5;
        }
        this.A00 += j;
    }

    @Override // X.C1KI
    public final C26051Mc A2G() {
        return this;
    }

    @Override // X.C1KI
    public final /* bridge */ /* synthetic */ void A4H() {
    }

    @Override // X.C1KI
    public final /* bridge */ /* synthetic */ void A4I() {
    }

    @Override // X.InterfaceC26221Mt
    public final boolean A4l() {
        return this.A00 == 0;
    }

    @Override // X.C1KI, X.InterfaceC26221Mt
    public final C26051Mc A5r() {
        return this;
    }

    @Override // X.InterfaceC26221Mt
    public final InputStream AB9() {
        return new C1NT(this);
    }

    @Override // X.C1KI
    public final OutputStream AIS() {
        return new OutputStream() { // from class: X.1Ng
            @Override // java.io.OutputStream, java.io.Closeable, java.lang.AutoCloseable
            public final void close() {
            }

            @Override // java.io.OutputStream, java.io.Flushable
            public final void flush() {
            }

            public final String toString() {
                StringBuilder sbA0l = AnonymousClass000.A0l();
                sbA0l.append(this.A00);
                return AnonymousClass000.A0i(".outputStream()", sbA0l);
            }

            @Override // java.io.OutputStream
            public final void write(int i) {
                this.A00.AOR(i);
            }

            @Override // java.io.OutputStream
            public final void write(byte[] bArr, int i, int i2) {
                C12060fs.A0P(bArr, 0);
                this.A00.AOP(bArr, i, i2);
            }
        };
    }

    @Override // X.C1L4
    public final long AJW(C26051Mc c26051Mc, long j) {
        C12060fs.A0P(c26051Mc, 0);
        if (j < 0) {
            throw new IllegalArgumentException(AbstractC10410d4.A0E("byteCount < 0: ", j));
        }
        long j2 = this.A00;
        if (j2 == 0) {
            return -1L;
        }
        if (j > j2) {
            j = j2;
        }
        c26051Mc.AOM(this, j);
        return j;
    }

    @Override // X.InterfaceC26221Mt
    public final byte[] AJY() {
        return AJZ(this.A00);
    }

    @Override // X.InterfaceC26221Mt
    public final byte[] AJZ(long j) throws EOFException {
        if (j < 0 || j > 2147483647L) {
            throw new IllegalArgumentException(AbstractC10410d4.A0E("byteCount: ", j));
        }
        if (this.A00 < j) {
            throw new EOFException();
        }
        byte[] bArr = new byte[(int) j];
        readFully(bArr);
        return bArr;
    }

    @Override // X.InterfaceC26221Mt
    public final C1L8 AJa(long j) throws EOFException {
        if (j < 0 || j > 2147483647L) {
            throw new IllegalArgumentException(AbstractC10410d4.A0E("byteCount: ", j));
        }
        if (this.A00 < j) {
            throw new EOFException();
        }
        if (j < 4096) {
            return new C1L8(AJZ(j));
        }
        C1L8 c1l8A01 = A01((int) j);
        AMq(j);
        return c1l8A01;
    }

    @Override // X.InterfaceC26221Mt
    public final long AJc() throws EOFException {
        long j;
        if (this.A00 == 0) {
            throw new EOFException();
        }
        int i = 0;
        long j2 = 0;
        long j3 = -7;
        boolean z = false;
        boolean z2 = false;
        do {
            C1ND c1nd = this.A01;
            C12060fs.A0O(c1nd);
            byte[] bArr = c1nd.A06;
            int i2 = c1nd.A01;
            int i3 = c1nd.A00;
            while (i2 < i3) {
                byte b = bArr[i2];
                if (b < 48 || b > 57) {
                    j = 0;
                    if (b != 45 || i != 0) {
                        z2 = true;
                        break;
                    }
                    j3--;
                    z = true;
                } else {
                    int i4 = 48 - b;
                    if (j2 < -922337203685477580L || (j2 == -922337203685477580L && i4 < j3)) {
                        C26051Mc c26051Mc = new C26051Mc();
                        c26051Mc.AOS(j2);
                        c26051Mc.AOR(b);
                        if (!z) {
                            c26051Mc.readByte();
                        }
                        throw AbstractC10410d4.A09("Number too large: ", A00(AbstractC30771dn.A05, c26051Mc, c26051Mc.A00));
                    }
                    j2 = (j2 * 10) + i4;
                }
                i2++;
                i++;
            }
            j = 0;
            if (i2 == i3) {
                this.A01 = c1nd.A00();
                AbstractC26271My.A01(c1nd);
            } else {
                c1nd.A01 = i2;
            }
            if (z2) {
                break;
            }
        } while (this.A01 != null);
        long j4 = this.A00 - i;
        this.A00 = j4;
        if (i >= (z ? 2 : 1)) {
            return z ? j2 : -j2;
        }
        if (j4 == j) {
            throw new EOFException();
        }
        String str = z ? "Expected a digit" : "Expected a digit or '-'";
        byte bA02 = A02(j);
        char[] cArr = C1L9.A00;
        throw new NumberFormatException(AbstractC10410d4.A0O(str, " but was 0x", new String(new char[]{cArr[(bA02 >> 4) & 15], cArr[bA02 & 15]})));
    }

    @Override // X.InterfaceC26221Mt
    public final void AJe(C26051Mc c26051Mc, long j) throws EOFException {
        C12060fs.A0P(c26051Mc, 0);
        long j2 = this.A00;
        if (j2 >= j) {
            c26051Mc.AOM(this, j);
        } else {
            c26051Mc.AOM(this, j2);
            throw new EOFException();
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:28:0x0050  */
    /* JADX WARN: Removed duplicated region for block: B:30:0x005b  */
    /* JADX WARN: Removed duplicated region for block: B:34:0x0066  */
    /* JADX WARN: Removed duplicated region for block: B:43:0x005f A[EDGE_INSN: B:43:0x005f->B:32:0x005f BREAK  A[LOOP:0: B:5:0x000c->B:45:?], SYNTHETIC] */
    @Override // X.InterfaceC26221Mt
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final long AJg() throws java.io.EOFException {
        /*
            r15 = this;
            long r1 = r15.A00
            r13 = 0
            int r0 = (r1 > r13 ? 1 : (r1 == r13 ? 0 : -1))
            if (r0 == 0) goto La4
            r4 = 0
            r5 = 0
            r12 = 0
        Lc:
            X.1ND r8 = r15.A01
            X.C12060fs.A0O(r8)
            byte[] r9 = r8.A06
            int r7 = r8.A01
            int r3 = r8.A00
        L17:
            if (r7 >= r3) goto L4e
            r2 = r9[r7]
            r0 = 48
            if (r2 < r0) goto L4b
            r0 = 57
            if (r2 > r0) goto L35
            int r1 = r2 + (-48)
        L25:
            r10 = -1152921504606846976(0xf000000000000000, double:-3.105036184601418E231)
            long r10 = r10 & r5
            int r0 = (r10 > r13 ? 1 : (r10 == r13 ? 0 : -1))
            if (r0 != 0) goto L69
            r0 = 4
            long r5 = r5 << r0
            long r0 = (long) r1
            long r5 = r5 | r0
            int r7 = r7 + 1
            int r4 = r4 + 1
            goto L17
        L35:
            r0 = 97
            if (r2 < r0) goto L40
            r0 = 102(0x66, float:1.43E-43)
            if (r2 > r0) goto L4b
            int r1 = r2 + (-87)
            goto L25
        L40:
            r0 = 65
            if (r2 < r0) goto L4b
            r0 = 70
            if (r2 > r0) goto L4b
            int r1 = r2 + (-55)
            goto L25
        L4b:
            if (r4 == 0) goto L83
            r12 = 1
        L4e:
            if (r7 != r3) goto L66
            X.1ND r0 = r8.A00()
            r15.A01 = r0
            X.AbstractC26271My.A01(r8)
        L59:
            if (r12 != 0) goto L5f
            X.1ND r0 = r15.A01
            if (r0 != 0) goto Lc
        L5f:
            long r2 = r15.A00
            long r0 = (long) r4
            long r2 = r2 - r0
            r15.A00 = r2
            return r5
        L66:
            r8.A01 = r7
            goto L59
        L69:
            X.1Mc r4 = new X.1Mc
            r4.<init>()
            r4.AOT(r5)
            r4.AOR(r2)
            java.lang.String r3 = "Number too large: "
            long r1 = r4.A00
            java.nio.charset.Charset r0 = X.AbstractC30771dn.A05
            java.lang.String r0 = A00(r0, r4, r1)
            java.lang.NumberFormatException r0 = X.AbstractC10410d4.A09(r3, r0)
            throw r0
        L83:
            java.lang.String r4 = "Expected leading [0-9a-fA-F] character but was 0x"
            char[] r1 = X.C1L9.A00
            int r0 = r2 >> 4
            r0 = r0 & 15
            char r3 = r1[r0]
            r0 = r2 & 15
            char r2 = r1[r0]
            r0 = 2
            char[] r1 = new char[r0]
            r0 = 0
            r1[r0] = r3
            r0 = 1
            r1[r0] = r2
            java.lang.String r0 = new java.lang.String
            r0.<init>(r1)
            java.lang.NumberFormatException r0 = X.AbstractC10410d4.A09(r4, r0)
            throw r0
        La4:
            java.io.EOFException r0 = new java.io.EOFException
            r0.<init>()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C26051Mc.AJg():long");
    }

    @Override // X.InterfaceC26221Mt
    public final String AJk(Charset charset) {
        C12060fs.A0P(charset, 0);
        return A00(charset, this, this.A00);
    }

    @Override // X.InterfaceC26221Mt
    public final String AJl() {
        return AJm(Long.MAX_VALUE);
    }

    @Override // X.InterfaceC26221Mt
    public final String AJm(long j) throws EOFException {
        if (j < 0) {
            throw AnonymousClass000.A0V(AbstractC10410d4.A0E("limit < 0: ", j));
        }
        long j2 = j != Long.MAX_VALUE ? j + 1 : Long.MAX_VALUE;
        long jA05 = A05((byte) 10, 0L, j2);
        if (jA05 != -1) {
            return AbstractC26281Mz.A01(this, jA05);
        }
        if (j2 < this.A00 && A02(j2 - 1) == 13 && A02(j2) == 10) {
            return AbstractC26281Mz.A01(this, j2);
        }
        C26051Mc c26051Mc = new C26051Mc();
        A0G(c26051Mc, 0L, Math.min(32L, this.A00));
        StringBuilder sbA0o = AnonymousClass000.A0o("\\n not found: limit=");
        sbA0o.append(Math.min(this.A00, j));
        sbA0o.append(" content=");
        sbA0o.append(c26051Mc.AJa(c26051Mc.A00).A05());
        throw new EOFException(AnonymousClass001.A0j(sbA0o, (char) 8230));
    }

    @Override // X.InterfaceC26221Mt
    public final void AKk(long j) throws EOFException {
        if (this.A00 < j) {
            throw new EOFException();
        }
    }

    @Override // X.InterfaceC26221Mt
    public final int ALL(C13140i2 c13140i2) throws EOFException {
        C12060fs.A0P(c13140i2, 0);
        int iA00 = AbstractC26281Mz.A00(this, c13140i2, false);
        if (iA00 == -1) {
            return -1;
        }
        AMq(c13140i2.A01[iA00].A04());
        return iA00;
    }

    @Override // X.InterfaceC26221Mt
    public final void AMq(long j) throws EOFException {
        while (j > 0) {
            C1ND c1nd = this.A01;
            if (c1nd == null) {
                throw new EOFException();
            }
            int i = c1nd.A00;
            int i2 = c1nd.A01;
            int iMin = (int) Math.min(j, i - i2);
            long j2 = iMin;
            this.A00 -= j2;
            j -= j2;
            int i3 = i2 + iMin;
            c1nd.A01 = i3;
            if (i3 == i) {
                this.A01 = c1nd.A00();
                AbstractC26271My.A01(c1nd);
            }
        }
    }

    @Override // X.InterfaceC26521Ny
    public final C1N0 ANR() {
        return C1N0.A03;
    }

    @Override // X.InterfaceC26521Ny
    public final void AOM(C26051Mc c26051Mc, long j) {
        int i;
        C1ND c1ndA00;
        C1ND c1nd;
        long j2 = j;
        C12060fs.A0P(c26051Mc, 0);
        if (c26051Mc == this) {
            throw new IllegalArgumentException("source == this");
        }
        C1LQ.A01(c26051Mc.A00, 0L, j2);
        while (j2 > 0) {
            C1ND c1nd2 = c26051Mc.A01;
            C12060fs.A0O(c1nd2);
            int i2 = c1nd2.A00;
            C12060fs.A0O(c26051Mc.A01);
            if (j2 < i2 - r0.A01) {
                C1ND c1nd3 = this.A01;
                if (c1nd3 != null && (c1nd = c1nd3.A03) != null && c1nd.A04) {
                    if ((c1nd.A00 + j2) - (c1nd.A05 ? 0 : c1nd.A01) <= 8192) {
                        C1ND c1nd4 = c26051Mc.A01;
                        C12060fs.A0O(c1nd4);
                        c1nd4.A03(c1nd, (int) j2);
                        c26051Mc.A00 -= j2;
                        this.A00 += j2;
                        return;
                    }
                }
                C1ND c1nd5 = c26051Mc.A01;
                C12060fs.A0O(c1nd5);
                int i3 = (int) j2;
                if (i3 <= 0 || i3 > c1nd5.A00 - c1nd5.A01) {
                    throw new IllegalArgumentException("byteCount out of range");
                }
                if (i3 >= 1024) {
                    c1ndA00 = c1nd5.A01();
                } else {
                    c1ndA00 = AbstractC26271My.A00();
                    byte[] bArr = c1nd5.A06;
                    byte[] bArr2 = c1ndA00.A06;
                    int i4 = c1nd5.A01;
                    System.arraycopy(bArr, i4, bArr2, 0, (i4 + i3) - i4);
                }
                c1ndA00.A00 = c1ndA00.A01 + i3;
                c1nd5.A01 += i3;
                C1ND c1nd6 = c1nd5.A03;
                C12060fs.A0O(c1nd6);
                c1nd6.A02(c1ndA00);
                c26051Mc.A01 = c1ndA00;
            }
            C1ND c1nd7 = c26051Mc.A01;
            C12060fs.A0O(c1nd7);
            long j3 = c1nd7.A00 - c1nd7.A01;
            c26051Mc.A01 = c1nd7.A00();
            C1ND c1nd8 = this.A01;
            if (c1nd8 == null) {
                this.A01 = c1nd7;
                c1nd7.A03 = c1nd7;
                c1nd7.A02 = c1nd7;
            } else {
                C1ND c1nd9 = c1nd8.A03;
                C12060fs.A0O(c1nd9);
                c1nd9.A02(c1nd7);
                C1ND c1nd10 = c1nd7.A03;
                if (c1nd10 == c1nd7) {
                    throw new IllegalStateException("cannot compact");
                }
                C12060fs.A0O(c1nd10);
                if (c1nd10.A04) {
                    int i5 = c1nd7.A00 - c1nd7.A01;
                    C1ND c1nd11 = c1nd7.A03;
                    C12060fs.A0O(c1nd11);
                    int i6 = 8192 - c1nd11.A00;
                    C1ND c1nd12 = c1nd7.A03;
                    C12060fs.A0O(c1nd12);
                    if (c1nd12.A05) {
                        i = 0;
                    } else {
                        C1ND c1nd13 = c1nd7.A03;
                        C12060fs.A0O(c1nd13);
                        i = c1nd13.A01;
                    }
                    if (i5 <= i6 + i) {
                        C1ND c1nd14 = c1nd7.A03;
                        C12060fs.A0O(c1nd14);
                        c1nd7.A03(c1nd14, i5);
                        c1nd7.A00();
                        AbstractC26271My.A01(c1nd7);
                    }
                }
            }
            c26051Mc.A00 -= j3;
            this.A00 += j3;
            j2 -= j3;
        }
    }

    @Override // X.C1KI
    public final /* bridge */ /* synthetic */ void AOO(byte[] bArr) {
        C12060fs.A0P(bArr, 0);
        AOP(bArr, 0, bArr.length);
    }

    @Override // X.C1KI
    public final void AOQ(C1L4 c1l4) {
        C12060fs.A0P(c1l4, 0);
        while (c1l4.AJW(this, 8192L) != -1) {
        }
    }

    public final /* bridge */ /* synthetic */ Object clone() {
        C26051Mc c26051Mc = new C26051Mc();
        if (this.A00 != 0) {
            C1ND c1nd = this.A01;
            C12060fs.A0O(c1nd);
            C1ND c1ndA01 = c1nd.A01();
            c26051Mc.A01 = c1ndA01;
            c1ndA01.A03 = c1ndA01;
            c1ndA01.A02 = c1ndA01;
            for (C1ND c1nd2 = c1nd.A02; c1nd2 != c1nd; c1nd2 = c1nd2.A02) {
                C1ND c1nd3 = c1ndA01.A03;
                C12060fs.A0O(c1nd3);
                C12060fs.A0O(c1nd2);
                c1nd3.A02(c1nd2.A01());
            }
            c26051Mc.A00 = this.A00;
        }
        return c26051Mc;
    }

    @Override // X.InterfaceC26521Ny, java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C26051Mc) {
                long j = this.A00;
                C26051Mc c26051Mc = (C26051Mc) obj;
                if (j == c26051Mc.A00) {
                    if (j != 0) {
                        C1ND c1nd = this.A01;
                        C12060fs.A0O(c1nd);
                        C1ND c1nd2 = c26051Mc.A01;
                        C12060fs.A0O(c1nd2);
                        int i = c1nd.A01;
                        int i2 = c1nd2.A01;
                        long j2 = 0;
                        while (j2 < this.A00) {
                            long jA03 = AnonymousClass000.A03(c1nd2.A00, i2, c1nd.A00 - i);
                            long j3 = 0;
                            while (j3 < jA03) {
                                int i3 = i + 1;
                                int i4 = i2 + 1;
                                if (c1nd.A06[i] == c1nd2.A06[i2]) {
                                    j3++;
                                    i = i3;
                                    i2 = i4;
                                }
                            }
                            if (i == c1nd.A00) {
                                c1nd = c1nd.A02;
                                C12060fs.A0O(c1nd);
                                i = c1nd.A01;
                            }
                            if (i2 == c1nd2.A00) {
                                c1nd2 = c1nd2.A02;
                                C12060fs.A0O(c1nd2);
                                i2 = c1nd2.A01;
                            }
                            j2 += jA03;
                        }
                    }
                }
            }
            return false;
        }
        return true;
    }

    @Override // X.C1KI, X.InterfaceC26521Ny, java.io.Flushable
    public final void flush() {
    }

    public final int hashCode() {
        C1ND c1nd = this.A01;
        int i = 1;
        if (c1nd == null) {
            return 0;
        }
        do {
            int i2 = c1nd.A00;
            for (int i3 = c1nd.A01; i3 < i2; i3++) {
                i = (i * 31) + c1nd.A06[i3];
            }
            c1nd = c1nd.A02;
            C12060fs.A0O(c1nd);
        } while (c1nd != this.A01);
        return i;
    }

    @Override // java.nio.channels.Channel
    public final boolean isOpen() {
        return true;
    }

    @Override // java.nio.channels.ReadableByteChannel
    public final int read(ByteBuffer byteBuffer) {
        C12060fs.A0P(byteBuffer, 0);
        C1ND c1nd = this.A01;
        if (c1nd == null) {
            return -1;
        }
        int iRemaining = byteBuffer.remaining();
        int i = c1nd.A00;
        int i2 = c1nd.A01;
        int iA03 = AnonymousClass000.A03(i, i2, iRemaining);
        byteBuffer.put(c1nd.A06, i2, iA03);
        int i3 = c1nd.A01 + iA03;
        c1nd.A01 = i3;
        this.A00 -= iA03;
        if (i3 != c1nd.A00) {
            return iA03;
        }
        this.A01 = c1nd.A00();
        AbstractC26271My.A01(c1nd);
        return iA03;
    }

    @Override // X.InterfaceC26221Mt
    public final byte readByte() throws EOFException {
        if (this.A00 == 0) {
            throw new EOFException();
        }
        C1ND c1nd = this.A01;
        C12060fs.A0O(c1nd);
        int i = c1nd.A01;
        int i2 = c1nd.A00;
        int i3 = i + 1;
        byte b = c1nd.A06[i];
        this.A00--;
        if (i3 != i2) {
            c1nd.A01 = i3;
            return b;
        }
        this.A01 = c1nd.A00();
        AbstractC26271My.A01(c1nd);
        return b;
    }

    @Override // X.InterfaceC26221Mt
    public final void readFully(byte[] bArr) throws EOFException {
        C12060fs.A0P(bArr, 0);
        int i = 0;
        while (true) {
            int length = bArr.length;
            if (i >= length) {
                return;
            }
            int iA03 = A03(bArr, i, length - i);
            if (iA03 == -1) {
                throw new EOFException();
            }
            i += iA03;
        }
    }

    @Override // X.InterfaceC26221Mt
    public final int readInt() throws EOFException {
        if (this.A00 < 4) {
            throw new EOFException();
        }
        C1ND c1nd = this.A01;
        C12060fs.A0O(c1nd);
        int i = c1nd.A01;
        int i2 = c1nd.A00;
        if (i2 - i < 4) {
            return ((readByte() & 255) << 24) | ((readByte() & 255) << 16) | ((readByte() & 255) << 8) | (readByte() & 255);
        }
        byte[] bArr = c1nd.A06;
        int i3 = i + 4;
        int i4 = (bArr[i + 3] & 255) | ((bArr[i + 1] & 255) << 16) | ((bArr[i] & 255) << 24) | ((bArr[i + 2] & 255) << 8);
        this.A00 -= 4;
        if (i3 != i2) {
            c1nd.A01 = i3;
            return i4;
        }
        this.A01 = c1nd.A00();
        AbstractC26271My.A01(c1nd);
        return i4;
    }

    @Override // X.InterfaceC26221Mt
    public final long readLong() throws EOFException {
        if (this.A00 < 8) {
            throw new EOFException();
        }
        C1ND c1nd = this.A01;
        C12060fs.A0O(c1nd);
        int i = c1nd.A01;
        int i2 = c1nd.A00;
        if (i2 - i < 8) {
            return ((readInt() & 4294967295L) << 32) | (4294967295L & readInt());
        }
        byte[] bArr = c1nd.A06;
        int i3 = i + 8;
        long jA0D = (AnonymousClass000.A0D(bArr, i + 3) << 32) | ((bArr[i] & 255) << 56) | (AnonymousClass000.A0D(bArr, i + 1) << 48) | (AnonymousClass000.A0D(bArr, i + 2) << 40) | (AnonymousClass000.A0D(bArr, i + 4) << 24) | (AnonymousClass000.A0D(bArr, i + 5) << 16) | (AnonymousClass000.A0D(bArr, i + 6) << 8) | AnonymousClass000.A0D(bArr, i + 7);
        this.A00 -= 8;
        if (i3 != i2) {
            c1nd.A01 = i3;
            return jA0D;
        }
        this.A01 = c1nd.A00();
        AbstractC26271My.A01(c1nd);
        return jA0D;
    }

    @Override // X.InterfaceC26221Mt
    public final short readShort() throws EOFException {
        int i;
        if (this.A00 < 2) {
            throw new EOFException();
        }
        C1ND c1nd = this.A01;
        C12060fs.A0O(c1nd);
        int i2 = c1nd.A01;
        int i3 = c1nd.A00;
        if (i3 - i2 < 2) {
            i = ((readByte() & 255) << 8) | (readByte() & 255);
        } else {
            byte[] bArr = c1nd.A06;
            int i4 = i2 + 1;
            int i5 = (bArr[i2] & 255) << 8;
            int i6 = i2 + 2;
            i = (bArr[i4] & 255) | i5;
            this.A00 -= 2;
            if (i6 == i3) {
                this.A01 = c1nd.A00();
                AbstractC26271My.A01(c1nd);
            } else {
                c1nd.A01 = i6;
            }
        }
        return (short) i;
    }

    public final String toString() {
        long j = this.A00;
        if (j <= 2147483647L) {
            return A01((int) j).toString();
        }
        throw AnonymousClass000.A0Y(AbstractC10410d4.A0E("size > Int.MAX_VALUE: ", j));
    }

    @Override // java.nio.channels.WritableByteChannel
    public final int write(ByteBuffer byteBuffer) {
        C12060fs.A0P(byteBuffer, 0);
        int iRemaining = byteBuffer.remaining();
        int i = iRemaining;
        while (i > 0) {
            C1ND c1ndA06 = A06(1);
            int i2 = c1ndA06.A00;
            int iMin = Math.min(i, 8192 - i2);
            byteBuffer.get(c1ndA06.A06, i2, iMin);
            i -= iMin;
            c1ndA06.A00 += iMin;
        }
        this.A00 += iRemaining;
        return iRemaining;
    }
}
