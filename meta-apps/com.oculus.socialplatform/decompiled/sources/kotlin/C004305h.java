package kotlin;

/* renamed from: X.05h, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C004305h<T, U> extends C0BW<T, U> {
    public final int A00;
    public final C13M<? super T, ? extends InterfaceC068113u<? extends U>> A01;
    public final C12g A02;

    @Override // kotlin.AbstractC04200jz
    public final void A0T(InterfaceC068013t<? super U> interfaceC068013t) {
        InterfaceC068113u<T> interfaceC068113u = super.A00;
        C13M<? super T, ? extends InterfaceC068113u<? extends U>> c13m = this.A01;
        if (AnonymousClass130.A00(interfaceC068113u, interfaceC068013t, c13m)) {
            return;
        }
        C12g c12g = this.A02;
        if (c12g == C12g.IMMEDIATE) {
            interfaceC068113u.A9R(new C03520io(new C02960hk(interfaceC068013t), c13m, this.A00));
        } else {
            interfaceC068113u.A9R(new C03540iq(interfaceC068013t, c13m, this.A00, AnonymousClass001.A1Z(c12g, C12g.END)));
        }
    }

    /* JADX WARN: Incorrect types in method signature: (LX/13u<TT;>;LX/13M<-TT;+LX/13u<+TU;>;>;ILX/12g;)V */
    public C004305h(InterfaceC068113u interfaceC068113u, C13M c13m, C12g c12g, int i) {
        super(interfaceC068113u);
        this.A01 = c13m;
        this.A02 = c12g;
        this.A00 = Math.max(8, i);
    }
}
