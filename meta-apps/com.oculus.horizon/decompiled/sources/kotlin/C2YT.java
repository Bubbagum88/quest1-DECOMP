package kotlin;

import com.facebook.FacebookSdk;
import com.squareup.okhttp.internal.framed.Hpack;
import java.io.IOException;
import java.util.ArrayList;

/* renamed from: X.2YT, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2YT {
    public int A01;
    public int A04;
    public int A05;
    public int A06;
    public final byte[] A07;
    public int A02 = Integer.MAX_VALUE;
    public int A00 = 0;
    public int A03 = -0;

    public C2YT(int i, byte[] bArr) {
        this.A07 = bArr;
        this.A01 = i;
    }

    public static final int A00(C2YT c2yt) throws IOException {
        int i = c2yt.A00;
        if (c2yt.A01 - i < 4) {
            c2yt.A03(4);
            throw null;
        }
        byte[] bArr = c2yt.A07;
        c2yt.A00 = i + 4;
        return ((bArr[i + 3] & 255) << 24) | (bArr[i] & 255) | ((bArr[i + 1] & 255) << 8) | ((bArr[i + 2] & 255) << 16);
    }

    private final long A01() throws IOException {
        long j = 0;
        int i = 0;
        do {
            int i2 = this.A00;
            if (i2 == this.A01) {
                A03(1);
                throw null;
            }
            byte[] bArr = this.A07;
            this.A00 = i2 + 1;
            j |= (r2 & 127) << i;
            if ((bArr[i2] & 128) == 0) {
                return j;
            }
            i += 7;
        } while (i < 64);
        throw new C11972Yx("CodedInputStream encountered a malformed varint.");
    }

    /* JADX WARN: Code restructure failed: missing block: B:11:0x002c, code lost:
    
        if (r5[r7] < 0) goto L12;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final long A02(kotlin.C2YT r10) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 183
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C2YT.A02(X.2YT):long");
    }

    private void A04(int i) throws IOException {
        if (this.A00 + i > this.A01) {
            return;
        }
        StringBuilder sbA0c = AnonymousClass000.A0c(77);
        sbA0c.append("refillBuffer() called when ");
        sbA0c.append(i);
        throw AnonymousClass000.A0J(AnonymousClass000.A0U(" bytes were already available in buffer", sbA0c));
    }

    private final void A05(int i) throws IOException {
        int i2 = this.A01;
        int i3 = this.A00;
        if (i <= i2 - i3) {
            if (i >= 0) {
                this.A00 = i3 + i;
                return;
            }
        } else if (i >= 0) {
            int i4 = this.A03;
            int i5 = i4 + i3 + i;
            int i6 = this.A02;
            if (i5 > i6) {
                A05((i6 - i4) - i3);
                throw new C11972Yx("While parsing a protocol message, the input ended unexpectedly in the middle of a field.  This could mean either than the input has been truncated or that an embedded message misreported its own length.");
            }
            this.A00 = i2;
            A03(1);
            throw null;
        }
        throw new C11972Yx("CodedInputStream encountered an embedded string or message which claimed to have negative size.");
    }

    public static void A06(C2YT c2yt) {
        int i = c2yt.A01 + c2yt.A04;
        c2yt.A01 = i;
        int i2 = c2yt.A03 + i;
        int i3 = c2yt.A02;
        if (i2 <= i3) {
            c2yt.A04 = 0;
            return;
        }
        int i4 = i2 - i3;
        c2yt.A04 = i4;
        c2yt.A01 = i - i4;
    }

    /* JADX WARN: Code restructure failed: missing block: B:19:0x003c, code lost:
    
        if (r6[r7] < 0) goto L20;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int A07() throws java.io.IOException {
        /*
            r10 = this;
            int r0 = r10.A00
            int r2 = r10.A01
            if (r2 == r0) goto L3e
            byte[] r6 = r10.A07
            int r1 = r0 + 1
            r5 = r6[r0]
            if (r5 < 0) goto L66
            r10.A00 = r1
            return r5
        L11:
            int r7 = r4 + 1
            r4 = r6[r4]
            int r0 = r4 << 28
            r5 = r5 ^ r0
            long r2 = (long) r5
            r0 = 266354560(0xfe03f80, double:1.315966377E-315)
            long r2 = r2 ^ r0
            int r5 = (int) r2
            if (r4 >= 0) goto L54
            int r4 = r7 + 1
            r0 = r6[r7]
            if (r0 >= 0) goto L7d
            int r7 = r4 + 1
            r0 = r6[r4]
            if (r0 >= 0) goto L54
            int r4 = r7 + 1
            r0 = r6[r7]
            if (r0 >= 0) goto L7d
            int r7 = r4 + 1
            r0 = r6[r4]
            if (r0 >= 0) goto L54
            int r4 = r7 + 1
            r0 = r6[r7]
            if (r0 >= 0) goto L7d
        L3e:
            long r0 = r10.A01()
            int r5 = (int) r0
            return r5
        L44:
            int r7 = r4 + 1
            r0 = r6[r4]
            int r0 = r0 << 14
            r5 = r5 ^ r0
            long r2 = (long) r5
            int r0 = (r2 > r8 ? 1 : (r2 == r8 ? 0 : -1))
            if (r0 < 0) goto L56
            r0 = 16256(0x3f80, double:8.0315E-320)
            long r0 = r0 ^ r2
            int r5 = (int) r0
        L54:
            r4 = r7
            goto L7d
        L56:
            int r4 = r7 + 1
            r0 = r6[r7]
            int r0 = r0 << 21
            r5 = r5 ^ r0
            long r2 = (long) r5
            int r0 = (r2 > r8 ? 1 : (r2 == r8 ? 0 : -1))
            if (r0 >= 0) goto L11
            r0 = -2080896(0xffffffffffe03f80, double:NaN)
            goto L7b
        L66:
            int r2 = r2 - r1
            r0 = 9
            if (r2 < r0) goto L3e
            int r4 = r1 + 1
            r0 = r6[r1]
            int r0 = r0 << 7
            r5 = r5 ^ r0
            long r2 = (long) r5
            r8 = 0
            int r0 = (r2 > r8 ? 1 : (r2 == r8 ? 0 : -1))
            if (r0 >= 0) goto L44
            r0 = -128(0xffffffffffffff80, double:NaN)
        L7b:
            long r2 = r2 ^ r0
            int r5 = (int) r2
        L7d:
            r10.A00 = r4
            return r5
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C2YT.A07():int");
    }

    public final int A08() throws IOException {
        if (this.A00 == this.A01) {
            A04(1);
            this.A05 = 0;
            return 0;
        }
        int iA07 = A07();
        this.A05 = iA07;
        if ((iA07 >>> 3) == 0) {
            throw new C11972Yx("Protocol message contained an invalid tag (zero).");
        }
        return iA07;
    }

    public final int A09(int i) throws C11972Yx {
        if (i < 0) {
            throw new C11972Yx("CodedInputStream encountered an embedded string or message which claimed to have negative size.");
        }
        int i2 = i + this.A03 + this.A00;
        int i3 = this.A02;
        if (i2 > i3) {
            throw new C11972Yx("While parsing a protocol message, the input ended unexpectedly in the middle of a field.  This could mean either than the input has been truncated or that an embedded message misreported its own length.");
        }
        this.A02 = i2;
        A06(this);
        return i3;
    }

    public final void A0B(int i) throws C11972Yx {
        if (this.A05 != i) {
            throw new C11972Yx("Protocol message end-group tag did not match expected tag.");
        }
    }

    public final boolean A0C(C2YV c2yv, int i) throws IOException {
        int i2;
        int i3;
        byte[] bArr;
        C2Y7 c2y1;
        int iA08;
        int i4 = i & 7;
        if (i4 == 0) {
            long jA02 = A02(this);
            c2yv.A06(i);
            while (((-128) & jA02) != 0) {
                C2YV.A04(c2yv, (((int) jA02) & Hpack.PREFIX_7_BITS) | FacebookSdk.DEFAULT_MAXIMUM_POOL_SIZE);
                jA02 >>>= 7;
            }
            i2 = (int) jA02;
        } else if (i4 == 1) {
            int i5 = this.A00;
            if (this.A01 - i5 < 8) {
                A03(8);
                throw null;
            }
            byte[] bArr2 = this.A07;
            this.A00 = i5 + 8;
            long j = ((bArr2[i5 + 7] & 255) << 56) | (bArr2[i5] & 255) | ((bArr2[i5 + 1] & 255) << 8) | ((bArr2[i5 + 2] & 255) << 16) | ((bArr2[i5 + 3] & 255) << 24) | ((bArr2[i5 + 4] & 255) << 32) | ((bArr2[i5 + 5] & 255) << 40) | ((bArr2[i5 + 6] & 255) << 48);
            c2yv.A06(i);
            C2YV.A04(c2yv, ((int) j) & 255);
            C2YV.A04(c2yv, ((int) (j >> 8)) & 255);
            C2YV.A04(c2yv, ((int) (j >> 16)) & 255);
            C2YV.A04(c2yv, ((int) (j >> 24)) & 255);
            C2YV.A04(c2yv, ((int) (j >> 32)) & 255);
            C2YV.A04(c2yv, ((int) (j >> 40)) & 255);
            C2YV.A04(c2yv, ((int) (j >> 48)) & 255);
            i3 = (int) (j >> 56);
            i2 = i3 & 255;
        } else {
            if (i4 == 2) {
                int iA07 = A07();
                int i6 = this.A01;
                int i7 = this.A00;
                int i8 = i6 - i7;
                if (iA07 <= i8 && iA07 > 0) {
                    byte[] bArr3 = new byte[iA07];
                    System.arraycopy(this.A07, i7, bArr3, 0, iA07);
                    c2y1 = new C2Y1(bArr3);
                    this.A00 += iA07;
                } else {
                    if (iA07 != 0) {
                        if (iA07 <= 0) {
                            throw new C11972Yx("CodedInputStream encountered an embedded string or message which claimed to have negative size.");
                        }
                        int i9 = this.A03;
                        int i10 = i9 + i7 + iA07;
                        int i11 = this.A02;
                        if (i10 <= i11) {
                            if (iA07 < 4096) {
                                bArr = new byte[iA07];
                                byte[] bArr4 = this.A07;
                                System.arraycopy(bArr4, i7, bArr, 0, i8);
                                int i12 = this.A01;
                                this.A00 = i12;
                                int i13 = iA07 - i8;
                                if (i12 - i12 < i13) {
                                    A03(i13);
                                    throw null;
                                }
                                System.arraycopy(bArr4, 0, bArr, i8, i13);
                                this.A00 = i13;
                            } else {
                                this.A03 = i9 + i6;
                                this.A00 = 0;
                                this.A01 = 0;
                                int i14 = i6 - i7;
                                int length = iA07 - i14;
                                ArrayList<byte[]> arrayListA0j = AnonymousClass000.A0j();
                                while (length > 0) {
                                    int iMin = Math.min(length, 4096);
                                    byte[] bArr5 = new byte[iMin];
                                    if (0 >= iMin) {
                                        length -= bArr5.length;
                                        arrayListA0j.add(bArr5);
                                    }
                                }
                                bArr = new byte[iA07];
                                System.arraycopy(this.A07, i7, bArr, 0, i14);
                                for (byte[] bArr6 : arrayListA0j) {
                                    int length2 = bArr6.length;
                                    System.arraycopy(bArr6, 0, bArr, i14, length2);
                                    i14 += length2;
                                }
                            }
                            c2y1 = new C2Y1(bArr);
                        } else {
                            A05((i11 - i9) - i7);
                        }
                        throw new C11972Yx("While parsing a protocol message, the input ended unexpectedly in the middle of a field.  This could mean either than the input has been truncated or that an embedded message misreported its own length.");
                    }
                    c2y1 = C2Y7.A00;
                }
                c2yv.A06(i);
                c2yv.A06(c2y1.A02());
                c2yv.A08(c2y1);
                return true;
            }
            if (i4 == 3) {
                c2yv.A06(i);
                do {
                    iA08 = A08();
                    if (iA08 == 0) {
                        break;
                    }
                } while (A0C(c2yv, iA08));
                int i15 = ((i >>> 3) << 3) | 4;
                A0B(i15);
                c2yv.A06(i15);
                return true;
            }
            if (i4 == 4) {
                return false;
            }
            if (i4 != 5) {
                throw new C11972Yx("Protocol message tag had invalid wire type.");
            }
            int iA00 = A00(this);
            c2yv.A06(i);
            C2YV.A04(c2yv, iA00 & 255);
            C2YV.A04(c2yv, (iA00 >> 8) & 255);
            C2YV.A04(c2yv, (iA00 >> 16) & 255);
            i3 = iA00 >> 24;
            i2 = i3 & 255;
        }
        C2YV.A04(c2yv, i2);
        return true;
    }

    private void A03(int i) throws IOException {
        A04(i);
        throw new C11972Yx("While parsing a protocol message, the input ended unexpectedly in the middle of a field.  This could mean either than the input has been truncated or that an embedded message misreported its own length.");
    }

    /* JADX WARN: Incorrect types in method signature: <T::LX/2YX;>(LX/2YG<TT;>;LX/2YR;)TT; */
    public final C2YX A0A(C2YR c2yr, C2YG c2yg) throws IOException {
        int iA07 = A07();
        int i = this.A06;
        if (i >= 64) {
            throw new C11972Yx("Protocol message had too many levels of nesting.  May be malicious.  Use CodedInputStream.setRecursionLimit() to increase the depth limit.");
        }
        int iA09 = A09(iA07);
        this.A06 = i + 1;
        C2YX c2yx = (C2YX) c2yg.A66(this, c2yr);
        A0B(0);
        this.A06--;
        this.A02 = iA09;
        A06(this);
        return c2yx;
    }
}
