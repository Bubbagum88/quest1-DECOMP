package X;

/* renamed from: X.1dA, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1dA extends C1dT implements InterfaceC17121dd {
    public final AbstractC16961d6 A00;

    @Override // X.InterfaceC17041dK
    public final C1dW getScopeAwareInjector() {
        return (C1dO) this;
    }

    @Override // X.C1dT, X.InterfaceC17041dK
    public final InterfaceC17041dK getApplicationInjector() {
        return this.A00.getApplicationInjector();
    }

    @Override // X.InterfaceC17041dK
    public final C16981d9 getInjectorThreadStack() {
        return this.A00.getInjectorThreadStack();
    }

    @Override // X.InterfaceC16941cS
    public final InterfaceC01920Im getScope(Class cls) {
        return this.A00.getScope(cls);
    }

    @Override // X.InterfaceC17041dK
    public final C0In getScopeUnawareInjector() {
        return this.A00.getScopeUnawareInjector();
    }

    public C1dA(AbstractC16961d6 abstractC16961d6) {
        this.A00 = abstractC16961d6;
    }
}
