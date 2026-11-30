package com.google.android.exoplayer2.upstream.cache;

import com.google.android.exoplayer2.upstream.cache.Cache;
import com.google.android.exoplayer2.util.TraceUtil;
import java.util.Comparator;
import java.util.TreeSet;

/* loaded from: classes.dex */
public class LeastRecentlyUsedCacheEvictor implements CacheEvictor, Comparator<CacheSpan> {
    protected long currentSize;
    protected final TreeSet<CacheSpan> leastRecentlyUsed = new TreeSet<>(this);
    protected final long maxBytes;

    @Override // com.google.android.exoplayer2.upstream.cache.CacheEvictor
    public final void onError(String str, String str2, int i, int i2) {
    }

    @Override // java.util.Comparator
    public /* bridge */ /* synthetic */ int compare(CacheSpan cacheSpan, CacheSpan cacheSpan2) {
        CacheSpan cacheSpan3 = cacheSpan;
        CacheSpan cacheSpan4 = cacheSpan2;
        if (cacheSpan3.lastAccessTimestamp - cacheSpan4.lastAccessTimestamp == 0) {
            return cacheSpan3.compareTo(cacheSpan4);
        }
        return cacheSpan3.lastAccessTimestamp < cacheSpan4.lastAccessTimestamp ? -1 : 1;
    }

    public LeastRecentlyUsedCacheEvictor(long j) {
        this.maxBytes = j;
    }

    @Override // com.google.android.exoplayer2.upstream.cache.CacheEvictor
    public final void onStartFile(Cache cache, String str, long j, long j2) {
        evictCache(cache, j2);
    }

    @Override // com.google.android.exoplayer2.upstream.cache.Cache.Listener
    public final void onSpanAdded(Cache cache, CacheSpan cacheSpan) {
        this.leastRecentlyUsed.add(cacheSpan);
        this.currentSize += cacheSpan.length;
        evictCache(cache, 0L);
    }

    @Override // com.google.android.exoplayer2.upstream.cache.Cache.Listener
    public final void onSpanRemoved(Cache cache, CacheSpan cacheSpan) {
        this.leastRecentlyUsed.remove(cacheSpan);
        this.currentSize -= cacheSpan.length;
    }

    @Override // com.google.android.exoplayer2.upstream.cache.Cache.Listener
    public final void onSpanTouched(Cache cache, CacheSpan cacheSpan, CacheSpan cacheSpan2) {
        onSpanRemoved(cache, cacheSpan);
        onSpanAdded(cache, cacheSpan2);
    }

    protected void evictCache(Cache cache, long j) {
        try {
            TraceUtil.beginSection("evictCache");
            while (this.currentSize + j > this.maxBytes) {
                this.leastRecentlyUsed.first();
                try {
                    cache.removeSpan(this.leastRecentlyUsed.first());
                } catch (Cache.CacheException unused) {
                }
            }
        } finally {
            TraceUtil.endSection();
        }
    }
}
