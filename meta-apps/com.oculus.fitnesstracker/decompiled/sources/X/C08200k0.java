package X;

/* renamed from: X.0k0, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C08200k0 {
    public final float A00;
    public final EnumC08190jz A01;

    public final boolean equals(Object obj) {
        if (!(obj instanceof C08200k0)) {
            return false;
        }
        C08200k0 c08200k0 = (C08200k0) obj;
        EnumC08190jz enumC08190jz = this.A01;
        if (enumC08190jz == c08200k0.A01) {
            return enumC08190jz == EnumC08190jz.UNDEFINED || enumC08190jz == EnumC08190jz.AUTO || Float.compare(this.A00, c08200k0.A00) == 0;
        }
        return false;
    }

    public final int hashCode() {
        return Float.floatToIntBits(this.A00) + this.A01.intValue();
    }

    public final String toString() {
        switch (this.A01.ordinal()) {
            case 0:
                return "undefined";
            case 1:
                return Float.toString(this.A00);
            case 2:
                StringBuilder A0e = AnonymousClass000.A0e();
                A0e.append(this.A00);
                return AnonymousClass000.A0P("%", A0e);
            case 3:
                return "auto";
            default:
                throw new IllegalStateException();
        }
    }

    public C08200k0(EnumC08190jz enumC08190jz, float f) {
        this.A00 = f;
        this.A01 = enumC08190jz;
    }
}
