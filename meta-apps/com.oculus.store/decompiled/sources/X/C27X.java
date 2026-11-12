package X;

/* renamed from: X.27X, reason: invalid class name */
/* loaded from: classes.dex */
public final class C27X extends C01K {
    public final int A00;
    public final int A01;

    public C27X(int i, int i2) {
        this.A01 = i;
        this.A00 = i2;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C27X) {
                C27X c27x = (C27X) obj;
                if (this.A01 != c27x.A01 || this.A00 != c27x.A00) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return (this.A01 * 31) + this.A00;
    }
}
