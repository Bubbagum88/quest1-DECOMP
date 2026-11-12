package X;

/* renamed from: X.2Uu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC48662Uu {
    public int A00;
    public C48592Un A01;

    public static long A0C(byte[] bArr, int i) {
        return ((bArr[i + 7] & 255) << 56) | (bArr[i] & 255) | ((bArr[i + 1] & 255) << 8) | ((bArr[i + 2] & 255) << 16) | ((bArr[i + 3] & 255) << 24) | ((bArr[i + 4] & 255) << 32) | ((bArr[i + 5] & 255) << 40) | ((bArr[i + 6] & 255) << 48);
    }

    public final double A0D() {
        return Double.longBitsToDouble(this instanceof C2UN ? C2UN.A03((C2UN) this) : C2UQ.A03((C2UQ) this));
    }

    public final float A0E() {
        return Float.intBitsToFloat(this instanceof C2UN ? C2UN.A00((C2UN) this) : C2UQ.A00((C2UQ) this));
    }

    public final int A0F() {
        if (this instanceof C2UN) {
            C2UN c2un = (C2UN) this;
            return c2un.A03 + c2un.A02;
        }
        C2UQ c2uq = (C2UQ) this;
        return c2uq.A02 - c2uq.A03;
    }

    public int A0G() {
        return C2UQ.A01((C2UQ) this);
    }

    public final int A0H() {
        return this instanceof C2UN ? C2UN.A00((C2UN) this) : C2UQ.A00((C2UQ) this);
    }

    public final int A0I() {
        return this instanceof C2UN ? C2UN.A01((C2UN) this) : C2UQ.A01((C2UQ) this);
    }

    public final int A0J() {
        return this instanceof C2UN ? C2UN.A00((C2UN) this) : C2UQ.A00((C2UQ) this);
    }

    public final int A0K() {
        int iA01 = this instanceof C2UN ? C2UN.A01((C2UN) this) : C2UQ.A01((C2UQ) this);
        return (-(iA01 & 1)) ^ (iA01 >>> 1);
    }

    public int A0L() {
        return C2UQ.A01((C2UQ) this);
    }

    public abstract int A0M();

    public abstract int A0N(int byteLimit);

    public final long A0O() {
        return this instanceof C2UN ? C2UN.A03((C2UN) this) : C2UQ.A03((C2UQ) this);
    }

    public final long A0P() {
        return this instanceof C2UN ? C2UN.A04((C2UN) this) : C2UQ.A04((C2UQ) this);
    }

    public final long A0Q() {
        return this instanceof C2UN ? C2UN.A03((C2UN) this) : C2UQ.A03((C2UQ) this);
    }

    public final long A0R() {
        long jA04 = this instanceof C2UN ? C2UN.A04((C2UN) this) : C2UQ.A04((C2UQ) this);
        return (-(jA04 & 1)) ^ (jA04 >>> 1);
    }

    public final long A0S() {
        return this instanceof C2UN ? C2UN.A04((C2UN) this) : C2UQ.A04((C2UQ) this);
    }

    public abstract AbstractC41601z9 A0T();

    public final String A0U() throws C2UU {
        String strA0j;
        if (!(this instanceof C2UN)) {
            C2UQ c2uq = (C2UQ) this;
            int iA01 = C2UQ.A01(c2uq);
            if (iA01 <= 0) {
                if (iA01 != 0) {
                    throw C2UU.A01("CodedInputStream encountered an embedded string or message which claimed to have negative size.");
                }
                return "";
            }
            int i = c2uq.A01;
            int i2 = c2uq.A02;
            if (iA01 > i - i2) {
                throw C2UU.A01("While parsing a protocol message, the input ended unexpectedly in the middle of a field.  This could mean either that the input has been truncated or that an embedded message misreported its own length.");
            }
            String strA0j2 = AnonymousClass000.A0j(AbstractC41661zF.A04, c2uq.A06, i2, iA01);
            c2uq.A02 += iA01;
            return strA0j2;
        }
        C2UN c2un = (C2UN) this;
        int iA012 = C2UN.A01(c2un);
        if (iA012 <= 0) {
            if (iA012 != 0) {
                throw C2UU.A01("CodedInputStream encountered an embedded string or message which claimed to have negative size.");
            }
            return "";
        }
        int i3 = c2un.A00;
        int i4 = c2un.A02;
        if (iA012 <= i3 - i4) {
            strA0j = AnonymousClass000.A0j(AbstractC41661zF.A04, c2un.A07, i4, iA012);
        } else {
            if (iA012 > i3) {
                return new String(C2UN.A0B(c2un, iA012), AbstractC41661zF.A04);
            }
            C2UN.A08(c2un, iA012);
            strA0j = AnonymousClass000.A0j(AbstractC41661zF.A04, c2un.A07, c2un.A02, iA012);
        }
        c2un.A02 += iA012;
        return strA0j;
    }

    public String A0V() throws C2UU {
        C2UQ c2uq = (C2UQ) this;
        int iA01 = C2UQ.A01(c2uq);
        if (iA01 <= 0) {
            if (iA01 == 0) {
                return "";
            }
            throw C2UU.A01("CodedInputStream encountered an embedded string or message which claimed to have negative size.");
        }
        int i = c2uq.A01;
        int i2 = c2uq.A02;
        if (iA01 > i - i2) {
            throw C2UU.A01("While parsing a protocol message, the input ended unexpectedly in the middle of a field.  This could mean either that the input has been truncated or that an embedded message misreported its own length.");
        }
        String strA03 = C2UR.A00.A03(c2uq.A06, i2, iA01);
        c2uq.A02 += iA01;
        return strA03;
    }

    public void A0W(final int oldLimit) {
        C2UQ c2uq = (C2UQ) this;
        c2uq.A00 = oldLimit;
        C2UQ.A05(c2uq);
    }

    public abstract void A0X(final int value);

    public final boolean A0Y() {
        return this instanceof C2UN ? AnonymousClass002.A1I((C2UN.A04((C2UN) this) > 0L ? 1 : (C2UN.A04((C2UN) this) == 0L ? 0 : -1))) : AnonymousClass002.A1I((C2UQ.A04((C2UQ) this) > 0L ? 1 : (C2UQ.A04((C2UQ) this) == 0L ? 0 : -1)));
    }

    public abstract boolean A0Z();
}
