package com.facebook.video.cache;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.cache.common.CacheUtils;
import com.facebook.video.heroplayer.cache.HeroSimpleCache;
import com.google.android.exoplayer2.upstream.cache.Cache;
import com.google.android.exoplayer2.upstream.cache.CacheEvictor;
import com.google.android.exoplayer2.upstream.cache.CacheSpan;
import com.google.android.exoplayer2.util.TraceUtil;
import java.util.Comparator;
import java.util.HashMap;
import java.util.Map;
import java.util.SortedSet;
import java.util.TreeSet;
import java.util.concurrent.ConcurrentSkipListSet;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class PerVideoLruProtectPrefetchCacheEvictor implements CacheEvictor, Comparator<CacheSpan> {
    private long mCurrentPlaybackSize;
    private long mCurrentPrefetchSize;
    private final SortedSet<CacheSpan> mLeastRecentlyUsedPlayback;
    private final TreeSet<CacheSpan> mLeastRecentlyUsedPrefetch;
    private final long mMaxBytes;
    private final float mMaxPrefetchUtil;
    private final float mMaxUtil;
    private final int mMinOffset;
    private final int mMinPrefetchOffset;
    private final Map<String, Long> mBytesPerVideoMap = new HashMap();
    private final Map<String, TreeSet<CacheSpan>> mVideoSpansById = new HashMap();

    @Override // com.google.android.exoplayer2.upstream.cache.CacheEvictor
    public final void onError(String str, String str2, int i, int i2) {
    }

    @Override // java.util.Comparator
    public final /* bridge */ /* synthetic */ int compare(CacheSpan cacheSpan, CacheSpan cacheSpan2) {
        CacheSpan cacheSpan3 = cacheSpan;
        CacheSpan cacheSpan4 = cacheSpan2;
        if (cacheSpan3.lastAccessTimestamp - cacheSpan4.lastAccessTimestamp == 0) {
            return cacheSpan3.compareTo(cacheSpan4);
        }
        return cacheSpan3.lastAccessTimestamp < cacheSpan4.lastAccessTimestamp ? -1 : 1;
    }

    public PerVideoLruProtectPrefetchCacheEvictor(long j, int i, double d, int i2, double d2, boolean z) {
        SortedSet<CacheSpan> concurrentSkipListSet;
        j = j <= 0 ? 104857600L : j;
        d = d <= 0.0d ? 0.10000000149011612d : d;
        d2 = d2 <= 0.0d ? 0.30000001192092896d : d2;
        this.mMaxBytes = j;
        this.mMinOffset = i;
        this.mMaxUtil = (float) d;
        this.mMinPrefetchOffset = i2;
        this.mMaxPrefetchUtil = (float) d2;
        this.mCurrentPrefetchSize = 0L;
        this.mCurrentPlaybackSize = 0L;
        this.mLeastRecentlyUsedPrefetch = new TreeSet<>(this);
        if (!z) {
            concurrentSkipListSet = new TreeSet<>(this);
        } else {
            concurrentSkipListSet = new ConcurrentSkipListSet<>(this);
        }
        this.mLeastRecentlyUsedPlayback = concurrentSkipListSet;
    }

    @Override // com.google.android.exoplayer2.upstream.cache.CacheEvictor
    public final void onStartFile(Cache cache, String str, long j, long j2) {
        evictCache(cache, j2, str);
    }

    @Override // com.google.android.exoplayer2.upstream.cache.Cache.Listener
    public final void onSpanAdded(Cache cache, CacheSpan cacheSpan) {
        Long lValueOf;
        if (isPrefetch(cacheSpan)) {
            this.mLeastRecentlyUsedPrefetch.add(cacheSpan);
            this.mCurrentPrefetchSize += cacheSpan.length;
        } else {
            this.mLeastRecentlyUsedPlayback.add(cacheSpan);
            this.mCurrentPlaybackSize += cacheSpan.length;
        }
        String videoIdFromCacheKey = CacheUtils.getVideoIdFromCacheKey(cacheSpan.key);
        Long l = this.mBytesPerVideoMap.get(videoIdFromCacheKey);
        if (l != null) {
            lValueOf = Long.valueOf(l.longValue() + cacheSpan.length);
        } else {
            lValueOf = Long.valueOf(cacheSpan.length);
        }
        this.mBytesPerVideoMap.put(videoIdFromCacheKey, lValueOf);
        if (cacheSpan.position > this.mMinOffset) {
            TreeSet<CacheSpan> treeSet = this.mVideoSpansById.get(videoIdFromCacheKey);
            if (treeSet != null) {
                treeSet.add(cacheSpan);
            } else {
                TreeSet<CacheSpan> treeSet2 = new TreeSet<>(this);
                treeSet2.add(cacheSpan);
                this.mVideoSpansById.put(videoIdFromCacheKey, treeSet2);
            }
        }
        evictCache(cache, 0L, cacheSpan.key);
    }

    @Override // com.google.android.exoplayer2.upstream.cache.Cache.Listener
    public final void onSpanRemoved(Cache cache, CacheSpan cacheSpan) {
        String videoIdFromCacheKey = CacheUtils.getVideoIdFromCacheKey(cacheSpan.key);
        Long l = this.mBytesPerVideoMap.get(videoIdFromCacheKey);
        if (l != null) {
            Long lValueOf = Long.valueOf(l.longValue() - cacheSpan.length);
            if (lValueOf.longValue() <= 0) {
                this.mBytesPerVideoMap.remove(videoIdFromCacheKey);
            } else {
                this.mBytesPerVideoMap.put(videoIdFromCacheKey, lValueOf);
            }
        }
        TreeSet<CacheSpan> treeSet = this.mVideoSpansById.get(videoIdFromCacheKey);
        if (treeSet != null) {
            treeSet.remove(cacheSpan);
            if (treeSet.isEmpty()) {
                this.mVideoSpansById.remove(videoIdFromCacheKey);
            }
        }
        if (isPrefetch(cacheSpan)) {
            this.mLeastRecentlyUsedPrefetch.remove(cacheSpan);
            this.mCurrentPrefetchSize -= cacheSpan.length;
        } else {
            this.mLeastRecentlyUsedPlayback.remove(cacheSpan);
            this.mCurrentPlaybackSize -= cacheSpan.length;
        }
    }

    @Override // com.google.android.exoplayer2.upstream.cache.Cache.Listener
    public final void onSpanTouched(Cache cache, CacheSpan cacheSpan, CacheSpan cacheSpan2) {
        onSpanRemoved(cache, cacheSpan);
        onSpanAdded(cache, cacheSpan2);
    }

    private void evictCache(Cache cache, long j, String str) {
        TreeSet<CacheSpan> treeSet;
        try {
            TraceUtil.beginSection("preVideoLruProtectPrefetchEvict");
            String videoIdFromCacheKey = CacheUtils.getVideoIdFromCacheKey(str);
            if (videoIdFromCacheKey != null && (treeSet = this.mVideoSpansById.get(videoIdFromCacheKey)) != null) {
                while (shouldEvictThisVideosSpan(videoIdFromCacheKey) && !treeSet.isEmpty()) {
                    if (cache instanceof HeroSimpleCache) {
                        ((HeroSimpleCache) cache).removeSpan(treeSet.first(), "lru_policy");
                    } else {
                        try {
                            cache.removeSpan(treeSet.first());
                        } catch (Cache.CacheException unused) {
                        }
                    }
                }
            }
            while (this.mCurrentPlaybackSize + this.mCurrentPrefetchSize + j > this.mMaxBytes) {
                if ((this.mCurrentPrefetchSize > this.mMaxBytes * this.mMaxPrefetchUtil || this.mLeastRecentlyUsedPlayback.isEmpty()) && !this.mLeastRecentlyUsedPrefetch.isEmpty()) {
                    cache.removeSpan(this.mLeastRecentlyUsedPrefetch.first());
                } else if (this.mLeastRecentlyUsedPlayback.isEmpty()) {
                    break;
                } else {
                    cache.removeSpan(this.mLeastRecentlyUsedPlayback.first());
                }
            }
        } finally {
            TraceUtil.endSection();
        }
    }

    private boolean shouldEvictThisVideosSpan(String str) {
        Long l = this.mBytesPerVideoMap.get(str);
        return l != null && ((float) l.longValue()) / ((float) this.mMaxBytes) >= this.mMaxUtil;
    }

    private boolean isPrefetch(CacheSpan cacheSpan) {
        return cacheSpan.position <= ((long) this.mMinPrefetchOffset);
    }
}
