package com.facebook.video.cache;

import android.util.LruCache;
import com.facebook.video.heroplayer.cache.HeroCache;
import com.google.android.exoplayer2.NotImplementedException;
import com.google.android.exoplayer2.upstream.cache.Cache;
import com.google.android.exoplayer2.upstream.cache.CacheEvictor;
import com.google.android.exoplayer2.upstream.cache.CacheSpan;
import com.google.android.exoplayer2.upstream.cache.CacheSpanFactory;
import java.io.File;
import java.util.HashMap;
import java.util.HashSet;
import java.util.List;
import java.util.NavigableSet;
import java.util.Set;
import java.util.SortedSet;
import java.util.TreeSet;
import java.util.concurrent.CopyOnWriteArrayList;

/* loaded from: classes.dex */
public final class MemoryCache implements HeroCache {
    private final int cacheSize;
    private final LruCache<String, byte[]> lruCache;
    private final int memoryCacheMaxInBytes;
    private final List<CacheEvictor> cacheListeners = new CopyOnWriteArrayList();
    private final HashMap<String, TreeSet<CacheSpan>> cachedSpans = new HashMap<>();
    private final HashMap<String, Long> contentLengthMap = new HashMap<>();

    @Override // com.facebook.video.heroplayer.cache.HeroCache
    public final String getCacheName() {
        return "MemoryCache";
    }

    public MemoryCache(int i) {
        this.cacheSize = i * 1024;
        this.lruCache = new LruCache<String, byte[]>(this.cacheSize) { // from class: com.facebook.video.cache.MemoryCache.1
            @Override // android.util.LruCache
            protected final /* bridge */ /* synthetic */ int sizeOf(String str, byte[] bArr) {
                return bArr.length;
            }
        };
        this.memoryCacheMaxInBytes = this.lruCache.maxSize();
    }

    @Override // com.google.android.exoplayer2.upstream.cache.Cache
    public final void setContentLength(String str, long j) throws Cache.CacheException {
        throw new NotImplementedException();
    }

    @Override // com.google.android.exoplayer2.upstream.cache.Cache
    public final long getContentLength(String str) {
        throw new NotImplementedException();
    }

    @Override // com.google.android.exoplayer2.upstream.cache.Cache
    public final synchronized NavigableSet<CacheSpan> getCachedSpans(String str) {
        TreeSet<CacheSpan> treeSet = this.cachedSpans.get(str);
        if (treeSet == null) {
            return null;
        }
        return new TreeSet((SortedSet) treeSet);
    }

    @Override // com.google.android.exoplayer2.upstream.cache.Cache
    public final synchronized Set<String> getKeys() {
        return new HashSet(this.cachedSpans.keySet());
    }

    @Override // com.google.android.exoplayer2.upstream.cache.Cache
    public final synchronized long getCacheSpace() {
        return this.lruCache.size();
    }

    @Override // com.google.android.exoplayer2.upstream.cache.Cache
    /* renamed from: startReadWrite */
    public final CacheSpan mo4startReadWrite(String str, long j) throws InterruptedException {
        return startReadWrite$16ae32c2(str, j, Cache.CacheTouchReason.UNKNOWN$14956dd5);
    }

    @Override // com.google.android.exoplayer2.upstream.cache.Cache
    /* renamed from: startReadWriteNonBlocking */
    public final CacheSpan mo5startReadWriteNonBlocking(String str, long j) {
        return startReadWriteNonBlocking$16ae32c2(str, j, Cache.CacheTouchReason.UNKNOWN$14956dd5);
    }

    @Override // com.facebook.video.heroplayer.cache.HeroCache
    public final synchronized CacheSpan startReadWrite$16ae32c2(String str, long j, int i) {
        return getSpan(CacheSpanFactory.createLookup(str, j));
    }

    @Override // com.facebook.video.heroplayer.cache.HeroCache
    public final synchronized CacheSpan startReadWrite$529a4c58(String str, long j, long j2, int i) {
        return getSpan(CacheSpanFactory.createLookup(str, j));
    }

    @Override // com.facebook.video.heroplayer.cache.HeroCache
    public final synchronized CacheSpan startReadWriteNonBlocking$16ae32c2(String str, long j, int i) {
        return getSpan(CacheSpanFactory.createLookup(str, j));
    }

    @Override // com.google.android.exoplayer2.upstream.cache.Cache
    public final synchronized File startFile(String str, long j, long j2) {
        return null;
    }

    @Override // com.google.android.exoplayer2.upstream.cache.Cache
    public final synchronized void commitFile(File file) {
    }

    @Override // com.google.android.exoplayer2.upstream.cache.Cache
    public final synchronized void releaseHoleSpan(CacheSpan cacheSpan) {
    }

