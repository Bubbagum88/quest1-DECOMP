package kotlin;

/* renamed from: X.1BV, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1BV {
    public final String A00;
    public final C0pw A01;
    public final C1sX A02;

    public final String A01() {
        C1sX c1sX = this.A02;
        Class<?> A06 = c1sX.A06();
        if (A06 == null) {
            return null;
        }
        return c1sX.A05().A4v(null, A06);
    }

    public final boolean A02() {
        return AnonymousClass001.A1W(this.A02.A06());
    }

    public C1BV(C0pw c0pw, C1sX c1sX) {
        this.A01 = c0pw;
        this.A02 = c1sX;
        this.A00 = c1sX.A0B();
    }

    public final C0pw A00() {
        return this.A01;
    }
}
