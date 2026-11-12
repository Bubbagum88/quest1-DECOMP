package X;

import com.facebook.common.dextricks.StringTreeSet;
import java.util.logging.Level;
import java.util.logging.Logger;

/* renamed from: X.2UI, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2UI extends C2UX {
    public static final Logger A04 = Logger.getLogger(C2UI.class.getName());
    public static final boolean A05 = C2UZ.A03;
    public int A00;
    public C2V3 A01;
    public final int A02;
    public final byte[] A03;

    public C2UI(byte[] bArr, int i) {
        int length = bArr.length;
        if (((length - i) | i) < 0) {
            throw AnonymousClass000.A0V(String.format("Array range is invalid. Buffer.length=%d, offset=%d, length=%d", Integer.valueOf(length), 0, Integer.valueOf(i)));
        }
        this.A03 = bArr;
        this.A00 = 0;
        this.A02 = i;
    }

    public static int A00(final int value) {
        if ((value & (-128)) == 0) {
            return 1;
        }
        if ((value & (-16384)) == 0) {
            return 2;
        }
        if (((-2097152) & value) == 0) {
            return 3;
        }
        return (value & (-268435456)) == 0 ? 4 : 5;
    }

    public static int A01(long value) {
        int i;
        if (((-128) & value) == 0) {
            return 1;
        }
        if (value < 0) {
            return 10;
        }
        if (((-34359738368L) & value) != 0) {
            value >>>= 28;
            i = 6;
        } else {
            i = 2;
        }
        if (((-2097152) & value) != 0) {
            i += 2;
            value >>>= 14;
        }
        return (value & (-16384)) != 0 ? i + 1 : i;
    }

    public static C2UE A02(C2UI c2ui, Throwable th) {
        return new C2UE(AbstractC10410d4.A0G("CodedOutputStream was writing to a flat byte array and ran out of space.: ", String.format("Pos: %d, limit: %d, len: %d", Integer.valueOf(c2ui.A00), Integer.valueOf(c2ui.A02), 1)), th);
    }

    private final void A0B(byte[] value, int offset, int length) throws C2UE {
        try {
            System.arraycopy(value, offset, this.A03, this.A00, length);
            this.A00 += length;
        } catch (IndexOutOfBoundsException e) {
            throw new C2UE(AbstractC10410d4.A0G("CodedOutputStream was writing to a flat byte array and ran out of space.: ", String.format("Pos: %d, limit: %d, len: %d", AnonymousClass003.A1J(Integer.valueOf(this.A00), this.A02, length))), e);
        }
    }

    public final void A03(byte value) throws C2UE {
        try {
            byte[] bArr = this.A03;
            int i = this.A00;
            this.A00 = i + 1;
            bArr[i] = value;
        } catch (IndexOutOfBoundsException e) {
            throw A02(this, e);
        }
    }

    public final void A04(int value) throws C2UE {
        try {
            byte[] bArr = this.A03;
            int i = this.A00;
            int i2 = i + 1;
            this.A00 = i2;
            AnonymousClass000.A1T(bArr, value, i);
            int i3 = i + 2;
            this.A00 = i3;
            AnonymousClass000.A1T(bArr, value >> 8, i2);
            int i4 = i + 3;
            this.A00 = i4;
            AnonymousClass000.A1T(bArr, value >> 16, i3);
            this.A00 = i + 4;
            AnonymousClass000.A1T(bArr, value >> 24, i4);
        } catch (IndexOutOfBoundsException e) {
            throw A02(this, e);
        }
    }

    public final void A05(int value) {
        while ((value & (-128)) != 0) {
            try {
                byte[] bArr = this.A03;
                int i = this.A00;
                this.A00 = i + 1;
                bArr[i] = (byte) ((value & StringTreeSet.OFFSET_BASE_ENCODING) | 128);
                value >>>= 7;
            } catch (IndexOutOfBoundsException e) {
                throw A02(this, e);
            }
        }
        byte[] bArr2 = this.A03;
        int i2 = this.A00;
        this.A00 = i2 + 1;
        bArr2[i2] = (byte) value;
    }

    public final void A06(final int fieldNumber, final int value) throws C2UE {
        A05(fieldNumber << 3);
        if (value >= 0) {
            A05(value);
        } else {
            A09(value);
        }
    }

    public final void A07(final int fieldNumber, final String value) throws C2UE {
        int iA01;
        C2UX.A04(this, fieldNumber);
        int i = this.A00;
        try {
            int length = value.length();
            int iA00 = A00(length * 3);
            int iA002 = A00(length);
            if (iA002 == iA00) {
                int i2 = i + iA002;
                this.A00 = i2;
                iA01 = C2UH.A00.A01(value, this.A03, i2, this.A02 - i2);
                this.A00 = i;
                A05((iA01 - i) - iA002);
            } else {
                A05(C2UH.A00(value));
                byte[] bArr = this.A03;
                int i3 = this.A00;
                iA01 = C2UH.A00.A01(value, bArr, i3, this.A02 - i3);
            }
            this.A00 = iA01;
        } catch (C2UK e) {
            this.A00 = i;
            A04.log(Level.WARNING, "Converting ill-formed UTF-16. Your Protocol Buffer will not round trip correctly!", (Throwable) e);
            byte[] bytes = value.getBytes(AbstractC41651zE.A04);
            try {
                int length2 = bytes.length;
                A05(length2);
                A0B(bytes, 0, length2);
            } catch (IndexOutOfBoundsException e2) {
                throw new C2UE("CodedOutputStream was writing to a flat byte array and ran out of space.", e2);
            }
        } catch (IndexOutOfBoundsException e3) {
            throw new C2UE("CodedOutputStream was writing to a flat byte array and ran out of space.", e3);
        }
    }

    public final void A08(long value) throws C2UE {
        try {
            byte[] bArr = this.A03;
            int i = this.A00;
            int i2 = i + 1;
            this.A00 = i2;
            AnonymousClass000.A1T(bArr, (int) value, i);
            int i3 = i + 2;
            this.A00 = i3;
            AnonymousClass000.A1T(bArr, (int) (value >> 8), i2);
            int i4 = i + 3;
            this.A00 = i4;
            AnonymousClass000.A1T(bArr, (int) (value >> 16), i3);
            int i5 = i + 4;
            this.A00 = i5;
            AnonymousClass000.A1T(bArr, (int) (value >> 24), i4);
            int i6 = i + 5;
            this.A00 = i6;
            AnonymousClass000.A1T(bArr, (int) (value >> 32), i5);
            int i7 = i + 6;
            this.A00 = i7;
            AnonymousClass000.A1T(bArr, (int) (value >> 40), i6);
            int i8 = i + 7;
            this.A00 = i8;
            AnonymousClass000.A1T(bArr, (int) (value >> 48), i7);
            this.A00 = i + 8;
            AnonymousClass000.A1T(bArr, (int) (value >> 56), i8);
        } catch (IndexOutOfBoundsException e) {
            throw A02(this, e);
        }
    }

    public final void A09(long value) throws C2UE {
        if (!A05 || this.A02 - this.A00 < 10) {
            while ((value & (-128)) != 0) {
                try {
                    byte[] bArr = this.A03;
                    int i = this.A00;
                    this.A00 = i + 1;
                    bArr[i] = (byte) ((((int) value) & StringTreeSet.OFFSET_BASE_ENCODING) | 128);
                    value >>>= 7;
                } catch (IndexOutOfBoundsException e) {
                    throw A02(this, e);
                }
            }
            byte[] bArr2 = this.A03;
            int i2 = this.A00;
            this.A00 = i2 + 1;
            bArr2[i2] = (byte) value;
            return;
        }
        while (true) {
            long j = value & (-128);
            byte[] bArr3 = this.A03;
            int i3 = this.A00;
            this.A00 = i3 + 1;
            long j2 = i3;
            int i4 = (int) value;
            if (j == 0) {
                C2UZ.A05(bArr3, (byte) i4, j2);
                return;
            } else {
                C2UZ.A05(bArr3, (byte) ((i4 & StringTreeSet.OFFSET_BASE_ENCODING) | 128), j2);
                value >>>= 7;
            }
        }
    }

    public final void A0A(final AbstractC41591z8 fieldNumber, final int value) {
        C2UX.A04(this, value);
        A05(fieldNumber.A00());
        C41641zD c41641zD = (C41641zD) fieldNumber;
        A0B(c41641zD.bytes, c41641zD.A02(), c41641zD.A00());
    }

    public C2UI() {
    }
}
