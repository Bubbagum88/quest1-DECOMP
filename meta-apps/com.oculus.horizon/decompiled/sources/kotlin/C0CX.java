package kotlin;

/* renamed from: X.0CX, reason: invalid class name */
/* loaded from: classes.dex */
public class C0CX<V> implements Comparable<C0CX<V>> {
    public final long A00;
    public final C05y<V> A01;

    @Override // java.lang.Comparable
    public final /* bridge */ /* synthetic */ int compareTo(Object obj) {
        return Long.valueOf(this.A00).compareTo(Long.valueOf(((C0CX) obj).A00));
    }

    public C0CX(C05y<V> c05y, long j) {
        this.A01 = c05y;
        this.A00 = j;
    }
}
