package com.facebook.inject;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.testenv.TestEnvironment;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class AbstractProvider<T> implements InjectorLike, ProviderWithInjector<T>, StaticBindingInterceptor {

    @Nullable
    private InjectorLike mInjector;

    public void setInjector(InjectorLike injectorLike) {
        this.mInjector = injectorLike;
    }

    /* JADX WARN: Incorrect return type in method signature: <T::Lcom/facebook/inject/Scope;>(Ljava/lang/Class<+Ljava/lang/annotation/Annotation;>;)TT; */
    @Override // com.facebook.inject.Injector
    public Scope getScope(Class cls) {
        return this.mInjector.getScope(cls);
    }

    @Override // com.facebook.inject.InjectorLike
    @Deprecated
    public ScopeUnawareInjector getScopeUnawareInjector() {
        return this.mInjector.getScopeUnawareInjector();
    }

    @Override // com.facebook.inject.InjectorLike
    @Deprecated
    public ScopeAwareInjector getScopeAwareInjector() {
        return this.mInjector.getScopeAwareInjector();
    }

    @Override // com.facebook.inject.InjectorLike
    @Deprecated
    public InjectorThreadStack getInjectorThreadStack() {
        return this.mInjector.getInjectorThreadStack();
    }

    @Override // com.facebook.inject.InjectorLike
    public InjectorLike getApplicationInjector() {
        return this.mInjector.getApplicationInjector();
    }

    protected Injector getScopeAwareInjectorInternal() {
        return this.mInjector.getScopeAwareInjector();
    }

    @Override // com.facebook.inject.StaticBindingInterceptor
    @Nullable
    public Object getObjectForBindingId(int i) {
        if (TestEnvironment.isTest()) {
            InjectorLike injectorLike = this.mInjector;
            if (injectorLike instanceof StaticBindingInterceptor) {
                return ((StaticBindingInterceptor) injectorLike).getObjectForBindingId(i);
            }
        }
        throw new RuntimeException("Not Implemented. This should only be called from the test frameworks, and must be explicitly overridden\nName of injector: " + getClass().getCanonicalName());
    }
}
