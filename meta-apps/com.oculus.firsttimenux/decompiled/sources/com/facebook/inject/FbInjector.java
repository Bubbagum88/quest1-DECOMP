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
    private static final WeakKeyWeakValueLoadingCacheWithSync<Context, ContextScopeAwareInjector> sCachedInjectors = new WeakKeyWeakValueLoadingCacheWithSync<>(new CacheLoader<Context, ContextScopeAwareInjector>() { // from class: com.facebook.inject.FbInjector.2
        @Override // com.facebook.common.cache.CacheLoader
        public final /* bridge */ /* synthetic */ ContextScopeAwareInjector load(Context context) {
            FbInjector fbInjectorImpl;
            Context context2 = context;
            if (FbInjector.sInjectorProvider != null) {
                fbInjectorImpl = FbInjector.sInjectorProvider.getInjector();
            } else if (FbInjector.sTestInjectorProvider != null) {
                fbInjectorImpl = FbInjector.sTestInjectorProvider.getInjector();
            } else {
                if (FbInjector.sApplication == null) {
                    Context unused = FbInjector.sApplication = (Application) context2.getApplicationContext();
                    if (FbInjector.sApplication == null) {
                        throw new IllegalStateException("An application must be set on the injector ```FbInjector.setApplication(app)``` before you can start performing injections");
                    }
                }
                fbInjectorImpl = new FbInjectorImpl(FbInjector.sApplication);
            }
            return new ContextScopeAwareInjector(fbInjectorImpl, context2);
        }
    });
    private static ThreadLocal<Context> sCurrentContext = new ThreadLocal<Context>() { // from class: com.facebook.inject.FbInjector.1
        @Override // java.lang.ThreadLocal
        protected final /* bridge */ /* synthetic */ Context initialValue() {
            return FbInjector.sApplication;
        }
    };
    private static final Object LAZY_INSTANCE_NULL_SENTINEL = new Object();

    @DoNotStrip
    public static FbInjector get(Context context) {
        return sCachedInjectors.get(context);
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
