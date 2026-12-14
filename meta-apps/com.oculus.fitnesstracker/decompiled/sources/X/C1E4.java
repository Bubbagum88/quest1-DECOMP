package X;

import java.util.logging.Level;
import java.util.logging.Logger;

/* renamed from: X.1E4, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1E4 extends C1ET {
    public static final Logger A04 = C06920gn.A0b(C1E4.class);
    public static final boolean A05 = C15581Bw.A04;
    public int A00;
    public C1EB A01;
    public final int A02;
    public final byte[] A03;

    public C1E4(int i, byte[] bArr) {
        int length = bArr.length;
        if (((length - i) | i) < 0) {
            throw AnonymousClass000.A0E(String.format("Array range is invalid. Buffer.length=%d, offset=%d, length=%d", C06910gm.A1Z(Integer.valueOf(length), 0, i)));
        }
        this.A03 = bArr;
        this.A00 = 0;
        this.A02 = i;
    }

    public static int A00(int i) {
        if ((i & (-128)) == 0) {
            return 1;
        }
        if ((i & (-16384)) == 0) {
            return 2;
        }
        if (((-2097152) & i) == 0) {
            return 3;
        }
        return (i & (-268435456)) == 0 ? 4 : 5;
    }

    public static int A01(long j) {
        if (((-128) & j) == 0) {
            return 1;
        }
        if (j < 0) {
            return 10;
        }
        int i = 2;
        if (((-34359738368L) & j) != 0) {
            i = 6;
            j >>>= 28;
        }
        if (((-2097152) & j) != 0) {
            i += 2;
            j >>>= 14;
        }
        return (j & (-16384)) != 0 ? i + 1 : i;
    }

    public static C1EL A02(C1E4 c1e4, Throwable th) {
        return new C1EL(String.format("Pos: %d, limit: %d, len: %d", Integer.valueOf(c1e4.A00), Integer.valueOf(c1e4.A02), 1), th);
    }

    public static final void A03(C1E4 c1e4, byte[] bArr, int i, int i2) {
        try {
            System.arraycopy(bArr, i, c1e4.A03, c1e4.A00, i2);
            c1e4.A00 += i2;
        } catch (IndexOutOfBoundsException e) {
            throw new C1EL(String.format("Pos: %d, limit: %d, len: %d", C06910gm.A1Z(Integer.valueOf(c1e4.A00), c1e4.A02, i2)), e);
        }
    }

    public final void A04(byte b) {
        try {
            byte[] bArr = this.A03;
            int i = this.A00;
            this.A00 = i + 1;
            bArr[i] = b;
        } catch (IndexOutOfBoundsException e) {
            throw A02(this, e);
        }
    }

    public final void A05(int i) {
        try {
            byte[] bArr = this.A03;
            int i2 = this.A00;
            int i3 = i2 + 1;
            this.A00 = i3;
            int A042 = C06920gn.A04(i, bArr, i2, i3);
            this.A00 = A042;
            int A043 = C06920gn.A04(i >> 8, bArr, i3, A042);
            this.A00 = A043;
            this.A00 = C06920gn.A04(i >> 16, bArr, A042, A043);
            bArr[A043] = (byte) ((i >> 24) & 255);
        } catch (IndexOutOfBoundsException e) {
            throw A02(this, e);
        }
    }

    public final void A06(int i) {
        if (i >= 0) {
            A07(i);
        } else {
            A09(i);
        }
    }

    public final void A07(int i) {
        long j;
        byte b;
        if (A05 && !C1Ax.A00()) {
            int i2 = this.A02;
            int i3 = this.A00;
            if (i2 - i3 >= 5) {
                int i4 = i & (-128);
                byte[] bArr = this.A03;
                this.A00 = i3 + 1;
                if (i4 == 0) {
                    j = i3;
                    b = (byte) i;
                } else {
                    C15581Bw.A0B(bArr, (byte) (i | 128), i3);
                    int i5 = i >>> 7;
                    if ((i5 & (-128)) != 0) {
                        int i6 = this.A00;
                        this.A00 = i6 + 1;
                        C15581Bw.A0B(bArr, (byte) (i5 | 128), i6);
                        i5 >>>= 7;
                        if ((i5 & (-128)) != 0) {
                            int i7 = this.A00;
                            this.A00 = i7 + 1;
                            C15581Bw.A0B(bArr, (byte) (i5 | 128), i7);
                            i5 >>>= 7;
                            if ((i5 & (-128)) != 0) {
                                int i8 = this.A00;
                                this.A00 = i8 + 1;
                                C15581Bw.A0B(bArr, (byte) (i5 | 128), i8);
                                i5 >>>= 7;
                            }
                        }
                    }
                    int i9 = this.A00;
                    this.A00 = i9 + 1;
                    j = i9;
                    b = (byte) i5;
                }
                C15581Bw.A0B(bArr, b, j);
                return;
            }
        }
        while ((i & (-128)) != 0) {
            try {
                byte[] bArr2 = this.A03;
                int i10 = this.A00;
                this.A00 = i10 + 1;
                bArr2[i10] = (byte) ((i & 127) | 128);
                i >>>= 7;
            } catch (IndexOutOfBoundsException e) {
                throw A02(this, e);
            }
        }
        byte[] bArr3 = this.A03;
        int i11 = this.A00;
        this.A00 = i11 + 1;
        bArr3[i11] = (byte) i;
    }

    public final void A08(long j) {
        try {
            byte[] bArr = this.A03;
            int i = this.A00;
            int i2 = i + 1;
            this.A00 = i2;
            int A042 = C06920gn.A04((int) j, bArr, i, i2);
            this.A00 = A042;
            int A043 = C06920gn.A04((int) (j >> 8), bArr, i2, A042);
            this.A00 = A043;
            int A044 = C06920gn.A04((int) (j >> 16), bArr, A042, A043);
            this.A00 = A044;
            int A045 = C06920gn.A04((int) (j >> 24), bArr, A043, A044);
            this.A00 = A045;
            int A046 = C06920gn.A04((int) (j >> 32), bArr, A044, A045);
            this.A00 = A046;
            int A047 = C06920gn.A04((int) (j >> 40), bArr, A045, A046);
            this.A00 = A047;
            this.A00 = C06920gn.A04((int) (j >> 48), bArr, A046, A047);
            bArr[A047] = (byte) (((int) (j >> 56)) & 255);
        } catch (IndexOutOfBoundsException e) {
            throw A02(this, e);
        }
    }

    public final void A09(long j) {
        if (!A05 || this.A02 - this.A00 < 10) {
            while ((j & (-128)) != 0) {
                try {
                    byte[] bArr = this.A03;
                    int i = this.A00;
                    this.A00 = i + 1;
                    bArr[i] = (byte) ((((int) j) & 127) | 128);
                    j >>>= 7;
                } catch (IndexOutOfBoundsException e) {
                    throw A02(this, e);
                }
            }
            byte[] bArr2 = this.A03;
            int i2 = this.A00;
            this.A00 = i2 + 1;
            bArr2[i2] = (byte) j;
            return;
        }
        while (true) {
            long j2 = j & (-128);
            byte[] bArr3 = this.A03;
            int i3 = this.A00;
            this.A00 = i3 + 1;
            long j3 = i3;
            int i4 = (int) j;
            if (j2 == 0) {
                C15581Bw.A0B(bArr3, (byte) i4, j3);
                return;
            } else {
                C15581Bw.A0B(bArr3, (byte) ((i4 & 127) | 128), j3);
                j >>>= 7;
            }
        }
    }

    public final void A0B(String str) {
        int A00;
        int i = this.A00;
        try {
            int length = str.length();
            int A002 = A00(length * 3);
            int A003 = A00(length);
            if (A003 == A002) {
                int i2 = i + A003;
                this.A00 = i2;
                A00 = C1C2.A00.A00(str, this.A03, i2, this.A02 - i2);
                this.A00 = i;
                A07((A00 - i) - A003);
            } else {
                A07(C1C2.A01(str));
                byte[] bArr = this.A03;
                int i3 = this.A00;
                A00 = C1C2.A00.A00(str, bArr, i3, this.A02 - i3);
            }
            this.A00 = A00;
        } catch (C1C3 e) {
            this.A00 = i;
            A04.log(Level.WARNING, "Converting ill-formed UTF-16. Your Protocol Buffer will not round trip correctly!", (Throwable) e);
            byte[] bytes = str.getBytes(C1Dy.A03);
            try {
                int length2 = bytes.length;
                A07(length2);
                A03(this, bytes, 0, length2);
            } catch (C1EL e2) {
                throw e2;
            } catch (IndexOutOfBoundsException e3) {
                throw new C1EL(e3);
            }
        } catch (IndexOutOfBoundsException e4) {
            throw new C1EL(e4);
        }
    }

    public final void A0A(AbstractC15371Au abstractC15371Au) {
        A07(abstractC15371Au.A03());
        C15351As c15351As = (C15351As) abstractC15371Au;
        A03(this, c15351As.bytes, c15351As.A05(), c15351As.A03());
    }

    public C1E4() {
    }
}
