package com.google.common.cache;

import com.google.common.util.concurrent.ListenableFuture;

/* loaded from: classes.dex */
public abstract class CacheLoader<K, V> {
    public abstract V load(K k) throws Exception;

    public abstract ListenableFuture<V> reload(K k, V v) throws Exception;

    public static final class InvalidCacheLoadException extends RuntimeException {
        public InvalidCacheLoadException(String str) {
            super(str);
        }
    }
}
