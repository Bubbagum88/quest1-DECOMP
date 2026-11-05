package kotlin;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import javax.inject.Provider;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0fE, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0fE<T> implements Provider<T> {
    public final InterfaceC04240eO A00;
    public final InterfaceC008608d A01;

    public abstract T A00(InterfaceC04240eO interfaceC04240eO);

    @Override // javax.inject.Provider
    public final T get() {
        C002703h scopeUnawareInjector = this.A00.getScopeUnawareInjector();
        InterfaceC008608d interfaceC008608d = this.A01;
        Object objA2L = interfaceC008608d.A2L();
        Context contextA00 = C08f.A00();
        C08f.A01(interfaceC008608d.getScopeAwareInjector().A2z());
        try {
            return A00(scopeUnawareInjector);
        } finally {
            interfaceC008608d.A2N(objA2L);
            C08f.A01(contextA00);
        }
    }

    public C0fE(InterfaceC04240eO interfaceC04240eO) {
        this.A00 = interfaceC04240eO;
        this.A01 = interfaceC04240eO.getScopeAwareInjector();
    }
}
