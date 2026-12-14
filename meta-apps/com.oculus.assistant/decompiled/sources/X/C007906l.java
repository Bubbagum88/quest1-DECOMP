package X;

/* renamed from: X.06l, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C007906l implements InterfaceC01580Bk, C0Q3, C0BI {
    public C0QH A00 = null;
    public C0D3 A01 = null;
    public final ComponentCallbacksC008306r A02;
    public final C0Bj A03;

    public final void A00() {
        if (this.A00 == null) {
            this.A00 = new C0QH(this);
            this.A01 = new C0D3(this);
        }
    }

    public C007906l(ComponentCallbacksC008306r componentCallbacksC008306r, C0Bj c0Bj) {
        this.A02 = componentCallbacksC008306r;
        this.A03 = c0Bj;
    }

    @Override // X.C0BO
    public final C0BM A2i() {
        A00();
        return this.A00;
    }

    @Override // X.C0Q3
    public final C0D1 A31() {
        A00();
        return this.A01.A01;
    }

    @Override // X.InterfaceC01580Bk
    public final C0Bj A3J() {
        A00();
        return this.A03;
    }
}
