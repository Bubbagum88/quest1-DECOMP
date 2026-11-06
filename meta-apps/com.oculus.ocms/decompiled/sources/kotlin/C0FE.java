package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.inject.AssistedProviderWithInjector;

/* JADX WARN: Unexpected interfaces in signature: [X.0Nr] */
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0FE, reason: invalid class name */
/* loaded from: classes.dex */
public class C0FE<T> implements InterfaceC02600Ui, AssistedProviderWithInjector<T> {
    public InterfaceC02600Ui mInjector;

    @Override // kotlin.InterfaceC02600Ui
    public final InterfaceC02600Ui getApplicationInjector() {
        return this.mInjector.getApplicationInjector();
    }

    @Override // kotlin.InterfaceC02600Ui
    @java.lang.Deprecated
    public final C0NP getInjectorThreadStack() {
        return this.mInjector.getInjectorThreadStack();
    }

    /* JADX WARN: Incorrect return type in method signature: <T::LX/0Nn;>(Ljava/lang/Class<+Ljava/lang/annotation/Annotation;>;)TT; */
    @Override // kotlin.C0NN
    public final InterfaceC01690Nn getScope(Class cls) {
        return this.mInjector.getScope(cls);
    }

    @Override // kotlin.InterfaceC02600Ui
    @java.lang.Deprecated
    public final C0F8 getScopeAwareInjector() {
        return this.mInjector.getScopeAwareInjector();
    }

    @Override // kotlin.InterfaceC02600Ui
    @java.lang.Deprecated
    public final C05u getScopeUnawareInjector() {
        return this.mInjector.getScopeUnawareInjector();
    }

    public C0FE(InterfaceC02600Ui interfaceC02600Ui) {
        this.mInjector = interfaceC02600Ui.getScopeAwareInjector();
    }
}
