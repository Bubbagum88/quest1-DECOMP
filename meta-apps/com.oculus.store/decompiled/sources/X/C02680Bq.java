package X;

/* renamed from: X.0Bq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02680Bq extends C01K {
    public final long A00;
    public final int A01;
    public final long A02;
    public final long A03;
    public final long A04;
    public final long A05;
    public final long A06;

    public C02680Bq(int i, long j, long j2, long j3, long j4, long j5, long j6) {
        this.A00 = j;
        this.A02 = j2;
        this.A03 = j3;
        this.A04 = j4;
        this.A05 = j5;
        this.A06 = j6;
        this.A01 = i;
    }

    public final String A00() {
        long j = this.A00;
        long j2 = this.A02;
        long j3 = this.A03;
        long j4 = this.A04;
        long j5 = this.A05;
        long j6 = this.A06;
        int i = this.A01;
        StringBuilder sbA0q = AnonymousClass001.A0q("bw:", j);
        sbA0q.append(";bw_s:");
        sbA0q.append(j2);
        sbA0q.append(";bw_w:");
        sbA0q.append(j3);
        sbA0q.append(";ttfb:");
        sbA0q.append(j4);
        sbA0q.append(";ttfb_s:");
        sbA0q.append(j5);
        sbA0q.append(";ttfb_w:");
        sbA0q.append(j6);
        return AnonymousClass002.A0n(";s:", sbA0q, i);
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C02680Bq) {
                C02680Bq c02680Bq = (C02680Bq) obj;
                if (this.A00 != c02680Bq.A00 || this.A02 != c02680Bq.A02 || this.A03 != c02680Bq.A03 || this.A04 != c02680Bq.A04 || this.A05 != c02680Bq.A05 || this.A06 != c02680Bq.A06 || this.A01 != c02680Bq.A01) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        long j = this.A00;
        return AnonymousClass002.A04(AnonymousClass002.A04(AnonymousClass002.A04(AnonymousClass002.A04(AnonymousClass002.A04(((int) (j ^ (j >>> 32))) * 31, this.A02), this.A03), this.A04), this.A05), this.A06) + this.A01;
    }
}
