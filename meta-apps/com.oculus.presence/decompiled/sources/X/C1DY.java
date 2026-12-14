package X;

/* renamed from: X.1DY, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1DY extends C1DU {
    public final double A00;

    @Override // X.C0eG
    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj == null || obj.getClass() != getClass()) {
            return false;
        }
        return Double.compare(this.A00, ((C1DY) obj).A00) == 0;
    }

    public final int hashCode() {
        long doubleToLongBits = Double.doubleToLongBits(this.A00);
        return ((int) doubleToLongBits) ^ ((int) (doubleToLongBits >> 32));
    }

    public C1DY(double d) {
        this.A00 = d;
    }
}
