package X;

/* renamed from: X.15b, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C229315b {
    public final long A00;
    public final long A01;
    public final String A02;

    public C229315b(long j, String str, long j2) {
        if (j < 0) {
            throw AnonymousClass000.A0V("minDelayMs < 0");
        }
        if (j2 < 0) {
            throw AnonymousClass000.A0V("maxDelayMs < 0");
        }
        if (j > j2) {
            throw AnonymousClass000.A0V(AbstractC10410d4.A0N("minDelay=", "; maxDelay=", j, j2));
        }
        this.A01 = j;
        this.A00 = j2;
        this.A02 = str;
    }
}
