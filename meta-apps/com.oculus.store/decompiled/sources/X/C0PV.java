package X;

/* renamed from: X.0PV, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0PV extends C0PT<C0PV> implements Comparable<C0PV> {
    public final int A00;
    public final int A01;

    public C0PV(C0MG c0mg, C07390Un c07390Un, int i, int i2, int i3) {
        int i4;
        super(c0mg, i, i2);
        int i5 = i3 & 7;
        this.A01 = (i5 == 4 || (c07390Un.A0F && i5 == 3)) ? 1 : 0;
        C0SU c0su = this.A02;
        int i6 = c0su.A0Q;
        int i7 = -1;
        if (i6 != -1 && (i4 = c0su.A0D) != -1) {
            i7 = i6 * i4;
        }
        this.A00 = i7;
    }

    @Override // java.lang.Comparable
    public final /* bridge */ /* synthetic */ int compareTo(C0PV c0pv) {
        int i = this.A00;
        int i2 = c0pv.A00;
        if (i == i2) {
            return 0;
        }
        return i < i2 ? -1 : 1;
    }
}
