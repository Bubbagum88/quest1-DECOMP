package kotlin;

/* renamed from: X.0gz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05250gz {
    public final C2To A02;
    public final Object A03;
    public char[] A01 = null;
    public char[] A00 = null;

    public final C2Tm A00() {
        return new C2Tm(this.A02);
    }

    public final void A01(char[] cArr) {
        if (cArr != this.A00) {
            throw AnonymousClass000.A0H("Trying to release buffer not owned by the context");
        }
        this.A00 = null;
        this.A02.A00(AnonymousClass004.A08, cArr);
    }

    public C05250gz(C2To c2To, Object obj) {
        this.A02 = c2To;
        this.A03 = obj;
    }
}
