package X;

/* renamed from: X.00h, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C000900h {
    public static final C000900h A0D = new C000900h(null, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, false, false);
    public final int A00;
    public final long A01;
    public final long A02;
    public final long A03;
    public final long A04;
    public final long A05;
    public final long A06;
    public final long A07;
    public final long A08;
    public final long A09;
    public final String A0A;
    public final boolean A0B;
    public final boolean A0C;

    public C000900h(String str, int i, long j, long j2, long j3, long j4, long j5, long j6, long j7, long j8, long j9, boolean z, boolean z2) {
        this.A03 = j;
        this.A00 = i;
        this.A07 = j2;
        this.A06 = j3;
        this.A08 = j4;
        this.A02 = j5;
        this.A09 = j6;
        this.A01 = j7;
        this.A0B = z;
        this.A04 = j8;
        this.A05 = j9;
        this.A0C = z2;
        this.A0A = str;
    }

    public final C000900h A00(int i, long j, long j2) {
        long j3 = this.A03;
        long j4 = this.A07;
        long j5 = this.A06;
        long j6 = this.A08;
        long j7 = this.A01;
        boolean z = this.A0B;
        return new C000900h(this.A0A, i, j3, j4, j5, j6, j, j2, j7, this.A04, this.A05, z, this.A0C);
    }

    public final boolean equals(Object obj) {
        if (obj != this) {
            if (obj instanceof C000900h) {
                C000900h c000900h = (C000900h) obj;
                if (c000900h.A03 != this.A03 || c000900h.A00 != this.A00 || c000900h.A07 != this.A07 || c000900h.A06 != this.A06 || c000900h.A08 != this.A08 || c000900h.A02 != this.A02 || c000900h.A09 != this.A09 || c000900h.A01 != this.A01 || c000900h.A0B != this.A0B || c000900h.A04 != this.A04 || c000900h.A05 != this.A05 || c000900h.A0C != this.A0C) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        long j = this.A03;
        return AnonymousClass002.A04(AnonymousClass002.A04((AnonymousClass002.A04(AnonymousClass002.A04(AnonymousClass002.A04(AnonymousClass002.A04(AnonymousClass002.A04(AnonymousClass002.A04(AnonymousClass002.A04(((int) (j ^ (j >>> 32))) * 31, this.A00), this.A07), this.A06), this.A08), this.A02), this.A09), this.A01) + ((int) (this.A0B ? 1L : 0L))) * 31, this.A04), this.A05) + ((int) (this.A0C ? 1L : 0L));
    }
}
