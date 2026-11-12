package X;

/* renamed from: X.0Yd, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C08310Yd {
    public long A00;
    public long A01;
    public long A04;
    public final long A05;
    public final long A06;
    public long A03 = 0;
    public long A02 = 0;

    public C08310Yd(long j, long j2, long j3, long j4) {
        this.A05 = j;
        this.A06 = j2;
        this.A01 = j3;
        this.A00 = j4;
        this.A04 = A00(j2, 0L, j3, 0L, j4);
    }

    public static long A00(long j, long j2, long j3, long j4, long j5) {
        if (j4 + 1 >= j5 || j2 + 1 >= j3) {
            return j4;
        }
        long j6 = (long) ((j - j2) * ((j5 - j4) / (j3 - j2)));
        return Math.max(j4, Math.min(((j6 + j4) - 188) - (j6 / 20), j5 - 1));
    }
}