    @Override // com.google.android.exoplayer2.upstream.cache.Cache
    public final synchronized void removeSpan(CacheSpan cacheSpan) {
        removeSpan(cacheSpan, "not_provided");
    }

    @Override // com.facebook.video.heroplayer.cache.HeroCache
    public final boolean isCachedSkipInit(String str, long j, long j2) {
        return isCached(str, j, j2);
    }

    private synchronized boolean isCached(String str, long j, long j2) {
        TreeSet<CacheSpan> treeSet = this.cachedSpans.get(str);
        if (treeSet == null) {
            return false;
        }
        CacheSpan cacheSpanFloor = treeSet.floor(CacheSpanFactory.createLookup(str, j));
        if (cacheSpanFloor != null && cacheSpanFloor.position + cacheSpanFloor.length > j) {
            long j3 = j + j2;
            long jMax = cacheSpanFloor.position + cacheSpanFloor.length;
            if (jMax >= j3) {
                return isCachedLru(cacheSpanFloor);
            }
            for (CacheSpan cacheSpan : treeSet.tailSet(cacheSpanFloor, false)) {
                if (cacheSpan.position > jMax) {
                    return false;
                }
                jMax = Math.max(jMax, cacheSpan.position + cacheSpan.length);
                if (jMax >= j3) {
                    return isCachedLru(cacheSpan);
                }
            }
            return false;
        }
        return false;
    }

    @Override // com.facebook.video.heroplayer.cache.HeroCache
    public final synchronized void addCacheListener(CacheEvictor cacheEvictor) {
        this.cacheListeners.add(cacheEvictor);
    }

    @Override // com.facebook.video.heroplayer.cache.HeroCache
    public final synchronized byte[] readMemory(CacheSpan cacheSpan) {
        return this.lruCache.get(getCacheKey(cacheSpan));
    }

    @Override // com.facebook.video.heroplayer.cache.HeroCache
    public final synchronized long getTotalContentLengthBytes(String str) {
        Long l = this.contentLengthMap.get(str);
        if (l == null) {
            return -1L;
        }
        return l.longValue();
    }

    @Override // com.facebook.video.heroplayer.cache.HeroCache
    public final synchronized void setTotalContentLengthBytes(String str, long j) {
        this.contentLengthMap.put(str, Long.valueOf(j));
    }

    private CacheSpan getSpan(CacheSpan cacheSpan) {
        CacheSpan cacheSpanFloor;
        do {
            String str = cacheSpan.key;
            long j = cacheSpan.position;
            TreeSet<CacheSpan> treeSet = this.cachedSpans.get(str);
            if (treeSet == null) {
                return CacheSpanFactory.createOpenHole(str, cacheSpan.position);
            }
            cacheSpanFloor = treeSet.floor(cacheSpan);
            if (cacheSpanFloor == null || cacheSpanFloor.position > j || j >= cacheSpanFloor.position + cacheSpanFloor.length) {
                CacheSpan cacheSpanCeiling = treeSet.ceiling(cacheSpan);
                if (cacheSpanCeiling == null) {
                    return CacheSpanFactory.createOpenHole(str, cacheSpan.position);
                }
                return CacheSpanFactory.createClosedHole(str, cacheSpan.position, cacheSpanCeiling.position - cacheSpan.position);
            }
        } while (!isCachedLru(cacheSpanFloor));
        return cacheSpanFloor;
    }

    private boolean isCachedLru(CacheSpan cacheSpan) {
        if (this.lruCache.get(getCacheKey(cacheSpan)) != null) {
            return true;
        }
        this.cachedSpans.get(cacheSpan.key).remove(cacheSpan);
        return false;
    }

    private static String getCacheKey(CacheSpan cacheSpan) {
        return cacheSpan.key + "." + cacheSpan.position;
    }

    @Override // com.facebook.video.heroplayer.cache.HeroCache
    public final synchronized void removeSpan(CacheSpan cacheSpan, String str) {
        TreeSet<CacheSpan> treeSet = this.cachedSpans.get(cacheSpan.key);
        if (treeSet != null) {
            treeSet.remove(cacheSpan);
            if (treeSet.isEmpty()) {
                this.cachedSpans.remove(cacheSpan.key);
                this.contentLengthMap.remove(cacheSpan.key);
            }
        }
        this.lruCache.remove(getCacheKey(cacheSpan));
    }

    @Override // com.facebook.video.heroplayer.cache.HeroCache
    public final synchronized void commitMemory(CacheSpan cacheSpan, byte[] bArr) {
        TreeSet<CacheSpan> treeSet = this.cachedSpans.get(cacheSpan.key);
        if (treeSet == null) {
            treeSet = new TreeSet<>();
            this.cachedSpans.put(cacheSpan.key, treeSet);
        }
        treeSet.add(cacheSpan);
        this.lruCache.put(getCacheKey(cacheSpan), bArr);
    }
}
