package com.facebook.inject;

import android.app.Application;
import android.content.Context;
import com.facebook.common.cache.CacheLoader;
import com.facebook.common.cache.WeakKeyWeakValueLoadingCacheWithSync;
import com.facebook.infer.annotation.Assertions;
import com.facebook.proguard.annotations.DoNotStrip;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public abstract class FbInjector implements InjectorLike {
    private static Context sApplication;

    @Nullable
    private static FbInjectorProvider sInjectorProvider;
    private static FbInjectorProvider sTestInjectorProvider;
    private static final WeakKeyWeakValueLoadingCacheWithSync<Context, ContextScopeAwareInjector> sCachedInjectors = new WeakKeyWeakValueLoadingCacheWithSync<>(getCacheLoader());
    private static ThreadLocal<Context> sCurrentContext = new ThreadLocal<Context>() { // from class: com.facebook.inject.FbInjector.1
        /* JADX INFO: Access modifiers changed from: protected */
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // java.lang.ThreadLocal
        public Context initialValue() {
            return FbInjector.sApplication;
        }
    };
    private static final Object LAZY_INSTANCE_NULL_SENTINEL = new Object();

    @DoNotStrip
    public static FbInjector get(Context context) {
        return sCachedInjectors.get(context);
    }

    private static CacheLoader<Context, ContextScopeAwareInjector> getCacheLoader() {
        return new CacheLoader<Context, ContextScopeAwareInjector>() { // from class: com.facebook.inject.FbInjector.2
            @Override // com.facebook.common.cache.CacheLoader
            public ContextScopeAwareInjector load(Context context) {
                FbInjector fbInjectorImpl;
                if (FbInjector.sInjectorProvider != null) {
                    fbInjectorImpl = FbInjector.sInjectorProvider.getInjector();
                } else if (FbInjector.sTestInjectorProvider != null) {
                    fbInjectorImpl = FbInjector.sTestInjectorProvider.getInjector();
                } else {
                    if (FbInjector.sApplication == null) {
                        Context unused = FbInjector.sApplication = (Application) context.getApplicationContext();
                        if (FbInjector.sApplication == null) {
                            throw new IllegalStateException("An application must be set on the injector ```FbInjector.setApplication(app)``` before you can start performing injections");
                        }
                    }
                    fbInjectorImpl = new FbInjectorImpl(FbInjector.sApplication);
                }
                return new ContextScopeAwareInjector(fbInjectorImpl, context);
            }
        };
    }

    public static void setApplication(Application application) {
        sApplication = application;
    }

    public static Context getApplication() {
        return (Context) Assertions.assertNotNull(sApplication);
    }

    public static void setCurrentContext(@Nullable Context context) {
        sCurrentContext.set(context);
    }

    public static Context getCurrentContext() {
        return sCurrentContext.get();
    }
}
