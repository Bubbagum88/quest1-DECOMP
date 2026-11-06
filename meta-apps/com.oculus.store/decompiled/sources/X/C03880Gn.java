package X;

/* renamed from: X.0Gn, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03880Gn implements C0H3 {
    public final long A00;
    public final long A01;
    public final Integer A02;

    public C03880Gn(Integer num, long j, long j2) {
        this.A01 = j;
        this.A00 = j2;
        this.A02 = num;
        if (j <= 0) {
            throw AnonymousClass000.A0V("Request bytes must be positive");
        }
        if (j2 <= 0) {
            throw AnonymousClass000.A0V("Exact media duration must be positive");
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
