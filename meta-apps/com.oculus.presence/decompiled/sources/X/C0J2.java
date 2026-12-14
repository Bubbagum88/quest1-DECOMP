package X;

/* renamed from: X.0J2, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0J2 implements Comparable {
    public int A00;
    public C0J5 A01;

    @Override // java.lang.Comparable
    public final /* bridge */ /* synthetic */ int compareTo(Object obj) {
        int i = this.A00;
        int i2 = ((C0J2) obj).A00;
        if (i == i2) {
            return 0;
        }
        return i > i2 ? 1 : -1;
    }
}
