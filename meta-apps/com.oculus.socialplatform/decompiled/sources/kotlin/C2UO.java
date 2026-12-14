package kotlin;

/* renamed from: X.2UO, reason: invalid class name */
/* loaded from: classes2.dex */
public class C2UO {
    public final long A00;
    public final long A01;

    public C2UO(long j, long j2) {
        if (j2 == 0) {
            this.A00 = 1L;
        } else {
            this.A01 = j;
            this.A00 = j2;
        }
    }

    public final String toString() {
        StringBuilder A0g = AnonymousClass001.A0g();
        A0g.append(this.A01);
        A0g.append("/");
        return C1Gf.A0R(A0g, this.A00);
    }
}
