package X;

/* renamed from: X.0Il, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Il extends C0ZB {
    public final C0ZB A00;
    public final C0ZB A01;

    @Override // X.C0ZB
    public final String A00(String str) {
        return this.A00.A00(this.A01.A00(str));
    }

    public final String toString() {
        StringBuilder A0h = AnonymousClass000.A0h("[ChainedTransformer(");
        A0h.append(this.A00);
        A0h.append(", ");
        A0h.append(this.A01);
        return AnonymousClass000.A0P(")]", A0h);
    }

    public C0Il(C0ZB c0zb, C0ZB c0zb2) {
        this.A00 = c0zb;
        this.A01 = c0zb2;
    }
}
