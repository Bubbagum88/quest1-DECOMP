package kotlin;

import android.content.Context;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.inject.ProviderWithInjector;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.24t, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C24t<T> implements ProviderWithInjector<T>, AnonymousClass255, C25D {

    @Nullable
    public AnonymousClass255 mInjector;

    public static Context A00(C24t c24t) {
        Context context = C24y.A01.get();
        C24y.A00(c24t.mInjector.getScopeAwareInjector().A3Y());
        return context;
    }

    @Override // kotlin.AnonymousClass255
    public AnonymousClass255 getApplicationInjector() {
        return this.mInjector.getApplicationInjector();
    }

    @Override // kotlin.AnonymousClass255
    @java.lang.Deprecated
    public C24p getInjectorThreadStack() {
        return this.mInjector.getInjectorThreadStack();
    }

    /* JADX WARN: Incorrect return type in method signature: <T::LX/0ca;>(Ljava/lang/Class<+Ljava/lang/annotation/Annotation;>;)TT; */
    @Override // kotlin.AnonymousClass256
    public InterfaceC02630ca getScope(Class cls) {
        return this.mInjector.getScope(cls);
    }

    @Override // kotlin.AnonymousClass255
    @java.lang.Deprecated
    public C24m getScopeAwareInjector() {
        return this.mInjector.getScopeAwareInjector();
    }

    @VisibleForTesting
    public AnonymousClass256 getScopeAwareInjectorInternal() {
        return this.mInjector.getScopeAwareInjector();
    }

    @Override // kotlin.AnonymousClass255
    @java.lang.Deprecated
    public InterfaceC02640cb getScopeUnawareInjector() {
        return this.mInjector.getScopeUnawareInjector();
    }

    public void setInjector(AnonymousClass255 anonymousClass255) {
        this.mInjector = anonymousClass255;
    }

    @Nullable
    public Object getObjectForBindingId(int i) {
        C25B.A00();
        throw AnonymousClass002.A05(C03K.A05("Not Implemented. This should only be called from the test frameworks, and must be explicitly overridden\nName of injector: ", getClass().getCanonicalName()));
    }
}
