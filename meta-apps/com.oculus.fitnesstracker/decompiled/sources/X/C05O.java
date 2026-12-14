package X;

/* renamed from: X.05O, reason: invalid class name */
/* loaded from: classes.dex */
public final class C05O extends C007008t {
    public final String A00;

    @Override // X.C007008t, X.AbstractC04080Zy
    public final /* bridge */ /* synthetic */ AbstractC04080Zy A00(C0LQ c0lq) {
        return super.A00 == c0lq ? this : new C05O(c0lq, this.A01, this.A00);
    }

    @Override // X.C007008t
    /* renamed from: A0A */
    public final /* bridge */ /* synthetic */ C007008t A00(C0LQ c0lq) {
        return super.A00 == c0lq ? this : new C05O(c0lq, this.A01, this.A00);
    }

    public C05O(C0LQ c0lq, C0a0 c0a0, String str) {
        super(c0lq, c0a0);
        this.A00 = str;
    }

    @Override // X.C007008t, X.AbstractC04080Zy
    public final void A03(C0MM c0mm, Object obj) {
        c0mm.A0K();
        String str = this.A00;
        String A4P = this.A01.A4P(obj);
        c0mm.A0V(str);
        c0mm.A0Z(A4P);
    }

    @Override // X.C007008t, X.AbstractC04080Zy
    public final void A08(C0MM c0mm, Object obj, String str) {
        c0mm.A0K();
        c0mm.A0V(this.A00);
        c0mm.A0Z(str);
    }

    @Override // X.C007008t, X.AbstractC04080Zy
    public final void A06(C0MM c0mm, Object obj) {
        c0mm.A0H();
    }

    @Override // X.C007008t, X.AbstractC04080Zy
    public final void A09(C0MM c0mm, Object obj, String str) {
        c0mm.A0H();
    }
}
