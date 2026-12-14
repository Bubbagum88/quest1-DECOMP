package kotlin;

/* loaded from: classes.dex */
public class JX<V> {
    public long A00;
    public final long A01;
    public final V A02;

    public JX(V v, long j) {
        this.A02 = v;
        long nanoTime = System.nanoTime();
        this.A00 = nanoTime;
        this.A01 = nanoTime + j;
    }
}
