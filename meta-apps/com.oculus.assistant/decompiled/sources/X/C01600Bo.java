package X;

/* renamed from: X.0Bo, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01600Bo implements Comparable {
    public final long A00;

    @Override // java.lang.Comparable
    public final /* bridge */ /* synthetic */ int compareTo(Object obj) {
        long j = ((C01600Bo) obj).A00;
        long j2 = this.A00 ^ Long.MIN_VALUE;
        long j3 = j ^ Long.MIN_VALUE;
        if (j2 < j3) {
            return -1;
        }
        return j2 == j3 ? 0 : 1;
    }

    public final boolean equals(Object obj) {
        return (obj instanceof C01600Bo) && this.A00 == ((C01600Bo) obj).A00;
    }

    public final int hashCode() {
        long j = this.A00;
        return (int) (j ^ (j >>> 32));
    }

    public final String toString() {
        long j = this.A00;
        if (j >= 0) {
            C0J8.A00();
            String l = Long.toString(j, 10);
            C02940Rv.A03(l);
            return l;
        }
        long j2 = 10;
        long j3 = ((j >>> 1) / j2) << 1;
        long j4 = j - (j3 * j2);
        if (j4 >= j2) {
            j4 -= j2;
            j3++;
        }
        C0J8.A00();
        String l2 = Long.toString(j3, 10);
        C02940Rv.A03(l2);
        C0J8.A00();
        String l3 = Long.toString(j4, 10);
        C02940Rv.A03(l3);
        return AnonymousClass000.A0G(l3, AnonymousClass000.A0N(l2));
    }
}
