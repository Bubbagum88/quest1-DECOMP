package kotlin;

/* renamed from: X.2G9, reason: invalid class name */
/* loaded from: classes2.dex */
public class C2G9<V> {
    public long A00;
    public final long A01;
    public final V A02;

    public C2G9(V v, long j) {
        this.A02 = v;
        long nanoTime = System.nanoTime();
        this.A00 = nanoTime;
        this.A01 = nanoTime + j;
    }
}
