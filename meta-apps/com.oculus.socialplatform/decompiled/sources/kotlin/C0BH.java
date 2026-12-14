package kotlin;

/* renamed from: X.0BH, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0BH<T> extends C0k3 implements C13D<T> {
    public final InterfaceC068113u<T> A00;

    @Override // kotlin.C0k3
    public final void A04(AnonymousClass145 anonymousClass145) {
        this.A00.A9R(new C03400ic(anonymousClass145));
    }

    @Override // kotlin.C13D
    public final AbstractC04200jz<T> A2k() {
        final InterfaceC068113u<T> interfaceC068113u = this.A00;
        return new C0BW<T, T>(interfaceC068113u) { // from class: X.05B
            @Override // kotlin.AbstractC04200jz
            public final void A0T(InterfaceC068013t<? super T> interfaceC068013t) {
                this.A00.A9R(new C03410id(interfaceC068013t));
            }
        };
    }

    public C0BH(InterfaceC068113u<T> interfaceC068113u) {
        this.A00 = interfaceC068113u;
    }
}
