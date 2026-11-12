package X;

/* renamed from: X.0LO, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0LO {
    public final long A00;
    public final long A01;
    public final boolean A02;
    public final boolean A03;
    public final boolean A04;
    public final boolean A05;

    public C0LO(C0LR c0lr) {
        long j = c0lr.A01;
        long j2 = c0lr.A00;
        this.A01 = j;
        this.A00 = j2;
        this.A04 = c0lr.A04;
        this.A03 = c0lr.A03;
        this.A05 = c0lr.A05;
        this.A02 = c0lr.A02;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C0LO) {
                C0LO c0lo = (C0LO) obj;
                if (this.A01 != c0lo.A01 || this.A00 != c0lo.A00 || this.A04 != c0lo.A04 || this.A03 != c0lo.A03 || this.A05 != c0lo.A05 || this.A02 != c0lo.A02) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        long j = this.A01;
        return ((((((AnonymousClass002.A04(((int) (j ^ (j >>> 32))) * 31, this.A00) + (this.A04 ? 1 : 0)) * 31) + (this.A03 ? 1 : 0)) * 31) + (this.A05 ? 1 : 0)) * 31) + (this.A02 ? 1 : 0);
    }
}
