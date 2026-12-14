package kotlin;

import android.content.Context;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.inject.ProviderWithInjector;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.98, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class AnonymousClass98<T> implements ProviderWithInjector<T>, GL, PA {

    @Nullable
    public GL mInjector;

    @Override // kotlin.GL
    public GL getApplicationInjector() {
        return this.mInjector.getApplicationInjector();
    }

    @Override // kotlin.GL
    @java.lang.Deprecated
    public C0116Oi getInjectorThreadStack() {
        return this.mInjector.getInjectorThreadStack();
    }

    /* JADX WARN: Incorrect return type in method signature: <T::LX/P6;>(Ljava/lang/Class<+Ljava/lang/annotation/Annotation;>;)TT; */
    @Override // kotlin.InterfaceC0115Og
    public P6 getScope(Class cls) {
        return this.mInjector.getScope(cls);
    }

    @Override // kotlin.GL
    @java.lang.Deprecated
    public AnonymousClass95 getScopeAwareInjector() {
        return this.mInjector.getScopeAwareInjector();
    }

    @VisibleForTesting
    public InterfaceC0115Og getScopeAwareInjectorInternal() {
        return this.mInjector.getScopeAwareInjector();
    }

    @Override // kotlin.GL
    @java.lang.Deprecated
    public AnonymousClass47 getScopeUnawareInjector() {
        return this.mInjector.getScopeUnawareInjector();
    }

    public static Context A00(AnonymousClass98 anonymousClass98) {
        Context A00 = AnonymousClass97.A00();
        AnonymousClass97.A01(anonymousClass98.mInjector.getScopeAwareInjector().A1B());
        return A00;
    }

    @Nullable
    public Object getObjectForBindingId(int i) {
        Ex.A00();
        throw new RuntimeException(AnonymousClass00.A0G(getClass().getCanonicalName(), AnonymousClass00.A0M("Not Implemented. This should only be called from the test frameworks, and must be explicitly overridden\nName of injector: ")));
    }

    public void setInjector(GL gl) {
        this.mInjector = gl;
    }
}
