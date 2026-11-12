package X;

/* renamed from: X.0Ve, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C07550Ve implements Comparable<C07550Ve> {
    public int A00;
    public long A01;
    public Object A02;
    public final AnonymousClass063 A03;

    public C07550Ve(AnonymousClass063 anonymousClass063) {
        this.A03 = anonymousClass063;
    }

    @Override // java.lang.Comparable
    public final /* bridge */ /* synthetic */ int compareTo(C07550Ve c07550Ve) {
        C07550Ve c07550Ve2 = c07550Ve;
        Object obj = this.A02;
        if (AnonymousClass002.A1U(obj) != AnonymousClass002.A1U(c07550Ve2.A02)) {
            return obj != null ? -1 : 1;
        }
        if (obj == null) {
            return 0;
        }
        int i = this.A00 - c07550Ve2.A00;
        return i == 0 ? (this.A01 > c07550Ve2.A01 ? 1 : (this.A01 == c07550Ve2.A01 ? 0 : -1)) : i;
    }
}
