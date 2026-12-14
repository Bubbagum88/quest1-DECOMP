package com.google.common.cache;

/* loaded from: classes.dex */
public interface Cache<K, V> {
    V getIfPresent(Object obj);

    void invalidate(Object obj);

    void put(K k, V v);
}
