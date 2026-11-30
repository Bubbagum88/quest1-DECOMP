package com.facebook.video.cache;

import com.facebook.video.cache.common.CacheUtils;
import com.google.android.exoplayer2.upstream.cache.Cache;
import com.google.android.exoplayer2.upstream.cache.CacheEvictor;
import com.google.android.exoplayer2.upstream.cache.CacheSpan;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Map;
import java.util.Set;

/* loaded from: classes.dex */
public final class PerVideoCacheLookup implements CacheEvictor {
    private final Map<String, Set<Integer>> mVideoIdToCacheKey = new HashMap();

    @Override // com.google.android.exoplayer2.upstream.cache.CacheEvictor
    public final void onError(String str, String str2, int i, int i2) {
    }

    @Override // com.google.android.exoplayer2.upstream.cache.Cache.Listener
    public final void onSpanTouched(Cache cache, CacheSpan cacheSpan, CacheSpan cacheSpan2) {
    }

    @Override // com.google.android.exoplayer2.upstream.cache.CacheEvictor
    public final void onStartFile(Cache cache, String str, long j, long j2) {
    }

    @Override // com.google.android.exoplayer2.upstream.cache.Cache.Listener
    public final void onSpanAdded(Cache cache, CacheSpan cacheSpan) {
        String str = cacheSpan.key;
        String videoIdFromCacheKey = CacheUtils.getVideoIdFromCacheKey(str);
        if (!this.mVideoIdToCacheKey.containsKey(videoIdFromCacheKey)) {
            this.mVideoIdToCacheKey.put(videoIdFromCacheKey, new HashSet());
        }
        this.mVideoIdToCacheKey.get(videoIdFromCacheKey).add(Integer.valueOf(str.hashCode()));
    }

    @Override // com.google.android.exoplayer2.upstream.cache.Cache.Listener
    public final void onSpanRemoved(Cache cache, CacheSpan cacheSpan) {
        String str = cacheSpan.key;
        String videoIdFromCacheKey = CacheUtils.getVideoIdFromCacheKey(str);
        Set<Integer> set = this.mVideoIdToCacheKey.get(videoIdFromCacheKey);
        if (set != null) {
            set.remove(Integer.valueOf(str.hashCode()));
            if (set.isEmpty()) {
                this.mVideoIdToCacheKey.remove(videoIdFromCacheKey);
            }
        }
    }
}
