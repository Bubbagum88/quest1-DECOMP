package X;

import javax.inject.Provider;

/* renamed from: X.1dB, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC16991dB implements Provider, InterfaceC17041dK, InterfaceC17121dd {
    public InterfaceC17041dK mInjector;

    @Override // X.InterfaceC17041dK
    public InterfaceC17041dK getApplicationInjector() {
        return this.mInjector.getApplicationInjector();
    }

    @Override // X.InterfaceC17041dK
    @Deprecated
    public C16981d9 getInjectorThreadStack() {
        return this.mInjector.getInjectorThreadStack();
    }

    @Override // X.InterfaceC16941cS
    public InterfaceC01920Im getScope(Class cls) {
        return this.mInjector.getScope(cls);
    }

    @Override // X.InterfaceC17041dK
    @Deprecated
    public C1dW getScopeAwareInjector() {
        return this.mInjector.getScopeAwareInjector();
    }

    public InterfaceC16941cS getScopeAwareInjectorInternal() {
        return this.mInjector.getScopeAwareInjector();
    }

    @Override // X.InterfaceC17041dK
    @Deprecated
    public C0In getScopeUnawareInjector() {
        return this.mInjector.getScopeUnawareInjector();
    }

    public void setInjector(InterfaceC17041dK interfaceC17041dK) {
        this.mInjector = interfaceC17041dK;
    }

    public Object getObjectForBindingId(int i) {
        AbstractC05300cm.A00();
        throw AnonymousClass001.A0I(C000200j.A0E("Not Implemented. This should only be called from the test frameworks, and must be explicitly overridden\nName of injector: ", getClass().getCanonicalName()));
    }
}
