package kotlin;

/* renamed from: X.0Ns, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C02190Ns<V> {
    public long A00;
    public final long A01;
    public final V A02;

    public C02190Ns(V v, long j) {
        this.A02 = v;
        long jNanoTime = System.nanoTime();
        this.A00 = jNanoTime;
        this.A01 = jNanoTime + j;
    }
}
