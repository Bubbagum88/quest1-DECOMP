package com.facebook.exoplayer.datasource;

import com.facebook.exoplayer.common.ExoPlayerDataCacheEntry;
import com.facebook.video.heroplayer.exocustom.FbSegmentCache;
import java.util.HashSet;
import java.util.Set;

/* loaded from: classes.dex */
public final class FbSegmentCacheImpl implements FbSegmentCache {
    @Override // com.facebook.video.heroplayer.exocustom.FbSegmentCache
    public final Set<FbSegmentCache.CacheEntry> getCachedSegments(String str) {
        HashSet hashSet = new HashSet();
        Set<ExoPlayerDataCacheEntry> cache = PrefetchableDataSource.mCache.getCache(str);
        if (cache == null) {
            return hashSet;
        }
        for (ExoPlayerDataCacheEntry exoPlayerDataCacheEntry : cache) {
            hashSet.add(new FbSegmentCache.CacheEntry(exoPlayerDataCacheEntry.predictedNumber, exoPlayerDataCacheEntry.trackType));
        }
        return hashSet;
    }
}
