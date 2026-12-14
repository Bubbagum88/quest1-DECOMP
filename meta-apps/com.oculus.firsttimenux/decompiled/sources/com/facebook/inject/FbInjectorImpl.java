package com.facebook.inject;

import android.content.Context;
import com.facebook.debug.tracer.Tracer;
import com.facebook.infer.annotation.Assertions;
import com.facebook.ultralight.UL;
import java.lang.annotation.Annotation;
import java.util.Map;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public final class FbInjectorImpl extends AbstractInjector implements ScopeUnawareInjector, StaticBindingInterceptor {
    private final Context mAppContext;
    private final ContextScopeAwareInjector mAppContextScopeAwareInjector;
    private boolean mInitialized;
    private final Map<Class<? extends Annotation>, Scope> mScopeMap;

    @Nullable
    private StaticBindingInterceptor mTestingStaticBindingInterceptor;
    private boolean mClearedOutForTest = false;
    private final ThreadLocal<InjectorThreadStack> mInjectorStack = new ThreadLocal<InjectorThreadStack>() { // from class: com.facebook.inject.FbInjectorImpl.1
        @Override // java.lang.ThreadLocal
        protected final /* bridge */ /* synthetic */ InjectorThreadStack initialValue() {
            return new InjectorThreadStack(FbInjectorImpl.this.mAppContext);
        }
    };

    @Override // com.facebook.inject.InjectorLike
    public final ScopeUnawareInjector getScopeUnawareInjector() {
        return this;
    }

    FbInjectorImpl(Context context) {
        Tracer.startTracer("FbInjectorImpl.init");
        try {
            this.mAppContext = context.getApplicationContext();
            this.mAppContextScopeAwareInjector = new ContextScopeAwareInjector(this, context);
            if (context == context.getApplicationContext()) {
                this.mScopeMap = UL.InitModule.getScopes(this);
                this.mInitialized = true;
                return;
            }
            throw new IllegalArgumentException();
        } finally {
            Tracer.stopTracer();
        }
    }

    @Override // com.facebook.inject.Injector
    public final <T extends Scope> T getScope(Class<? extends Annotation> cls) {
        return (T) Assertions.assertNotNull(this.mScopeMap.get(cls));
    }

    @Override // com.facebook.inject.InjectorLike
    public final InjectorThreadStack getInjectorThreadStack() {
        return this.mInjectorStack.get();
    }

    @Override // com.facebook.inject.InjectorLike
    public final InjectorLike getApplicationInjector() {
        return this.mAppContextScopeAwareInjector;
    }

    @Override // com.facebook.inject.StaticBindingInterceptor
    public final Object getObjectForBindingId(int i) {
        StaticBindingInterceptor staticBindingInterceptor = this.mTestingStaticBindingInterceptor;
        if (staticBindingInterceptor == null) {
            return null;
        }
        return staticBindingInterceptor.getObjectForBindingId(i);
    }

    @Override // com.facebook.inject.InjectorLike
    @Deprecated
    public final ScopeAwareInjector getScopeAwareInjector() {
        if (!this.mInitialized) {
            throw new RuntimeException("Called injector during binding");
        }
        if (!this.mClearedOutForTest) {
            InjectorThreadStack injectorThreadStack = getInjectorThreadStack();
            ScopeAwareInjector scopeAwareInjector = injectorThreadStack.mScopeAwareInjectorStack.isEmpty() ? null : (ScopeAwareInjector) injectorThreadStack.mScopeAwareInjectorStack.get(injectorThreadStack.mScopeAwareInjectorStack.size() - 1);
            if (scopeAwareInjector != null) {
                return scopeAwareInjector;
            }
            throw new IllegalStateException("Should never call getScopeAwareInjector without an active ThreadStack");
        }
        throw new IllegalStateException("It looks like the bindings map has been cleared. This might happen insome tests that use AppInjectors.clearBindings(), but also havebackground threads or asynchronous handlers that are accessing theinjector after that call.\n");
    }
}
