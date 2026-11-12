package X;

/* renamed from: X.00a, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C000200a {
    public boolean A00;
    public final int A01;
    public final int A02;
    public final long A03;
    public final long A04;
    public final long A05;
    public final long A06;
    public final C000300b A07;

    public C000200a(int i, int i2, long j, long j2, long j3, long j4) {
        this.A02 = i;
        this.A06 = j;
        this.A03 = j2;
        this.A04 = j3;
        this.A01 = i2;
        this.A05 = j4;
        this.A07 = new C000300b(j, j2);
    }

    public final void A00(long j, boolean z, boolean z2) {
        int i;
        this.A00 = z;
        C000300b c000300b = this.A07;
        boolean z3 = z && (z2 || !((i = this.A02) == 1 || i == 2));
        long j2 = c000300b.A00;
        if (z3) {
            if (j2 == Long.MIN_VALUE) {
                c000300b.A00 = j;
            }
        } else if (j2 != Long.MIN_VALUE) {
            if (j > j2) {
                c000300b.A03.addLast(new long[]{j2, j});
            }
            c000300b.A00 = Long.MIN_VALUE;
        }
    }
}
