package com.facebook.exoplayer.formatevaluator;

import android.net.Uri;
import com.facebook.exoplayer.common.DashChunkMemoryCache;
import com.facebook.exoplayer.datasource.PrefetchableDataSource;
import com.facebook.exoplayer.formatevaluator.CachedSegmentManager;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.common.Util;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class CacheSegmentLookupLive implements CachedSegmentManager.CacheSegmentLookup {
    private final DashChunkMemoryCache mDashChunkMemoryCache;

    public CacheSegmentLookupLive(DashChunkMemoryCache dashChunkMemoryCache) {
        this.mDashChunkMemoryCache = dashChunkMemoryCache;
    }

    @Override // com.facebook.exoplayer.formatevaluator.CachedSegmentManager.CacheSegmentLookup
    public final boolean isCached(String str, long j, long j2, Uri uri, String str2) {
        return PrefetchableDataSource.isPrefetched(str2, uri) || this.mDashChunkMemoryCache.getDashChunkData(str2, uri) != null;
    }

    @Override // com.facebook.exoplayer.formatevaluator.CachedSegmentManager.CacheSegmentLookup
    public final String getPrefetchFormatId(String str) {
        return this.mDashChunkMemoryCache.getPrefetchFormatId(str);
    }

    @Override // com.facebook.exoplayer.formatevaluator.CachedSegmentManager.CacheSegmentLookup
    public final void setPrefetchFormatId(String str, String str2) {
        DashChunkMemoryCache.VideoChunks videoChunks;
        DashChunkMemoryCache dashChunkMemoryCache = this.mDashChunkMemoryCache;
        if (str == null || str2 == null) {
            Util.logDebug(DashChunkMemoryCache.TAG, "Invalid input is given for setPrefetchFormatId", new Object[0]);
            return;
        }
        synchronized (dashChunkMemoryCache.mDashChunkDataCacheRef) {
            videoChunks = dashChunkMemoryCache.mDashChunkDataCacheRef.get().get(str);
        }
        if (videoChunks != null) {
            videoChunks.setPrefetchFormatId(str2);
        }
    }
}
