package X;

/* renamed from: X.0Gm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03870Gm implements C0H3 {
    public final int A00;
    public final long A01;
    public final Integer A02 = C1VU.A0Z;

    public C03870Gm(long j, int i) {
        this.A01 = j;
        this.A00 = i;
        if (j <= 0) {
            throw AnonymousClass000.A0V("Request bytes must be positive");
        }
    }

    @Override // X.C0H3
    public final Integer A5w() {
        return this.A02;
    }

    @Override // X.C0H3
    public final long A9D() {
        return this.A01;
    }
}
