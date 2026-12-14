package kotlin;

/* renamed from: X.12n, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C066312n implements Comparable<C066312n> {
    public final Runnable A00;
    public final int A01;
    public final long A02;
    public volatile boolean A03;

    @Override // java.lang.Comparable
    public final /* bridge */ /* synthetic */ int compareTo(C066312n c066312n) {
        C066312n c066312n2 = c066312n;
        long j = this.A02;
        long j2 = c066312n2.A02;
        if (j < j2) {
            return -1;
        }
        if (j <= j2) {
            int i = this.A01;
            int i2 = c066312n2.A01;
            if (i < i2) {
                return -1;
            }
            if (i <= i2) {
                return 0;
            }
        }
        return 1;
    }

    public C066312n(Long l, Runnable runnable, int i) {
        this.A00 = runnable;
        this.A02 = l.longValue();
        this.A01 = i;
    }
}
