package X;

/* renamed from: X.0ID, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0ID {
    public long A00;
    public final long A01;
    public final Object A02;

    public C0ID(Object obj, long j) {
        this.A02 = obj;
        long nanoTime = System.nanoTime();
        this.A00 = nanoTime;
        this.A01 = nanoTime + j;
    }
}
