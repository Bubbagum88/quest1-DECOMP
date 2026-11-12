package X;

/* renamed from: X.0Mg, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05320Mg {
    public static final C05320Mg A02 = new C05320Mg(0, 0);
    public final long A00;
    public final long A01;

    public C05320Mg(long j, long j2) {
        this.A01 = j;
        this.A00 = j2;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && getClass() == obj.getClass()) {
                C05320Mg c05320Mg = (C05320Mg) obj;
                if (this.A01 != c05320Mg.A01 || this.A00 != c05320Mg.A00) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return (((int) this.A01) * 31) + ((int) this.A00);
    }

    public final String toString() {
        return AbstractC10410d4.A0U("[timeUs=", ", position=", "]", this.A01, this.A00);
    }
}
