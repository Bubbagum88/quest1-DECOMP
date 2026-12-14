package X;

import javax.inject.Provider;

/* renamed from: X.1hW, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC04181hW implements Provider, InterfaceC04171hV, InterfaceC04581ie {
    public InterfaceC04171hV mInjector;

    @Override // X.InterfaceC04171hV
    public final C03961h8 A2W() {
        return this.mInjector.A2W();
    }

    @Override // X.InterfaceC04171hV
    public final C04011hE A2z() {
        return this.mInjector.A2z();
    }

    @Override // X.InterfaceC04171hV
    public final C0Pb A31() {
        return this.mInjector.A31();
    }

    public static Object A00(AbstractC04181hW abstractC04181hW, ThreadLocal threadLocal) {
        Object obj = threadLocal.get();
        threadLocal.set(abstractC04181hW.mInjector.A2z().A00);
        return obj;
    }
}
