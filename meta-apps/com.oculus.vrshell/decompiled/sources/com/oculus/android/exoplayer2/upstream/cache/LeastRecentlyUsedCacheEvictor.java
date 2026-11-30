package com.oculus.android.exoplayer2.upstream.cache;

import com.oculus.android.exoplayer2.upstream.cache.Cache;
import java.util.Comparator;
import java.util.TreeSet;

/* loaded from: classes.dex */
public final class LeastRecentlyUsedCacheEvictor implements CacheEvictor, Comparator<CacheSpan> {
    private long currentSize;
    private final long maxBytes = 536870912;
    private final TreeSet<CacheSpan> leastRecentlyUsed = new TreeSet<>(this);

    @Override // java.util.Comparator
    public final /* bridge */ /* synthetic */ int compare(CacheSpan cacheSpan, CacheSpan cacheSpan2) {
        CacheSpan cacheSpan3 = cacheSpan;
        CacheSpan cacheSpan4 = cacheSpan2;
        if (cacheSpan3.lastAccessTimestamp - cacheSpan4.lastAccessTimestamp == 0) {
            return cacheSpan3.compareTo(cacheSpan4);
        }
        return cacheSpan3.lastAccessTimestamp < cacheSpan4.lastAccessTimestamp ? -1 : 1;
    }

    public LeastRecentlyUsedCacheEvictor(long j) {
    }

    @Override // com.oculus.android.exoplayer2.upstream.cache.CacheEvictor
    public final void onStartFile$5db7ddb5(Cache cache, long j) {
        evictCache(cache, j);
    }

    @Override // com.oculus.android.exoplayer2.upstream.cache.Cache.Listener
    public final void onSpanAdded(Cache cache, CacheSpan cacheSpan) {
        this.leastRecentlyUsed.add(cacheSpan);
        this.currentSize += cacheSpan.length;
        evictCache(cache, 0L);
    }

    @Override // com.oculus.android.exoplayer2.upstream.cache.Cache.Listener
    public final void onSpanRemoved$1fbda59d(CacheSpan cacheSpan) {
        this.leastRecentlyUsed.remove(cacheSpan);
        this.currentSize -= cacheSpan.length;
    }

    @Override // com.oculus.android.exoplayer2.upstream.cache.Cache.Listener
    public final void onSpanTouched(Cache cache, CacheSpan cacheSpan, CacheSpan cacheSpan2) {
        onSpanRemoved$1fbda59d(cacheSpan);
        onSpanAdded(cache, cacheSpan2);
    }

    private void evictCache(Cache cache, long j) {
        while (this.currentSize + j > this.maxBytes && !this.leastRecentlyUsed.isEmpty()) {
            try {
                cache.removeSpan(this.leastRecentlyUsed.first());
            } catch (Cache.CacheException unused) {
            }
        }
    }
}
