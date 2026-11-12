package X;

import java.util.Locale;
import java.util.logging.Level;
import java.util.logging.Logger;

/* renamed from: X.2UP, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2UP extends C2UY {
    public static final Logger A04 = Logger.getLogger(C2UP.class.getName());
    public static final boolean A05 = C48462Ua.A03;
    public int A00;
    public C2V4 A01;
    public final int A02;
    public final byte[] A03;

    public C2UP(byte[] bArr, int i) {
        int length = bArr.length;
        if (((length - i) | i) < 0) {
            throw new IllegalArgumentException(String.format(Locale.US, "Array range is invalid. Buffer.length=%d, offset=%d, length=%d", Integer.valueOf(length), 0, Integer.valueOf(i)));
        }
        this.A03 = bArr;
        this.A00 = 0;
        this.A02 = i;
    }

    public static int A00(final AbstractC41601z9 fieldNumber, final int value) {
        int iNumberOfLeadingZeros = (352 - (Integer.numberOfLeadingZeros(value << 3) * 9)) >>> 6;
        int iA02 = fieldNumber.A02();
        return iNumberOfLeadingZeros + ((352 - (Integer.numberOfLeadingZeros(iA02) * 9)) >>> 6) + iA02;
    }

    private final void A09(byte[] value, int offset, int length) throws C2UD {
        try {
            System.arraycopy(value, offset, this.A03, this.A00, length);
            this.A00 += length;
        } catch (IndexOutOfBoundsException e) {
            throw new C2UD(e, this.A00, this.A02, length);
        }
    }

    public final void A01(byte value) throws C2UD {
        int i = this.A00;
        try {
            int i2 = i + 1;
            try {
                this.A03[i] = value;
                this.A00 = i2;
            } catch (IndexOutOfBoundsException e) {
                e = e;
                i = i2;
                throw new C2UD(e, i, this.A02, 1);
            }
        } catch (IndexOutOfBoundsException e2) {
            e = e2;
        }
    }

    public final void A02(int value) throws C2UD {
        int i = this.A00;
        try {
            byte[] bArr = this.A03;
            bArr[i] = (byte) value;
            bArr[i + 1] = (byte) (value >> 8);
            bArr[i + 2] = (byte) (value >> 16);
            bArr[i + 3] = (byte) (value >> 24);
            this.A00 = i + 4;
        } catch (IndexOutOfBoundsException e) {
            throw new C2UD(e, i, this.A02, 4);
        }
    }

    public final void A03(int value) throws C2UD {
        int i;
        int i2 = this.A00;
        while ((value & (-128)) != 0) {
            try {
                i = i2 + 1;
                try {
                    this.A03[i2] = (byte) (value | 128);
                    value >>>= 7;
                    i2 = i;
                } catch (IndexOutOfBoundsException e) {
                    e = e;
                    i2 = i;
                    throw new C2UD(e, i2, this.A02, 1);
                }
            } catch (IndexOutOfBoundsException e2) {
                e = e2;
                throw new C2UD(e, i2, this.A02, 1);
            }
        }
        i = i2 + 1;
        this.A03[i2] = (byte) value;
        this.A00 = i;
    }

    public final void A04(final int fieldNumber, final int value) throws C2UD {
        A03(fieldNumber << 3);
        if (value >= 0) {
            A03(value);
        } else {
            A07(value);
        }
    }

    public final void A05(final int fieldNumber, final String value) throws C2UD {
        int iA01;
        A03((fieldNumber << 3) | 2);
        int i = this.A00;
        try {
            int length = value.length();
            int iNumberOfLeadingZeros = (352 - (Integer.numberOfLeadingZeros(length * 3) * 9)) >>> 6;
            int iNumberOfLeadingZeros2 = (352 - (Integer.numberOfLeadingZeros(length) * 9)) >>> 6;
            if (iNumberOfLeadingZeros2 == iNumberOfLeadingZeros) {
                int i2 = i + iNumberOfLeadingZeros2;
                this.A00 = i2;
                iA01 = C2UR.A00.A01(value, this.A03, i2, this.A02 - i2);
                this.A00 = i;
                A03((iA01 - i) - iNumberOfLeadingZeros2);
            } else {
                A03(C2UR.A00(value));
                byte[] bArr = this.A03;
                int i3 = this.A00;
                iA01 = C2UR.A00.A01(value, bArr, i3, this.A02 - i3);
            }
            this.A00 = iA01;
        } catch (C2UL e) {
            this.A00 = i;
            A04.log(Level.WARNING, "Converting ill-formed UTF-16. Your Protocol Buffer will not round trip correctly!", (Throwable) e);
            byte[] bytes = value.getBytes(AbstractC41661zF.A04);
            try {
                int length2 = bytes.length;
                A03(length2);
                A09(bytes, 0, length2);
            } catch (IndexOutOfBoundsException e2) {
                throw new C2UD("CodedOutputStream was writing to a flat byte array and ran out of space.", e2);
            }
        } catch (IndexOutOfBoundsException e3) {
            throw new C2UD("CodedOutputStream was writing to a flat byte array and ran out of space.", e3);
        }
    }

    public final void A06(long value) throws C2UD {
        int i = this.A00;
        try {
            byte[] bArr = this.A03;
            bArr[i] = (byte) value;
            AnonymousClass000.A16(value, bArr, 8, i + 1);
            AnonymousClass000.A16(value, bArr, 16, i + 2);
            AnonymousClass000.A16(value, bArr, 24, i + 3);
            AnonymousClass000.A16(value, bArr, 32, i + 4);
            AnonymousClass000.A16(value, bArr, 40, i + 5);
            AnonymousClass000.A16(value, bArr, 48, i + 6);
            AnonymousClass000.A16(value, bArr, 56, i + 7);
            this.A00 = i + 8;
        } catch (IndexOutOfBoundsException e) {
            throw new C2UD(e, i, this.A02, 8);
        }
    }

    public final void A07(long value) throws C2UD {
        int i;
        byte[] bArr;
        long j;
        int i2 = this.A00;
        if (!A05 || this.A02 - i2 < 10) {
            while ((value & (-128)) != 0) {
                try {
                    int i3 = i2 + 1;
                    try {
                        this.A03[i2] = (byte) (((int) value) | 128);
                        value >>>= 7;
                        i2 = i3;
                    } catch (IndexOutOfBoundsException e) {
                        e = e;
                        i2 = i3;
                        throw new C2UD(e, i2, this.A02, 1);
                    }
                } catch (IndexOutOfBoundsException e2) {
                    e = e2;
                }
            }
            i = i2 + 1;
            try {
                this.A03[i2] = (byte) value;
            } catch (IndexOutOfBoundsException e3) {
                e = e3;
                i2 = i;
                throw new C2UD(e, i2, this.A02, 1);
            }
        } else {
            while (true) {
                long j2 = value & (-128);
                bArr = this.A03;
                i = i2 + 1;
                j = i2;
                if (j2 == 0) {
                    break;
                }
                C48462Ua.A07(bArr, (byte) (((int) value) | 128), j);
                value >>>= 7;
                i2 = i;
            }
            C48462Ua.A07(bArr, (byte) value, j);
        }
        this.A00 = i;
    }

    public final void A08(final AbstractC41601z9 fieldNumber, final int value) throws C2UD {
        A03((value << 3) | 2);
        A03(fieldNumber.A02());
        C41611zA c41611zA = (C41611zA) fieldNumber;
        A09(c41611zA.bytes, c41611zA.A06(), c41611zA.A02());
    }

    public C2UP() {
    }
}
