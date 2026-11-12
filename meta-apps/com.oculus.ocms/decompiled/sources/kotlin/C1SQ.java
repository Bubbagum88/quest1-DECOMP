package kotlin;

/* renamed from: X.1SQ, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1SQ<V> {
    public long A00;
    public final long A01;
    public final V A02;

    public C1SQ(V v, long j) {
        this.A02 = v;
        long jNanoTime = System.nanoTime();
        this.A00 = jNanoTime;
        this.A01 = jNanoTime + j;
    }
}
