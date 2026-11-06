package X;

/* renamed from: X.2UQ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2UQ extends AbstractC48662Uu {
    public int A00 = Integer.MAX_VALUE;
    public int A01;
    public int A02;
    public int A03;
    public int A04;
    public int A05;
    public final byte[] A06;

    public C2UQ(byte[] bArr, int i, int i2) {
        this.A06 = bArr;
        this.A01 = i2 + i;
        this.A02 = i;
        this.A03 = i;
    }

    public static final int A00(C2UQ c2uq) throws C2UU {
        int i = c2uq.A02;
        if (c2uq.A01 - i < 4) {
            throw C2UU.A01("While parsing a protocol message, the input ended unexpectedly in the middle of a field.  This could mean either that the input has been truncated or that an embedded message misreported its own length.");
        }
        byte[] bArr = c2uq.A06;
        c2uq.A02 = i + 4;
        return AnonymousClass003.A0D(bArr, i);
    }

    /* JADX WARN: Code restructure failed: missing block: B:30:0x0065, code lost:
    
        if (r4[r3] < 0) goto L31;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final int A01(X.C2UQ r7) {
        /*
            int r5 = r7.A02
            int r1 = r7.A01
            if (r1 == r5) goto L67
            byte[] r4 = r7.A06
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
        throw new UnsupportedOperationException("Method not decompiled: X.C2UQ.A01(X.2UQ):int");
    }

    private final long A02() throws C2UU {
        long j = 0;
        int i = 0;
        do {
            int i2 = this.A02;
            if (i2 == this.A01) {
                throw C2UU.A01("While parsing a protocol message, the input ended unexpectedly in the middle of a field.  This could mean either that the input has been truncated or that an embedded message misreported its own length.");
            }
            byte[] bArr = this.A06;
            this.A02 = i2 + 1;
            j |= (r2 & 127) << i;
            if ((bArr[i2] & 128) == 0) {
                return j;
            }
            i += 7;
        } while (i < 64);
        throw C2UU.A01("CodedInputStream encountered a malformed varint.");
    }

    public static final long A03(C2UQ c2uq) throws C2UU {
        int i = c2uq.A02;
        if (c2uq.A01 - i < 8) {
            throw C2UU.A01("While parsing a protocol message, the input ended unexpectedly in the middle of a field.  This could mean either that the input has been truncated or that an embedded message misreported its own length.");
        }
        byte[] bArr = c2uq.A06;
        c2uq.A02 = i + 8;
        return AbstractC48662Uu.A0C(bArr, i);
    }

    public static final long A04(C2UQ c2uq) {
        long j;
        long j2;
        long j3;
        int i = c2uq.A02;
        int i2 = c2uq.A01;
        if (i2 != i) {
            byte[] bArr = c2uq.A06;
            int i3 = i + 1;
            byte b = bArr[i];
            if (b >= 0) {
                c2uq.A02 = i3;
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
                c2uq.A02 = i4;
                return j;
            }
        }
        return c2uq.A02();
    }

    public static void A05(C2UQ c2uq) {
        int i = c2uq.A01 + c2uq.A04;
        c2uq.A01 = i;
        int i2 = i - c2uq.A03;
        int i3 = c2uq.A00;
        if (i2 <= i3) {
            c2uq.A04 = 0;
            return;
        }
        int i4 = i2 - i3;
        c2uq.A04 = i4;
        c2uq.A01 = i - i4;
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
        int i = byteLimit + (this.A02 - this.A03);
        if (i < 0) {
            C2UU c2uu = new C2UU("Protocol message was too large.  May be malicious.  Use CodedInputStream.setSizeLimit() to increase the size limit. If reading multiple messages, consider resetting the counter between each message using CodedInputStream.resetSizeCounter().");
            c2uu.unfinishedMessage = null;
            throw c2uu;
        }
        int i2 = this.A00;
        if (i > i2) {
            throw C2UU.A01("While parsing a protocol message, the input ended unexpectedly in the middle of a field.  This could mean either that the input has been truncated or that an embedded message misreported its own length.");
        }
        this.A00 = i;
        A05(this);
        return i2;
    }

    @Override // X.AbstractC48662Uu
    public final AbstractC41601z9 A0T() throws C2UU {
        int iA01 = A01(this);
        if (iA01 <= 0) {
            if (iA01 == 0) {
                return AbstractC41601z9.A00;
            }
            throw C2UU.A01("CodedInputStream encountered an embedded string or message which claimed to have negative size.");
        }
        int i = this.A01;
        int i2 = this.A02;
        if (iA01 > i - i2) {
            throw C2UU.A01("While parsing a protocol message, the input ended unexpectedly in the middle of a field.  This could mean either that the input has been truncated or that an embedded message misreported its own length.");
        }
        C41611zA c41611zAA01 = AbstractC41601z9.A01(this.A06, i2, iA01);
        this.A02 += iA01;
        return c41611zAA01;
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
        return this.A02 == this.A01;
    }
}
