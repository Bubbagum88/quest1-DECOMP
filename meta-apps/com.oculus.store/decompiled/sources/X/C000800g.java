package X;

/* renamed from: X.00g, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C000800g {
    public long A01;
    public final long A03;
    public long A00 = -1;
    public long A02 = -1;

    public C000800g(long j) {
        this.A03 = j;
        if (j <= 0) {
            throw AnonymousClass000.A0V("timeoutMs must be positive");
        }
    }
}
