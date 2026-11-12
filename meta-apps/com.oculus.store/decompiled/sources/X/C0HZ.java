package X;

/* renamed from: X.0HZ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0HZ extends C01K {
    public final int A00;
    public final int A01;
    public final long A02;
    public final long A03;
    public final long A04;
    public final long A05;
    public final long A06;
    public final boolean A07;

    public C0HZ(int i, int i2, long j, long j2, long j3, long j4, long j5, boolean z) {
        this.A00 = i;
        this.A06 = j;
        this.A07 = z;
        this.A02 = j2;
        this.A01 = i2;
        this.A03 = j3;
        this.A04 = j4;
        this.A05 = j5;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C0HZ) {
                C0HZ c0hz = (C0HZ) obj;
                if (this.A00 != c0hz.A00 || this.A06 != c0hz.A06 || this.A07 != c0hz.A07 || this.A02 != c0hz.A02 || this.A01 != c0hz.A01 || this.A03 != c0hz.A03 || this.A04 != c0hz.A04 || this.A05 != c0hz.A05) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        int iA04 = AnonymousClass002.A04(AnonymousClass002.A04((AnonymousClass002.A04((AnonymousClass002.A04(this.A00 * 31, this.A06) + AnonymousClass002.A01(this.A07 ? 1 : 0)) * 31, this.A02) + this.A01) * 31, this.A03), this.A04);
        long j = this.A05;
        return iA04 + ((int) (j ^ (j >>> 32)));
    }
}
