package kotlin;

import android.content.Context;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.inject.ProviderWithInjector;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0FC, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0FC<T> implements ProviderWithInjector<T>, InterfaceC02600Ui, InterfaceC01710Nr {

    @Nullable
    public InterfaceC02600Ui mInjector;

    @Override // kotlin.InterfaceC02600Ui
    public InterfaceC02600Ui getApplicationInjector() {
        return this.mInjector.getApplicationInjector();
    }

    @Override // kotlin.InterfaceC02600Ui
    @java.lang.Deprecated
    public C0NP getInjectorThreadStack() {
        return this.mInjector.getInjectorThreadStack();
    }

    /* JADX WARN: Incorrect return type in method signature: <T::LX/0Nn;>(Ljava/lang/Class<+Ljava/lang/annotation/Annotation;>;)TT; */
    @Override // kotlin.C0NN
    public InterfaceC01690Nn getScope(Class cls) {
        return this.mInjector.getScope(cls);
    }

    @Override // kotlin.InterfaceC02600Ui
    @java.lang.Deprecated
    public C0F8 getScopeAwareInjector() {
        return this.mInjector.getScopeAwareInjector();
    }

    @VisibleForTesting
    public C0NN getScopeAwareInjectorInternal() {
        return this.mInjector.getScopeAwareInjector();
    }

    @Override // kotlin.InterfaceC02600Ui
    @java.lang.Deprecated
    public C05u getScopeUnawareInjector() {
        return this.mInjector.getScopeUnawareInjector();
    }

    public static Context A00(C0FC c0fc) {
        Context contextA00 = C0FB.A00();
        C0FB.A01(c0fc.mInjector.getScopeAwareInjector().A2w());
        return contextA00;
    }

    @Nullable
    public Object getObjectForBindingId(int i) {
        AnonymousClass050.A00();
        throw new RuntimeException(AnonymousClass000.A0Q(getClass().getCanonicalName(), AnonymousClass000.A0X("Not Implemented. This should only be called from the test frameworks, and must be explicitly overridden\nName of injector: ")));
    }

    public void setInjector(InterfaceC02600Ui interfaceC02600Ui) {
        this.mInjector = interfaceC02600Ui;
    }
}
