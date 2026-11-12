package X;

/* renamed from: X.0hL, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C12730hL {
    public double A00 = 0.0d;
    public double A01 = 0.0d;

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C12730hL) {
                C12730hL c12730hL = (C12730hL) obj;
                if (Double.compare(this.A00, c12730hL.A00) != 0 || Double.compare(this.A01, c12730hL.A01) != 0) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        long jDoubleToLongBits = Double.doubleToLongBits(this.A00);
        int i = ((int) (jDoubleToLongBits ^ (jDoubleToLongBits >>> 32))) * 31;
        long jDoubleToLongBits2 = Double.doubleToLongBits(this.A01);
        return i + ((int) (jDoubleToLongBits2 ^ (jDoubleToLongBits2 >>> 32)));
    }

    public final String toString() {
        double d = this.A00;
        double d2 = this.A01;
        StringBuilder sbA0o = AnonymousClass000.A0o("PhysicsState(position=");
        sbA0o.append(d);
        sbA0o.append(", velocity=");
        sbA0o.append(d2);
        return AnonymousClass002.A0r(sbA0o);
    }
}
