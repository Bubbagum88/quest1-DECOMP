package X;

/* renamed from: X.1kD, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C34181kD {
    public final int A00;
    public final String A01;

    public C34181kD(String str, int i) {
        C12060fs.A0P(str, 0);
        this.A01 = str;
        this.A00 = i;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C34181kD) {
                C34181kD c34181kD = (C34181kD) obj;
                if (!this.A01.equals(c34181kD.A01) || this.A00 != c34181kD.A00) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return (this.A01.hashCode() * 31) + this.A00;
    }

    public final String toString() {
        return AbstractC10410d4.A0X("WorkGenerationalId(workSpecId=", this.A01, ", generation=", ")", this.A00);
    }
}
