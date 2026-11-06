package X;

import java.io.IOException;
import java.io.InputStream;
import java.nio.charset.Charset;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.2UN, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2UN extends AbstractC48662Uu {
    public int A00;
    public int A01 = Integer.MAX_VALUE;
    public int A02;
    public int A03;
    public int A04;
    public int A05;
    public final InputStream A06;
    public final byte[] A07;

    public C2UN(InputStream inputStream) {
        Charset charset = AbstractC41661zF.A04;
        this.A06 = inputStream;
        this.A07 = new byte[4096];
        this.A00 = 0;
        this.A02 = 0;
        this.A03 = 0;
    }

    public static final int A00(C2UN c2un) {
        int i = c2un.A02;
        if (c2un.A00 - i < 4) {
            A08(c2un, 4);
            i = c2un.A02;
        }
        byte[] bArr = c2un.A07;
        c2un.A02 = i + 4;
        return AnonymousClass003.A0D(bArr, i);
    }

    /* JADX WARN: Code restructure failed: missing block: B:30:0x0065, code lost:
    
        if (r4[r3] < 0) goto L31;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final int A01(X.C2UN r7) {
        /*
            int r5 = r7.A02
            int r1 = r7.A00
            if (r1 == r5) goto L67
            byte[] r4 = r7.A07
            int r3 = r5 + 1
            r2 = r4[r5]
            if (r2 < 0) goto L11
            r7.A02 = r3
            return r2
        L11:
            int r1 = r1 - r3
            r0 = 9
            if (r1 < r0) goto L67
            int r1 = r5 + 2
            r0 = r4[r3]
            int r6 = r0 << 7
            r6 = r6 ^ r2
            if (r6 >= 0) goto L22
            r0 = r6 ^ (-128(0xffffffffffffff80, float:NaN))
            goto L71
        L22:
            int r3 = r5 + 3
            r0 = r4[r1]
            int r2 = r0 << 14
            r2 = r2 ^ r6
            if (r2 < 0) goto L2e
            r0 = r2 ^ 16256(0x3f80, float:2.278E-41)
            goto L6e
        L2e:
            int r1 = r5 + 4
            r0 = r4[r3]
            int r0 = r0 << 21
            r2 = r2 ^ r0
            if (r2 >= 0) goto L3c
            r0 = -2080896(0xffffffffffe03f80, float:NaN)
            r0 = r0 ^ r2
            goto L71
        L3c:
            int r3 = r5 + 5
            r1 = r4[r1]
            int r0 = r1 << 28
            r2 = r2 ^ r0
            r0 = 266354560(0xfe03f80, float:2.2112565E-29)
            r2 = r2 ^ r0
            if (r1 >= 0) goto L6d
            int r1 = r5 + 6
            r0 = r4[r3]
            if (r0 >= 0) goto L70
            int r3 = r5 + 7
            r0 = r4[r1]
            if (r0 >= 0) goto L6d
            int r1 = r5 + 8
            r0 = r4[r3]
            if (r0 >= 0) goto L70
            int r3 = r5 + 9
            r0 = r4[r1]
            if (r0 >= 0) goto L6d
            int r1 = r5 + 10
            r0 = r4[r3]
            if (r0 >= 0) goto L70
        L67:
            long r1 = r7.A02()
            int r0 = (int) r1
            return r0
        L6d:
            r0 = r2
        L6e:
            r1 = r3
            goto L71
        L70:
            r0 = r2
        L71:
            r7.A02 = r1
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C2UN.A01(X.2UN):int");
    }

    private final long A02() throws C2UU {
        long j = 0;
        int i = 0;
        do {
            if (this.A02 == this.A00) {
                A08(this, 1);
            }
            byte[] bArr = this.A07;
            int i2 = this.A02;
            this.A02 = i2 + 1;
            j |= (r2 & 127) << i;
            if ((bArr[i2] & 128) == 0) {
                return j;
            }
            i += 7;
        } while (i < 64);
        C2UU c2uu = new C2UU("CodedInputStream encountered a malformed varint.");
        c2uu.unfinishedMessage = null;
        throw c2uu;
    }

    public static final long A03(C2UN c2un) {
        int i = c2un.A02;
        if (c2un.A00 - i < 8) {
            A08(c2un, 8);
            i = c2un.A02;
        }
        byte[] bArr = c2un.A07;
        c2un.A02 = i + 8;
        return AbstractC48662Uu.A0C(bArr, i);
    }

    public static final long A04(C2UN c2un) {
        long j;
        long j2;
        long j3;
        int i = c2un.A02;
        int i2 = c2un.A00;
        if (i2 != i) {
            byte[] bArr = c2un.A07;
            int i3 = i + 1;
            byte b = bArr[i];
            if (b >= 0) {
                c2un.A02 = i3;
                return b;
            }
            if (i2 - i3 >= 9) {
                int i4 = i + 2;
                int i5 = (bArr[i3] << 7) ^ b;
                if (i5 < 0) {
                    j = i5 ^ (-128);
                } else {
                    int i6 = i + 3;
                    int i7 = (bArr[i4] << 14) ^ i5;
                    if (i7 >= 0) {
                        j = i7 ^ 16256;
                        i4 = i6;
                    } else {
                        int i8 = i + 4;
                        int i9 = i7 ^ (bArr[i6] << 21);
                        if (i9 < 0) {
                            j = (-2080896) ^ i9;
                        } else {
                            i4 = i + 5;
                            long j4 = i9 ^ (bArr[i8] << 28);
                            if (j4 >= 0) {
                                j3 = 266354560;
                            } else {
                                i8 = i + 6;
                                long j5 = j4 ^ (bArr[i4] << 35);
                                if (j5 < 0) {
                                    j2 = -34093383808L;
                                } else {
                                    i4 = i + 7;
                                    j4 = j5 ^ (bArr[i8] << 42);
                                    if (j4 >= 0) {
                                        j3 = 4363953127296L;
                                    } else {
                                        i8 = i + 8;
                                        j5 = j4 ^ (bArr[i4] << 49);
                                        if (j5 < 0) {
                                            j2 = -558586000294016L;
                                        } else {
                                            i4 = i + 9;
                                            j = (j5 ^ (bArr[i8] << 56)) ^ 71499008037633920L;
                                            if (j < 0) {
                                                int i10 = i + 10;
                                                if (bArr[i4] >= 0) {
                                                    i4 = i10;
                                                }
                                            }
                                        }
                                    }
                                }
                                j = j2 ^ j5;
                            }
                            j = j3 ^ j4;
                        }
                        i4 = i8;
                    }
                }
                c2un.A02 = i4;
                return j;
            }
        }
        return c2un.A02();
    }

    private List<byte[]> A05(int sizeLeft) throws IOException {
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        while (sizeLeft > 0) {
            int iMin = Math.min(sizeLeft, 4096);
            byte[] bArr = new byte[iMin];
            int i = 0;
            while (i < iMin) {
                int i2 = this.A06.read(bArr, i, iMin - i);
                if (i2 == -1) {
                    throw C2UU.A01("While parsing a protocol message, the input ended unexpectedly in the middle of a field.  This could mean either that the input has been truncated or that an embedded message misreported its own length.");
                }
                this.A03 += i2;
                i += i2;
            }
            sizeLeft -= iMin;
            arrayListA0t.add(bArr);
        }
        return arrayListA0t;
    }

    private void A06() {
        int i = this.A00 + this.A04;
        this.A00 = i;
        int i2 = this.A03 + i;
        int i3 = this.A01;
        if (i2 <= i3) {
            this.A04 = 0;
            return;
        }
        int i4 = i2 - i3;
        this.A04 = i4;
        this.A00 = i - i4;
    }

    private final void A07(final int size) throws C2UU {
        int i;
        int i2 = this.A00;
        int i3 = this.A02;
        int i4 = i2 - i3;
        if (size <= i4) {
            if (size >= 0) {
                i = i3 + size;
                this.A02 = i;
                return;
            }
            throw C2UU.A01("CodedInputStream encountered an embedded string or message which claimed to have negative size.");
        }
        if (size >= 0) {
            int i5 = this.A03;
            int i6 = i5 + i3;
            int i7 = i6 + size;
            int i8 = this.A01;
            if (i7 > i8) {
                A07((i8 - i5) - i3);
                throw C2UU.A01("While parsing a protocol message, the input ended unexpectedly in the middle of a field.  This could mean either that the input has been truncated or that an embedded message misreported its own length.");
            }
            this.A03 = i6;
            this.A00 = 0;
            this.A02 = 0;
            while (i4 < size) {
                int i9 = size - i4;
                try {
                    InputStream inputStream = this.A06;
                    long j = i9;
                    try {
                        long jSkip = inputStream.skip(j);
                        if (jSkip >= 0 && jSkip <= j) {
                            if (jSkip == 0) {
                                break;
                            } else {
                                i4 += (int) jSkip;
                            }
                        } else {
                            StringBuilder sbA0l = AnonymousClass000.A0l();
                            sbA0l.append(inputStream.getClass());
                            sbA0l.append("#skip returned invalid result: ");
                            sbA0l.append(jSkip);
                            throw AnonymousClass003.A0R("\nThe InputStream implementation is buggy.", sbA0l);
                        }
                    } catch (C2UU e) {
                        e.wasThrownFromInputStream = true;
                        throw e;
                    }
                } finally {
                    this.A03 += i4;
                    A06();
                }
            }
            if (i4 < size) {
                int i10 = this.A00;
                int i11 = i10 - this.A02;
                this.A02 = i10;
                while (true) {
                    A08(this, 1);
                    i = size - i11;
                    int i12 = this.A00;
                    if (i <= i12) {
                        break;
                    }
                    i11 += i12;
                    this.A02 = i12;
                }
                this.A02 = i;
                return;
            }
            return;
        }
        throw C2UU.A01("CodedInputStream encountered an embedded string or message which claimed to have negative size.");
    }

    public static void A08(C2UN c2un, int i) {
        if (c2un.A09(i)) {
            return;
        }
        if (i <= (Integer.MAX_VALUE - c2un.A03) - c2un.A02) {
            throw C2UU.A01("While parsing a protocol message, the input ended unexpectedly in the middle of a field.  This could mean either that the input has been truncated or that an embedded message misreported its own length.");
        }
        throw C2UU.A01("Protocol message was too large.  May be malicious.  Use CodedInputStream.setSizeLimit() to increase the size limit. If reading multiple messages, consider resetting the counter between each message using CodedInputStream.resetSizeCounter().");
    }

    private boolean A09(int n) throws IOException {
        int i = this.A02;
        int i2 = i + n;
        int i3 = this.A00;
        if (i2 <= i3) {
            throw new IllegalStateException(AbstractC10410d4.A0K("refillBuffer() called when ", " bytes were already available in buffer", n));
        }
        int i4 = this.A03;
        if (n <= (Integer.MAX_VALUE - i4) - i && i4 + i + n <= this.A01) {
            if (i > 0) {
                if (i3 > i) {
                    byte[] bArr = this.A07;
                    System.arraycopy(bArr, i, bArr, 0, i3 - i);
                }
                i4 = this.A03 + i;
                this.A03 = i4;
                i3 = this.A00 - i;
                this.A00 = i3;
                this.A02 = 0;
            }
            InputStream inputStream = this.A06;
            try {
                int i5 = inputStream.read(this.A07, i3, Math.min(4096 - i3, (Integer.MAX_VALUE - i4) - i3));
                if (i5 == 0 || i5 < -1 || i5 > 4096) {
                    StringBuilder sb = new StringBuilder();
                    sb.append(inputStream.getClass());
                    sb.append("#read(byte[]) returned invalid result: ");
                    sb.append(i5);
                    sb.append("\nThe InputStream implementation is buggy.");
                    throw new IllegalStateException(sb.toString());
                }
                if (i5 > 0) {
                    this.A00 += i5;
                    A06();
                    if (this.A00 >= n || A09(n)) {
                        return true;
                    }
                }
            } catch (C2UU e) {
                e.wasThrownFromInputStream = true;
                throw e;
            }
        }
        return false;
    }

    private byte[] A0A(final int size) throws IOException {
        int i = this.A03;
        int i2 = this.A02;
        int i3 = i + i2 + size;
        if (i3 - Integer.MAX_VALUE > 0) {
            throw C2UU.A01("Protocol message was too large.  May be malicious.  Use CodedInputStream.setSizeLimit() to increase the size limit. If reading multiple messages, consider resetting the counter between each message using CodedInputStream.resetSizeCounter().");
        }
        int i4 = this.A01;
        if (i3 <= i4) {
            int i5 = this.A00 - i2;
            int i6 = size - i5;
            if (i6 >= 4096) {
                try {
                    if (i6 > this.A06.available()) {
                        return null;
                    }
                } catch (C2UU e) {
                    e.wasThrownFromInputStream = true;
                    throw e;
                }
            }
            byte[] bArr = new byte[size];
            System.arraycopy(this.A07, this.A02, bArr, 0, i5);
            this.A03 += this.A00;
            this.A02 = 0;
            this.A00 = 0;
            while (i5 < size) {
                int i7 = this.A06.read(bArr, i5, size - i5);
                if (i7 != -1) {
                    this.A03 += i7;
                    i5 += i7;
                }
            }
            return bArr;
        }
        A07((i4 - i) - i2);
        throw C2UU.A01("While parsing a protocol message, the input ended unexpectedly in the middle of a field.  This could mean either that the input has been truncated or that an embedded message misreported its own length.");
    }

    /* JADX WARN: Type inference failed for: r1v1, types: [java.util.AbstractCollection, java.util.ArrayList] */
    public static byte[] A0B(final C2UN size, int ensureNoLeakedReferences) throws IOException {
        byte[] bArrA0A = size.A0A(ensureNoLeakedReferences);
        if (bArrA0A != null) {
            return bArrA0A;
        }
        int i = size.A02;
        int i2 = size.A00;
        int i3 = i2 - i;
        size.A03 += i2;
        size.A02 = 0;
        size.A00 = 0;
        ?? A05 = size.A05(ensureNoLeakedReferences - i3);
        byte[] bArr = new byte[ensureNoLeakedReferences];
        System.arraycopy(size.A07, i, bArr, 0, i3);
        Iterator it = A05.iterator();
        while (it.hasNext()) {
            byte[] bArr2 = (byte[]) it.next();
            int length = bArr2.length;
            System.arraycopy(bArr2, 0, bArr, i3, length);
            i3 += length;
        }
        return bArr;
    }

    @Override // X.AbstractC48662Uu
    public final int A0G() {
        return A01(this);
    }

    @Override // X.AbstractC48662Uu
    public final int A0L() {
        return A01(this);
    }

    @Override // X.AbstractC48662Uu
    public final int A0M() throws C2UU {
        if (A0Z()) {
            this.A05 = 0;
            return 0;
        }
        int iA01 = A01(this);
        this.A05 = iA01;
        if ((iA01 >>> 3) != 0) {
            return iA01;
        }
        C2UU c2uu = new C2UU("Protocol message contained an invalid tag (zero).");
        c2uu.unfinishedMessage = null;
        throw c2uu;
    }

    @Override // X.AbstractC48662Uu
    public final int A0N(int byteLimit) throws C2UU {
        if (byteLimit < 0) {
            throw C2UU.A01("CodedInputStream encountered an embedded string or message which claimed to have negative size.");
        }
        int i = byteLimit + this.A03 + this.A02;
        if (i < 0) {
            C2UU c2uu = new C2UU("Protocol message was too large.  May be malicious.  Use CodedInputStream.setSizeLimit() to increase the size limit. If reading multiple messages, consider resetting the counter between each message using CodedInputStream.resetSizeCounter().");
            c2uu.unfinishedMessage = null;
            throw c2uu;
        }
        int i2 = this.A01;
        if (i > i2) {
            throw C2UU.A01("While parsing a protocol message, the input ended unexpectedly in the middle of a field.  This could mean either that the input has been truncated or that an embedded message misreported its own length.");
        }
        this.A01 = i;
        A06();
        return i2;
    }

    /* JADX WARN: Type inference failed for: r1v2, types: [java.util.AbstractCollection, java.util.ArrayList] */
    @Override // X.AbstractC48662Uu
    public final AbstractC41601z9 A0T() throws IOException {
        int iA01 = A01(this);
        int i = this.A00;
        int i2 = this.A02;
        if (iA01 <= i - i2 && iA01 > 0) {
            C41611zA c41611zAA01 = AbstractC41601z9.A01(this.A07, i2, iA01);
            this.A02 += iA01;
            return c41611zAA01;
        }
        if (iA01 == 0) {
            return AbstractC41601z9.A00;
        }
        if (iA01 < 0) {
            throw C2UU.A01("CodedInputStream encountered an embedded string or message which claimed to have negative size.");
        }
        byte[] bArrA0A = A0A(iA01);
        if (bArrA0A != null) {
            return AbstractC41601z9.A01(bArrA0A, 0, bArrA0A.length);
        }
        int i3 = this.A02;
        int i4 = this.A00;
        int i5 = i4 - i3;
        this.A03 += i4;
        this.A02 = 0;
        this.A00 = 0;
        ?? A05 = A05(iA01 - i5);
        byte[] bArr = new byte[iA01];
        System.arraycopy(this.A07, i3, bArr, 0, i5);
        Iterator it = A05.iterator();
        while (it.hasNext()) {
            byte[] bArr2 = (byte[]) it.next();
            int length = bArr2.length;
            System.arraycopy(bArr2, 0, bArr, i5, length);
            i5 += length;
        }
        return new C41611zA(bArr);
    }

    @Override // X.AbstractC48662Uu
    public final String A0V() throws IOException {
        byte[] bArrA0B;
        int iA01 = A01(this);
        int i = this.A02;
        int i2 = this.A00;
        if (iA01 <= i2 - i && iA01 > 0) {
            bArrA0B = this.A07;
            this.A02 = i + iA01;
        } else {
            if (iA01 == 0) {
                return "";
            }
            if (iA01 < 0) {
                throw C2UU.A01("CodedInputStream encountered an embedded string or message which claimed to have negative size.");
            }
            i = 0;
            if (iA01 <= i2) {
                A08(this, iA01);
                bArrA0B = this.A07;
                this.A02 = iA01;
            } else {
                bArrA0B = A0B(this, iA01);
            }
        }
        return C2UR.A00.A03(bArrA0B, i, iA01);
    }

    @Override // X.AbstractC48662Uu
    public final void A0W(final int oldLimit) {
        this.A01 = oldLimit;
        A06();
    }

    @Override // X.AbstractC48662Uu
    public final void A0X(final int value) throws C2UU {
        if (this.A05 == value) {
            return;
        }
        C2UU c2uu = new C2UU("Protocol message end-group tag did not match expected tag.");
        c2uu.unfinishedMessage = null;
        throw c2uu;
    }

    @Override // X.AbstractC48662Uu
    public final boolean A0Z() {
        return this.A02 == this.A00 && !A09(1);
    }
}
