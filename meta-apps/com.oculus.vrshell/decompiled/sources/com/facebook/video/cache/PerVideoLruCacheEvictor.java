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
import java.util.TreeSet;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class PerVideoLruCacheEvictor implements CacheEvictor, Comparator<CacheSpan> {
    private long mCurrentSize;
    private final TreeSet<CacheSpan> mLeastRecentlyUsed;
    private final long mMaxBytes;
    private float mMaxUtil;
    private int mMinOffset;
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

    public PerVideoLruCacheEvictor(long j, int i, double d) {
        j = j <= 0 ? 104857600L : j;
        d = d <= 0.0d ? 0.10000000149011612d : d;
        this.mMaxBytes = j;
        this.mMinOffset = i;
        this.mMaxUtil = (float) d;
        this.mLeastRecentlyUsed = new TreeSet<>(this);
    }

    @Override // com.google.android.exoplayer2.upstream.cache.CacheEvictor
    public final void onStartFile(Cache cache, String str, long j, long j2) {
        evictCache(cache, j2, str);
    }

    @Override // com.google.android.exoplayer2.upstream.cache.Cache.Listener
    public final void onSpanAdded(Cache cache, CacheSpan cacheSpan) {
        Long lValueOf;
        this.mLeastRecentlyUsed.add(cacheSpan);
        this.mCurrentSize += cacheSpan.length;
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
        this.mLeastRecentlyUsed.remove(cacheSpan);
        this.mCurrentSize -= cacheSpan.length;
    }

    @Override // com.google.android.exoplayer2.upstream.cache.Cache.Listener
    public final void onSpanTouched(Cache cache, CacheSpan cacheSpan, CacheSpan cacheSpan2) {
        onSpanRemoved(cache, cacheSpan);
        onSpanAdded(cache, cacheSpan2);
    }

    private void evictCache(Cache cache, long j, String str) {
        TreeSet<CacheSpan> treeSet;
        try {
            TraceUtil.beginSection("perVideoLRUEvict");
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
            while (this.mCurrentSize + j > this.mMaxBytes) {
                try {
                    cache.removeSpan(this.mLeastRecentlyUsed.first());
                } catch (Cache.CacheException unused2) {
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
}
