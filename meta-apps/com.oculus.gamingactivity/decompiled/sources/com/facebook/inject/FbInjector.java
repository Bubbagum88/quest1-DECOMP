package com.facebook.inject;

import android.app.Application;
import android.content.Context;
import android.os.Looper;
import com.facebook.common.cache.CacheLoader;
import com.facebook.common.cache.WeakKeyWeakValueLoadingCacheWithSync;
import com.facebook.common.process.ProcessName;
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
            Context context2 = context;
            FbInjector injector = (FbInjector.sInjectorProvider != null ? FbInjector.sInjectorProvider : FbInjector.getInjectorProvider(context2)).getInjector();
            if (injector == null) {
                throw new IllegalStateException("Can NOT get FbInjector instance! Possible reasons: (1) This method was called in ContentProvider's onCreate. (2) This is a test, and you forgot to initialize the MockInjector. For example, using RobolectricTestUtil.getInstance().initializeMockInjector().");
            }
            return new ContextScopeAwareInjector(injector, context2);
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

    /* JADX INFO: Access modifiers changed from: private */
    public static FbInjectorProvider getInjectorProvider(Context context) {
        Object application;
        FbInjectorProvider fbInjectorProvider = sTestInjectorProvider;
        if (fbInjectorProvider != null) {
            return fbInjectorProvider;
        }
        try {
            application = context.getApplicationContext();
        } catch (NullPointerException unused) {
            application = getApplication();
        }
        if (application == null) {
            throw new IllegalStateException("Failed to create injector. The most common cause of this is passing in a ContextWrapper that returns null for getApplication. The provided context is: " + context.toString() + ", context.getAppContext = " + context.getApplicationContext() + ", FbInjector.getApp = " + getApplication());
        }
        if ((application instanceof Application) && !(application instanceof FbInjectorProviderProvider)) {
            application = ((Application) application).getApplicationContext();
        }
        while (application instanceof FbInjectorProviderProvider) {
            application = ((FbInjectorProviderProvider) application).getInjectorProvider();
        }
        if (application instanceof FbInjectorProvider) {
            return (FbInjectorProvider) application;
        }
        throw new UnsupportedOperationException("Injector is not supported in process " + ProcessName.current().mFullProcessName + ". Current thread is: " + Thread.currentThread() + " and current Looper is: " + Looper.myLooper() + ". If this is a test, see https://fburl.com/wiki/0a4wh1x7");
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
