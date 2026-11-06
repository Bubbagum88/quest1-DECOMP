package X;

/* renamed from: X.1pE, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C37211pE {
    public final long A00;
    public final long A01;

    public C37211pE(long j, long j2) {
        if (j2 == 0) {
            this.A00 = 1L;
        } else {
            this.A01 = j;
            this.A00 = j2;
        }
    }

    public final String toString() {
        StringBuilder sbA0l = AnonymousClass000.A0l();
        sbA0l.append(this.A01);
        sbA0l.append("/");
        sbA0l.append(this.A00);
        return sbA0l.toString();
    }
}
