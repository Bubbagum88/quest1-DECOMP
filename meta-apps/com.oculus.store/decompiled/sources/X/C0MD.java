package X;

/* renamed from: X.0MD, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0MD extends C01K {
    public final double A00;
    public final double A01;
    public final double A02;
    public final boolean A03;

    public C0MD(double d, double d2, double d3, boolean z) {
        this.A01 = d;
        this.A02 = d2;
        this.A00 = d3;
        this.A03 = z;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C0MD) {
                C0MD c0md = (C0MD) obj;
                if (Double.compare(this.A01, c0md.A01) != 0 || Double.compare(this.A02, c0md.A02) != 0 || Double.compare(this.A00, c0md.A00) != 0 || this.A03 != c0md.A03) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        long jDoubleToLongBits = Double.doubleToLongBits(this.A01);
        return AnonymousClass002.A04(AnonymousClass002.A04(((int) (jDoubleToLongBits ^ (jDoubleToLongBits >>> 32))) * 31, Double.doubleToLongBits(this.A02)), Double.doubleToLongBits(this.A00)) + AnonymousClass002.A01(this.A03 ? 1 : 0);
    }
}
