package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.inject.AssistedProviderWithInjector;

/* JADX WARN: Unexpected interfaces in signature: [X.0UL] */
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.08m, reason: invalid class name */
/* loaded from: classes.dex */
public class C08m<T> implements InterfaceC04240eO, AssistedProviderWithInjector<T> {
    public InterfaceC04240eO mInjector;

    @Override // kotlin.InterfaceC04240eO
    public final InterfaceC04240eO getApplicationInjector() {
        return this.mInjector.getApplicationInjector();
    }

    @Override // kotlin.InterfaceC04240eO
    @java.lang.Deprecated
    public final C02700Tt getInjectorThreadStack() {
        return this.mInjector.getInjectorThreadStack();
    }

    /* JADX WARN: Incorrect return type in method signature: <T::LX/0UH;>(Ljava/lang/Class<+Ljava/lang/annotation/Annotation;>;)TT; */
    @Override // kotlin.InterfaceC02690Tr
    public final C0UH getScope(Class cls) {
        return this.mInjector.getScope(cls);
    }

    @Override // kotlin.InterfaceC04240eO
    @java.lang.Deprecated
    public final InterfaceC008608d getScopeAwareInjector() {
        return this.mInjector.getScopeAwareInjector();
    }

    @Override // kotlin.InterfaceC04240eO
    @java.lang.Deprecated
    public final C002703h getScopeUnawareInjector() {
        return this.mInjector.getScopeUnawareInjector();
    }

    public C08m(InterfaceC04240eO interfaceC04240eO) {
        this.mInjector = interfaceC04240eO.getScopeAwareInjector();
    }
}
