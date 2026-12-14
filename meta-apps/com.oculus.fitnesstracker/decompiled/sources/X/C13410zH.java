package X;

/* renamed from: X.0zH, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C13410zH extends AbstractC13490zP implements InterfaceC13610zb {
    public final Throwable A00;

    @Override // X.InterfaceC13610zb
    public final void A1k(Object obj) {
    }

    @Override // X.InterfaceC13610zb
    public final C12940yP A8A(Object obj, AbstractC13810zw abstractC13810zw) {
        C12940yP c12940yP = C13780zt.A00;
        if (abstractC13810zw == null) {
            return c12940yP;
        }
        throw AnonymousClass000.A0I("finishPrepare");
    }

    @Override // X.C13380zE
    public final String toString() {
        StringBuilder A0h = AnonymousClass000.A0h("Closed@");
        A0h.append(C06910gm.A0i(this));
        A0h.append('[');
        A0h.append(this.A00);
        return C06910gm.A0o(A0h, ']');
    }

    public C13410zH(Throwable th) {
        this.A00 = th;
    }

    @Override // X.InterfaceC13610zb
    public final /* bridge */ /* synthetic */ Object A3O() {
        return this;
    }
}
