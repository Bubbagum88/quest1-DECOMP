package kotlin;

/* renamed from: X.0BO, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0BO<T> extends AbstractC04140jt<T> implements C13D<T> {
    public final InterfaceC068113u<T> A00;

    @Override // kotlin.AbstractC04140jt
    public final void A0I(InterfaceC067813q<? super T> interfaceC067813q) {
        this.A00.A9R(new C03460ii(interfaceC067813q));
    }

    @Override // kotlin.C13D
    public final AbstractC04200jz<T> A2k() {
        final InterfaceC068113u<T> interfaceC068113u = this.A00;
        return new C0BW<T, T>(interfaceC068113u) { // from class: X.05L
            @Override // kotlin.AbstractC04200jz
            public final void A0T(InterfaceC068013t<? super T> interfaceC068013t) {
                this.A00.A9R(new C03470ij(interfaceC068013t));
            }
        };
    }

    public C0BO(InterfaceC068113u interfaceC068113u) {
        this.A00 = interfaceC068113u;
    }
}
