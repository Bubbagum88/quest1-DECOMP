package X;

/* renamed from: X.03H, reason: invalid class name */
/* loaded from: classes.dex */
public final class C03H implements Comparable<C03H> {
    public long A00;
    public C03I A01;
    public Long A02;

    @Override // java.lang.Comparable
    public final /* bridge */ /* synthetic */ int compareTo(C03H c03h) {
        C03H c03h2 = c03h;
        C03I c03i = this.A01;
        C03I c03i2 = c03h2.A01;
        return c03i != c03i2 ? c03i.compareTo(c03i2) : (this.A00 > c03h2.A00 ? 1 : (this.A00 == c03h2.A00 ? 0 : -1));
    }

    public final boolean equals(Object obj) {
        if (obj == null || !(obj instanceof C03H)) {
            return false;
        }
        C03H c03h = (C03H) obj;
        return this.A02.equals(c03h.A02) && this.A01 == c03h.A01 && this.A00 == c03h.A00;
    }

    public final int hashCode() {
        return AnonymousClass000.A05(this.A02) + AnonymousClass000.A05(this.A01) + (AnonymousClass001.A04(this.A00) * 31);
    }
}
