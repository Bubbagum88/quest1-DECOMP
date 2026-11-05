package kotlin;

/* renamed from: X.2U3, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2U3 extends C2U6 {
    public final double A00;

    @Override // kotlin.C2TS
    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj == null || obj.getClass() != getClass()) {
            return false;
        }
        return Double.compare(this.A00, ((C2U3) obj).A00) == 0;
    }

    public final int hashCode() {
        long jDoubleToLongBits = Double.doubleToLongBits(this.A00);
        return ((int) jDoubleToLongBits) ^ ((int) (jDoubleToLongBits >> 32));
    }

    public C2U3(double d) {
        this.A00 = d;
    }
}
