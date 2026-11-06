package X;

/* renamed from: X.0Xc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC08050Xc implements C0LU {
    public final int A00;
    public final int A01;
    public final long A02;
    public final long A03;
    public final long A04;
    public final long A05;
    public final boolean A06;

    public AbstractC08050Xc(int i, int i2, long j, long j2, boolean z) {
        long jA0P;
        this.A05 = j;
        this.A03 = j2;
        this.A01 = i2 == -1 ? 1 : i2;
        this.A00 = i;
        this.A06 = z;
        if (j == -1) {
            this.A02 = -1L;
            jA0P = -9223372036854775807L;
        } else {
            long j3 = j - j2;
            this.A02 = j3;
            jA0P = (AnonymousClass002.A0P(j3) * 8000000) / i;
        }
        this.A04 = jA0P;
    }

    @Override // X.C0LU
    public final long A6o() {
        return this.A04;
    }

    @Override // X.C0LU
    public final C0LK A9T(long j) {
        C05320Mg c05320Mg;
        long j2 = this.A02;
        if (j2 != -1 || this.A06) {
            long j3 = this.A00;
            long j4 = this.A01;
            long jMin = (((j * j3) / 8000000) / j4) * j4;
            if (j2 != -1) {
                jMin = Math.min(jMin, j2 - j4);
            }
            long jMax = Math.max(jMin, 0L);
            long j5 = this.A03;
            long j6 = j5 + jMax;
            long jMax2 = (Math.max(0L, j6 - j5) * 8000000) / j3;
            c05320Mg = new C05320Mg(jMax2, j6);
            if (j2 != -1 && jMax2 < j) {
                long j7 = j4 + j6;
                if (j7 < this.A05) {
                    return new C0LK(c05320Mg, new C05320Mg((Math.max(0L, j7 - j5) * 8000000) / j3, j7));
                }
            }
        } else {
            c05320Mg = new C05320Mg(0L, this.A03);
        }
        return new C0LK(c05320Mg, c05320Mg);
    }

    @Override // X.C0LU
    public final boolean ABx() {
        return this.A02 != -1 || this.A06;
    }
}
