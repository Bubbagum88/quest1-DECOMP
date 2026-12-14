package X;

/* renamed from: X.1Ch, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C14081Ch extends C1ED {
    public final C1ED A00;
    public final C1ED A01;

    @Override // X.C1ED
    public final String A00(String str) {
        return this.A00.A00(this.A01.A00(str));
    }

    public final String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("[ChainedTransformer(");
        A0O.append(this.A00);
        C0SA.A0e(A0O);
        A0O.append(this.A01);
        return AnonymousClass000.A0G(")]", A0O);
    }

    public C14081Ch(C1ED c1ed, C1ED c1ed2) {
        this.A00 = c1ed;
        this.A01 = c1ed2;
    }
}
