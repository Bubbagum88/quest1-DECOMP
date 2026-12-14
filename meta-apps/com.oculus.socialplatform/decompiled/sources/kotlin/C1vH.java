package kotlin;

/* renamed from: X.1vH, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1vH extends C59N {
    public final C59N A00;
    public final C59N A01;

    @Override // kotlin.C59N
    public final String A01(String str) {
        return this.A00.A01(this.A01.A01(str));
    }

    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("[ChainedTransformer(");
        A0j.append(this.A00);
        C1Gf.A0e(A0j);
        A0j.append(this.A01);
        return AnonymousClass001.A0Z(")]", A0j);
    }

    public C1vH(C59N c59n, C59N c59n2) {
        this.A00 = c59n;
        this.A01 = c59n2;
    }
}
