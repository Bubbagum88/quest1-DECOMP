package kotlin;

/* renamed from: X.2XC, reason: invalid class name */
/* loaded from: classes2.dex */
public class C2XC<V> implements Comparable<C2XC<V>> {
    public final long A00;
    public final C2X7<V> A01;

    @Override // java.lang.Comparable
    public final /* bridge */ /* synthetic */ int compareTo(Object obj) {
        return Long.valueOf(this.A00).compareTo(Long.valueOf(((C2XC) obj).A00));
    }

    public C2XC(C2X7<V> c2x7, long j) {
        this.A01 = c2x7;
        this.A00 = j;
    }
}
