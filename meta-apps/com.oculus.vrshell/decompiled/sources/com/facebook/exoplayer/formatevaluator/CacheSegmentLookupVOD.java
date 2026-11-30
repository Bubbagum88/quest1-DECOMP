package com.facebook.exoplayer.formatevaluator;

import android.net.Uri;
import com.facebook.exoplayer.formatevaluator.CachedSegmentManager;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.cache.CacheManager;
import com.facebook.video.heroplayer.cache.HeroCache;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class CacheSegmentLookupVOD implements CachedSegmentManager.CacheSegmentLookup {
    private final CacheManager mCacheManager;

    @Override // com.facebook.exoplayer.formatevaluator.CachedSegmentManager.CacheSegmentLookup
    public final String getPrefetchFormatId(String str) {
        return null;
    }

    @Override // com.facebook.exoplayer.formatevaluator.CachedSegmentManager.CacheSegmentLookup
    public final void setPrefetchFormatId(String str, String str2) {
    }

    public CacheSegmentLookupVOD(CacheManager cacheManager) {
        this.mCacheManager = cacheManager;
    }

    @Override // com.facebook.exoplayer.formatevaluator.CachedSegmentManager.CacheSegmentLookup
    public final boolean isCached(String str, long j, long j2, Uri uri, String str2) {
        HeroCache cache = this.mCacheManager.getCache();
        if (cache != null) {
            return cache.isCachedSkipInit(str, j, j2);
        }
        return false;
    }
}
