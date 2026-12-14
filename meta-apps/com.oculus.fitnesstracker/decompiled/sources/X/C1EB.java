package X;

/* renamed from: X.1EB, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1EB {
    public final C1E4 A00;

    public static C1E4 A00(C1EB c1eb, int i) {
        C1E4 c1e4 = c1eb.A00;
        c1e4.A07((i << 3) | 2);
        return c1e4;
    }

    public final void A01(C1EE c1ee, Object obj, int i) {
        C1E4 c1e4 = this.A00;
        C1EM c1em = (C1EM) obj;
        c1e4.A07((i << 3) | 2);
        c1e4.A07(C1E1.A00(c1ee, c1em));
        c1ee.A8c(c1e4.A01, c1em);
    }

    public C1EB(C1E4 c1e4) {
        this.A00 = c1e4;
        c1e4.A01 = this;
    }
}
