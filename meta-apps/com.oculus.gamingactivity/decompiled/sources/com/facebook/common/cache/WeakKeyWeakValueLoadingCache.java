package com.facebook.common.cache;

import com.facebook.infer.annotation.Nullsafe;
import java.lang.ref.WeakReference;
import java.util.WeakHashMap;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class WeakKeyWeakValueLoadingCache<K, V> {
    protected final WeakHashMap<K, WeakReference<V>> mCache;
    private final CacheLoader<K, V> mLoader;

    public WeakKeyWeakValueLoadingCache(CacheLoader<K, V> cacheLoader) {
        this(16, cacheLoader);
    }

    private WeakKeyWeakValueLoadingCache(int i, CacheLoader<K, V> cacheLoader) {
        this.mLoader = cacheLoader;
        this.mCache = new WeakHashMap<>(16);
    }

    public final V get(K k) {
        V v;
        WeakReference<V> weakReference = this.mCache.get(k);
        if (weakReference != null && (v = weakReference.get()) != null) {
            return v;
        }
        V load = this.mLoader.load(k);
        set(k, load);
        return load;
    }

    public void set(K k, V v) {
        this.mCache.put(k, new WeakReference<>(v));
    }
}
