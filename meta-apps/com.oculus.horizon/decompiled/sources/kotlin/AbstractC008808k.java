package kotlin;

import android.content.Context;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.inject.ProviderWithInjector;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.08k, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC008808k<T> implements ProviderWithInjector<T>, InterfaceC04240eO, C0UL {

    @Nullable
    public InterfaceC04240eO mInjector;

    @Override // kotlin.InterfaceC04240eO
    public InterfaceC04240eO getApplicationInjector() {
        return this.mInjector.getApplicationInjector();
    }

    @Override // kotlin.InterfaceC04240eO
    @java.lang.Deprecated
    public C02700Tt getInjectorThreadStack() {
        return this.mInjector.getInjectorThreadStack();
    }

    /* JADX WARN: Incorrect return type in method signature: <T::LX/0UH;>(Ljava/lang/Class<+Ljava/lang/annotation/Annotation;>;)TT; */
    @Override // kotlin.InterfaceC02690Tr
    public C0UH getScope(Class cls) {
        return this.mInjector.getScope(cls);
    }

    @Override // kotlin.InterfaceC04240eO
    @java.lang.Deprecated
    public InterfaceC008608d getScopeAwareInjector() {
        return this.mInjector.getScopeAwareInjector();
    }

    @VisibleForTesting
    public InterfaceC02690Tr getScopeAwareInjectorInternal() {
        return this.mInjector.getScopeAwareInjector();
    }

    @Override // kotlin.InterfaceC04240eO
    @java.lang.Deprecated
    public C002703h getScopeUnawareInjector() {
        return this.mInjector.getScopeUnawareInjector();
    }

    public void setInjector(InterfaceC04240eO interfaceC04240eO) {
        this.mInjector = interfaceC04240eO;
    }

    public static Context A00(AbstractC008808k abstractC008808k) {
        Context contextA00 = C08f.A00();
        C08f.A01(abstractC008808k.mInjector.getScopeAwareInjector().A2z());
        return contextA00;
    }

    @Nullable
    public Object getObjectForBindingId(int i) {
        C0iQ.A00();
        throw AnonymousClass001.A01(AnonymousClass000.A0U(getClass().getCanonicalName(), AnonymousClass000.A0e("Not Implemented. This should only be called from the test frameworks, and must be explicitly overridden\nName of injector: ")));
    }
}
