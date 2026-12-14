package X;

/* renamed from: X.1OV, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1OV {
    public static final C1OV A08 = new C1OV(new C1T0());
    public long A00;
    public long A01;
    public C1RX A02;
    public EnumC16721Pb A03;
    public boolean A04;
    public boolean A05;
    public boolean A06;
    public boolean A07;

    public static void A00(C1OV c1ov) {
        c1ov.A03 = EnumC16721Pb.NOT_REQUIRED;
        c1ov.A00 = -1L;
        c1ov.A01 = -1L;
        c1ov.A02 = new C1RX();
    }

    public final boolean equals(Object o) {
        if (this == o) {
            return true;
        }
        if (o != null && getClass() == o.getClass()) {
            C1OV c1ov = (C1OV) o;
            if (this.A05 == c1ov.A05 && this.A06 == c1ov.A06 && this.A04 == c1ov.A04 && this.A07 == c1ov.A07 && this.A00 == c1ov.A00 && this.A01 == c1ov.A01 && this.A03 == c1ov.A03) {
                return this.A02.equals(c1ov.A02);
            }
        }
        return false;
    }

    public final int hashCode() {
        return C06920gn.A08(this.A02, C06910gm.A03(C06910gm.A03(((((((((this.A03.hashCode() * 31) + (this.A05 ? 1 : 0)) * 31) + (this.A06 ? 1 : 0)) * 31) + (this.A04 ? 1 : 0)) * 31) + (this.A07 ? 1 : 0)) * 31, this.A00), this.A01));
    }

    public C1OV(C1T0 builder) {
        this.A03 = EnumC16721Pb.NOT_REQUIRED;
        this.A00 = -1L;
        this.A01 = -1L;
        this.A02 = new C1RX();
        this.A05 = false;
        this.A06 = false;
        this.A03 = builder.A01;
        this.A04 = false;
        this.A07 = false;
        this.A02 = builder.A00;
        this.A00 = -1L;
        this.A01 = -1L;
    }

    public C1OV(C1RX c1rx, EnumC16721Pb enumC16721Pb, long j, long j2, boolean z, boolean z2, boolean z3, boolean z4) {
        A00(this);
        this.A05 = z2;
        this.A06 = AnonymousClass000.A1P(z3 ? 1 : 0);
        this.A03 = enumC16721Pb;
        this.A04 = z;
        this.A07 = z4;
        this.A02 = c1rx;
        this.A00 = j2;
        this.A01 = j;
    }

    public C1OV(C1OV other) {
        A00(this);
        this.A05 = other.A05;
        this.A06 = other.A06;
        this.A03 = other.A03;
        this.A04 = other.A04;
        this.A07 = other.A07;
        this.A02 = other.A02;
    }

    public C1OV() {
        A00(this);
    }
}
