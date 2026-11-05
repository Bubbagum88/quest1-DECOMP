package com.oculus.tablet.cache;

import androidx.annotation.Nullable;

/* loaded from: classes.dex */
public interface Cache {
    @Nullable
    CacheItem get(String str);

    void put(String str, CacheItem cacheItem);
}
