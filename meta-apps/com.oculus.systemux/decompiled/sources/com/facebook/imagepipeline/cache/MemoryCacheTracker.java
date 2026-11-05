package com.facebook.imagepipeline.cache;

import kotlin.Metadata;

/* compiled from: MemoryCacheTracker.kt */
@Metadata
/* loaded from: classes.dex */
public interface MemoryCacheTracker<K> {
    void onCacheHit(K k);

    void onCacheMiss(K k);

    void onCachePut(K k);
}
