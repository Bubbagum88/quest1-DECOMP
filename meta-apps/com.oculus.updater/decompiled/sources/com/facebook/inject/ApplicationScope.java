package com.facebook.inject;

import android.app.Application;
import android.content.Context;
import com.facebook.infer.annotation.Assertions;
import com.facebook.inject.Ultralight;
import com.facebook.inject.UltralightMultiBind;
import com.facebook.inject.annotations.SkipStaticInjectorParsing;
import com.facebook.ultralight.UL;
import java.util.concurrent.ConcurrentHashMap;
import javax.annotation.Nullable;

@ApplicationScoped
/* loaded from: classes.dex */
public class ApplicationScope implements Scope {
    private static final ConcurrentHashMap<Integer, Object> applicationScopedCache = new ConcurrentHashMap<>();
    private final Context mAppContext;
    private final FbInjector mInjector;
    private final ApplicationScopeAwareInjector mScopeAwareInjector;

    public ApplicationScope(FbInjector fbInjector) {
        this.mInjector = fbInjector;
        this.mAppContext = fbInjector.getInjectorThreadStack().getContext();
        this.mScopeAwareInjector = new ApplicationScopeAwareInjector(this.mInjector, this);
    }

    public InjectorThreadStack enterScope() {
        InjectorThreadStack injectorThreadStack = this.mInjector.getInjectorThreadStack();
        injectorThreadStack.enterAppContext();
        injectorThreadStack.pushInjector(this.mScopeAwareInjector);
        return injectorThreadStack;
    }

    public void exitScope(@Nullable InjectorThreadStack injectorThreadStack) {
        injectorThreadStack.exitContext();
        injectorThreadStack.popInjector();
    }

    public Context getContext() {
        return this.mAppContext;
    }

    public static <T> T getEager(int i) {
        Application application = (Application) Assertions.assertNotNull(FbInjector.getApplication());
        return (T) getEagerWithoutTypeSafety(i, FbInjector.get(application), application);
    }

    @Deprecated
    public static <T> T getEagerWithoutTypeSafety(int i, InjectorLike injectorLike, Object obj) {
        Object obj2 = (T) applicationScopedCache.get(Integer.valueOf(i));
        if (obj2 == null) {
            Integer syncKeyForBindingId = BindingKeySyncPool.getSyncKeyForBindingId(Integer.valueOf(i));
            synchronized (syncKeyForBindingId) {
                obj2 = applicationScopedCache.get(syncKeyForBindingId);
                if (obj2 == null) {
                    ApplicationScope applicationScope = (ApplicationScope) injectorLike.getScope(ApplicationScoped.class);
                    InjectorThreadStack injectorThreadStackEnterScope = applicationScope.enterScope();
                    InjectorLike applicationInjector = injectorLike.getApplicationInjector();
                    Ultralight.pushTemporaryInjector(applicationInjector);
                    try {
                        Object obj3 = UL.factorymap.get(i, applicationInjector.getScopeUnawareInjector(), obj);
                        if (obj3 != null) {
                            applicationScopedCache.put(syncKeyForBindingId, obj3);
                        }
                        Ultralight.popTemporaryInjector();
                        applicationScope.exitScope(injectorThreadStackEnterScope);
                        obj2 = (T) obj3;
                    } catch (Throwable th) {
                        Ultralight.popTemporaryInjector();
                        applicationScope.exitScope(injectorThreadStackEnterScope);
                        throw th;
                    }
                }
            }
        }
        return (T) obj2;
    }

    public static <T> com.facebook.inject.Lazy<T> get(int i) {
        return new Lazy(i, null);
    }

    /* renamed from: com.facebook.inject.ApplicationScope$1, reason: invalid class name */
    class AnonymousClass1 implements UltralightMultiBind.MultibindInjectorDelegate {
        AnonymousClass1() {
        }

        @Override // com.facebook.inject.UltralightMultiBind.MultibindInjectorDelegate
        public Object get(int i) {
            return ApplicationScope.getEager(i);
        }
    }

    @SkipStaticInjectorParsing
    private static class Lazy<T> implements Ultralight.UlLazy<T> {
        private final int mBindingId;
        private volatile T mInstance;

        /* synthetic */ Lazy(int i, AnonymousClass1 anonymousClass1) {
            this(i);
        }

        private Lazy(int i) {
            this.mBindingId = i;
        }

        @Override // com.facebook.inject.Lazy, javax.inject.Provider
        public T get() {
            if (this.mInstance == null) {
                synchronized (this) {
                    if (this.mInstance == null) {
                        this.mInstance = (T) ApplicationScope.getEager(this.mBindingId);
                    }
                }
            }
            return this.mInstance;
        }
    }
}
