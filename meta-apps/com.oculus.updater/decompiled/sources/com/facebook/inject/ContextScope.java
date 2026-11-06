package com.facebook.inject;

import android.content.Context;
import com.facebook.common.cache.CacheLoader;
import com.facebook.common.cache.WeakKeyWeakValueLoadingCacheWithSync;
import com.google.common.collect.MapMaker;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.ConcurrentMap;

@ContextScoped
/* loaded from: classes.dex */
public class ContextScope implements Scope {
    private static final ConcurrentMap<Context, ConcurrentHashMap<Integer, Object>> contextKeyedScopeCache = new MapMaker().weakKeys().concurrencyLevel(16).makeMap();
    private final Context mAppContext;
    private final WeakKeyWeakValueLoadingCacheWithSync<Context, ContextScopeAwareInjector> mCachedInjectors = new WeakKeyWeakValueLoadingCacheWithSync<>(new CacheLoader<Context, ContextScopeAwareInjector>() { // from class: com.facebook.inject.ContextScope.1
        @Override // com.facebook.common.cache.CacheLoader
        public ContextScopeAwareInjector load(Context context) {
            return new ContextScopeAwareInjector(ContextScope.this.mFbInjector, context);
        }
    });
    private final FbInjector mFbInjector;

    public ContextScope(FbInjector fbInjector) {
        this.mFbInjector = fbInjector;
        this.mAppContext = fbInjector.getInjectorThreadStack().getContext();
    }
}
