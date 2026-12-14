package kotlin;

/* renamed from: X.1pE, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1pE extends C1p9 {
    public final double A00;

    @Override // kotlin.C0qB
    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj == null || obj.getClass() != getClass()) {
            return false;
        }
        return Double.compare(this.A00, ((C1pE) obj).A00) == 0;
    }

    public final int hashCode() {
        long doubleToLongBits = Double.doubleToLongBits(this.A00);
        return ((int) doubleToLongBits) ^ ((int) (doubleToLongBits >> 32));
    }

    public C1pE(double d) {
        this.A00 = d;
    }
}
