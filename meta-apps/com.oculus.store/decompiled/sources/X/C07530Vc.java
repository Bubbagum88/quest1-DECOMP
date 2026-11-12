package X;

/* renamed from: X.0Vc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C07530Vc implements Comparable<C07530Vc> {
    public int A00;
    public long A01;
    public Object A02;
    public final AnonymousClass063 A03;

    public C07530Vc(AnonymousClass063 anonymousClass063) {
        this.A03 = anonymousClass063;
    }

    @Override // java.lang.Comparable
    public final /* bridge */ /* synthetic */ int compareTo(C07530Vc c07530Vc) {
        C07530Vc c07530Vc2 = c07530Vc;
        Object obj = this.A02;
        if ((obj == null) != (c07530Vc2.A02 == null)) {
            return obj != null ? -1 : 1;
        }
        if (obj == null) {
            return 0;
        }
        int i = this.A00 - c07530Vc2.A00;
        return i == 0 ? (this.A01 > c07530Vc2.A01 ? 1 : (this.A01 == c07530Vc2.A01 ? 0 : -1)) : i;
    }
}
