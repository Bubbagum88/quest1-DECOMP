package X;

/* renamed from: X.0eQ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C11230eQ extends C01K {
    public final int A00;
    public final int A01;

    public C11230eQ(int i, int i2) {
        this.A00 = i;
        this.A01 = i2;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C11230eQ) {
                C11230eQ c11230eQ = (C11230eQ) obj;
                if (this.A00 != c11230eQ.A00 || this.A01 != c11230eQ.A01) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return (this.A00 * 31) + this.A01;
    }

    public final String toString() {
        return AbstractC10410d4.A0R("Progress(currentSec=", ", totalSec=", ")", this.A00, this.A01);
    }
}
