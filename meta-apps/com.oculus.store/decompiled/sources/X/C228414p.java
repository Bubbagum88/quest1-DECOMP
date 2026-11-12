package X;

/* renamed from: X.14p, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C228414p {
    public int A00;
    public int A01;
    public int A02;
    public int A03;
    public int A04;

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && (obj instanceof C228414p)) {
                C228414p c228414p = (C228414p) obj;
                if (this.A01 != c228414p.A01 || this.A02 != c228414p.A02 || this.A04 != c228414p.A04 || this.A03 != c228414p.A03 || this.A00 != c228414p.A00) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return ((((((((this.A01 + 31) * 31) + this.A02) * 31) + this.A04) * 31) + this.A03) * 31) + this.A00;
    }
}
