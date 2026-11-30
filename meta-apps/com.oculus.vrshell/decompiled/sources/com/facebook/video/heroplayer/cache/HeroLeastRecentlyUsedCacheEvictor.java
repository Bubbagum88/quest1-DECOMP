package com.facebook.video.heroplayer.cache;

import com.facebook.infer.annotation.Nullsafe;
import com.google.android.exoplayer2.upstream.cache.Cache;
import com.google.android.exoplayer2.upstream.cache.LeastRecentlyUsedCacheEvictor;
import com.google.android.exoplayer2.util.TraceUtil;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class HeroLeastRecentlyUsedCacheEvictor extends LeastRecentlyUsedCacheEvictor {
    public HeroLeastRecentlyUsedCacheEvictor(long j) {
        super(j);
    }

    @Override // com.google.android.exoplayer2.upstream.cache.LeastRecentlyUsedCacheEvictor
    public final void evictCache(Cache cache, long j) {
        try {
            TraceUtil.beginSection("evictCache");
            HeroCache heroCache = (HeroCache) cache;
            while (this.currentSize + j > this.maxBytes && !this.leastRecentlyUsed.isEmpty()) {
                heroCache.removeSpan(this.leastRecentlyUsed.first(), "lru_policy");
            }
        } finally {
            TraceUtil.endSection();
        }
    }
}
