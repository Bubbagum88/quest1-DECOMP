package com.facebook.inject;

import android.annotation.SuppressLint;
import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.inject.annotations.SkipStaticInjectorParsing;
import com.facebook.testenv.TestEnvironment;
import com.facebook.ultralight.UL;
import java.util.Set;
import javax.annotation.Nullable;

@SkipStaticInjectorParsing
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class Ultralight {
    public static final ThreadLocal<InjectorThreadStack> sTemporaryInjectorStack = new ThreadLocal<InjectorThreadStack>() { // from class: com.facebook.inject.Ultralight.1
        /* JADX INFO: Access modifiers changed from: protected */
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // java.lang.ThreadLocal
        public InjectorThreadStack initialValue() {
            return new InjectorThreadStack(FbInjector.getApplication());
        }
    };

    public interface UlLazy extends com.facebook.inject.Lazy {
    }

    public static void pushTemporaryInjector(InjectorLike injectorLike) {
        sTemporaryInjectorStack.get().pushInjector(injectorLike.getScopeAwareInjector());
    }

    public static void popTemporaryInjector() {
        try {
            sTemporaryInjectorStack.get().popInjector();
        } catch (IllegalStateException e) {
            if (!TestEnvironment.isTest()) {
                throw e;
            }
        }
    }

    public static void beforeOldApiInjection(InjectorLike injectorLike) {
        pushTemporaryInjector(injectorLike);
    }

    public static void afterOldApiInjection() {
        popTemporaryInjector();
    }

    public static InjectorLike getInjector(@Nullable InjectionContext injectionContext) {
        if (injectionContext != null && injectionContext.injector != null) {
            return injectionContext.injector;
        }
        InjectorThreadStack injectorThreadStack = sTemporaryInjectorStack.get();
        ScopeAwareInjector scopeAwareInjector = injectorThreadStack == null ? null : injectorThreadStack.getScopeAwareInjector();
        return scopeAwareInjector == null ? FbInjector.get(FbInjector.getApplication()) : scopeAwareInjector;
    }

    @SuppressLint({"BadArgument-FbInjector#get-0"})
    public static <T> T getEager(int i, Context context) {
        return (T) getEager(i, null, context);
    }

    public static <T> T getEager(int i, @Nullable InjectionContext injectionContext) {
        return (T) getEager(i, injectionContext, null);
    }

    public static <T> T getEager(int i, @Nullable InjectionContext injectionContext, @Nullable Context context) throws Throwable {
        Object objEnterPreamble;
        ScopeAwareInjector scopeAwareInjector = (ScopeAwareInjector) (context != null ? FbInjector.get(context) : getInjector(injectionContext));
        try {
            objEnterPreamble = scopeAwareInjector.enterPreamble();
        } catch (Throwable th) {
            th = th;
            objEnterPreamble = null;
        }
        try {
            T t = (T) UL.factorymap.get(i, scopeAwareInjector.getScopeUnawareInjector(), null);
            scopeAwareInjector.exitPostamble(objEnterPreamble);
            return t;
        } catch (Throwable th2) {
            th = th2;
            scopeAwareInjector.exitPostamble(objEnterPreamble);
            throw th;
        }
    }

    public static <T> com.facebook.inject.Lazy<T> get(int i, @Nullable InjectionContext injectionContext) {
        return new Lazy(i, injectionContext);
    }

    public static <T> com.facebook.inject.Lazy<T> get(int i, Context context) {
        return new Lazy(i, context);
    }

    public static <T> Set<T> getMultibind(int i, @Nullable InjectionContext injectionContext) {
        return (Set) getEager(i, injectionContext, null);
    }

    @SkipStaticInjectorParsing
    private static class Lazy<T> implements UlLazy<T> {
        private final int mBindingId;

        @Nullable
        private Context mContext;

        @Nullable
        private InjectableComponentWithContext mInjectableComponentWithContext;

        @Nullable
        private InjectionContext mInjectionContext;
        private volatile T mInstance;

        private Lazy(int i, @Nullable InjectionContext injectionContext) {
            InjectionContext injectionContext2;
            this.mBindingId = i;
            if (injectionContext == null) {
                ScopeAwareInjector scopeAwareInjector = Ultralight.sTemporaryInjectorStack.get().getScopeAwareInjector();
                if (scopeAwareInjector == null) {
                    injectionContext2 = new InjectionContext(0, FbInjector.get(FbInjector.getApplication()));
                } else {
                    injectionContext2 = new InjectionContext(0, scopeAwareInjector);
                }
                this.mInjectionContext = injectionContext2;
            } else {
                this.mInjectionContext = injectionContext;
            }
            this.mContext = null;
            this.mInjectableComponentWithContext = null;
        }

        private Lazy(int i, Context context) {
            this.mBindingId = i;
            this.mInjectionContext = null;
            this.mContext = context;
            this.mInjectableComponentWithContext = null;
        }

        @Override // com.facebook.inject.Lazy, javax.inject.Provider
        public T get() {
            if (this.mInstance == null) {
                synchronized (this) {
                    if (this.mInstance == null) {
                        Context context = this.mContext;
                        if (context == null && this.mInjectionContext == null && this.mInjectableComponentWithContext != null && (context = this.mInjectableComponentWithContext.getContext()) == null) {
                            throw new IllegalStateException("Trying to inject an object without a valid context.  If this is in a fragment, you might be trying to inject stuff before the context is set!");
                        }
                        this.mInstance = (T) Ultralight.getEager(this.mBindingId, this.mInjectionContext, context);
                    }
                }
            }
            return this.mInstance;
        }
    }
}
