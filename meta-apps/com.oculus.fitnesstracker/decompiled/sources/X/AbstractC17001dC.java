package X;

import javax.inject.Provider;

/* renamed from: X.1dC, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC17001dC implements Provider {
    public final InterfaceC17041dK A00;
    public final C1dW A01;

    public abstract Object A00(InterfaceC17041dK interfaceC17041dK);

    @Override // javax.inject.Provider
    public final Object get() {
        C0In scopeUnawareInjector = this.A00.getScopeUnawareInjector();
        C1dW c1dW = this.A01;
        C16971d8 c16971d8 = (C16971d8) c1dW;
        C16981d9 injectorThreadStack = c16971d8.getInjectorThreadStack();
        injectorThreadStack.A01.add(c16971d8.A00);
        injectorThreadStack.A02.add(c16971d8);
        ThreadLocal threadLocal = AbstractC16961d6.A01;
        Object obj = threadLocal.get();
        threadLocal.set(((C16971d8) c1dW.getScopeAwareInjector()).A00);
        try {
            return A00(scopeUnawareInjector);
        } finally {
            c1dW.A2R(injectorThreadStack);
            threadLocal.set(obj);
        }
    }

    public AbstractC17001dC(InterfaceC17041dK interfaceC17041dK) {
        this.A00 = interfaceC17041dK;
        this.A01 = interfaceC17041dK.getScopeAwareInjector();
    }
}
