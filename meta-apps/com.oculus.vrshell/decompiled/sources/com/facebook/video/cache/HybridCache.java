package com.facebook.video.cache;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.cache.HeroCache;
import com.facebook.video.heroplayer.cache.HeroSimpleCache;
import com.google.android.exoplayer2.upstream.cache.Cache;
import com.google.android.exoplayer2.upstream.cache.CacheEvictor;
import com.google.android.exoplayer2.upstream.cache.CacheSpan;
import java.io.File;
import java.util.NavigableSet;
import java.util.Set;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class HybridCache implements HeroCache {
    private final HeroSimpleCache mHeroSimpleCache;
    private final MemoryCache mMemoryCache;

    @Override // com.facebook.video.heroplayer.cache.HeroCache
    public final String getCacheName() {
        return "HybridCache";
    }

    public HybridCache(HeroSimpleCache heroSimpleCache, MemoryCache memoryCache) {
        this.mHeroSimpleCache = heroSimpleCache;
        this.mMemoryCache = memoryCache;
    }

    @Override // com.google.android.exoplayer2.upstream.cache.Cache
    public final void setContentLength(String str, long j) throws Cache.CacheException {
        this.mHeroSimpleCache.setContentLength(str, j);
    }

    @Override // com.google.android.exoplayer2.upstream.cache.Cache
    public final long getContentLength(String str) {
        return this.mHeroSimpleCache.getContentLength(str);
    }

    @Override // com.google.android.exoplayer2.upstream.cache.Cache
    public final NavigableSet<CacheSpan> getCachedSpans(String str) {
        return this.mHeroSimpleCache.getCachedSpans(str);
    }

    @Override // com.google.android.exoplayer2.upstream.cache.Cache
    public final Set<String> getKeys() {
        return this.mHeroSimpleCache.getKeys();
    }

    @Override // com.google.android.exoplayer2.upstream.cache.Cache
    public final long getCacheSpace() {
        return this.mHeroSimpleCache.getCacheSpace();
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
    public final CacheSpan startReadWrite$16ae32c2(String str, long j, int i) throws InterruptedException {
        CacheSpan cacheSpanStartReadWrite$16ae32c2;
        CacheSpan cacheSpanStartReadWrite$16ae32c22 = this.mHeroSimpleCache.startReadWrite$16ae32c2(str, j, i);
        if (cacheSpanStartReadWrite$16ae32c22 != null && cacheSpanStartReadWrite$16ae32c22.isCached && (cacheSpanStartReadWrite$16ae32c2 = this.mMemoryCache.startReadWrite$16ae32c2(str, j, i)) != null) {
            if (!cacheSpanStartReadWrite$16ae32c2.isCached || cacheSpanStartReadWrite$16ae32c22.position != cacheSpanStartReadWrite$16ae32c2.position || cacheSpanStartReadWrite$16ae32c22.length != cacheSpanStartReadWrite$16ae32c2.length) {
                this.mMemoryCache.releaseHoleSpan(cacheSpanStartReadWrite$16ae32c2);
            } else {
                cacheSpanStartReadWrite$16ae32c22.isMemoryCacheSpan = true;
            }
        }
        return cacheSpanStartReadWrite$16ae32c22;
    }

    @Override // com.facebook.video.heroplayer.cache.HeroCache
    public final CacheSpan startReadWrite$529a4c58(String str, long j, long j2, int i) throws InterruptedException {
        CacheSpan cacheSpanStartReadWrite$529a4c58;
        CacheSpan cacheSpanStartReadWrite$529a4c582 = this.mHeroSimpleCache.startReadWrite$529a4c58(str, j, j2, i);
        if (cacheSpanStartReadWrite$529a4c582 != null && cacheSpanStartReadWrite$529a4c582.isCached && (cacheSpanStartReadWrite$529a4c58 = this.mMemoryCache.startReadWrite$529a4c58(str, j, j2, i)) != null) {
            if (!cacheSpanStartReadWrite$529a4c58.isCached || cacheSpanStartReadWrite$529a4c582.position != cacheSpanStartReadWrite$529a4c58.position || cacheSpanStartReadWrite$529a4c582.length != cacheSpanStartReadWrite$529a4c58.length) {
                this.mMemoryCache.releaseHoleSpan(cacheSpanStartReadWrite$529a4c58);
            } else {
                cacheSpanStartReadWrite$529a4c582.isMemoryCacheSpan = true;
            }
        }
        return cacheSpanStartReadWrite$529a4c582;
    }

    @Override // com.facebook.video.heroplayer.cache.HeroCache
    public final CacheSpan startReadWriteNonBlocking$16ae32c2(String str, long j, int i) {
        CacheSpan cacheSpanStartReadWriteNonBlocking$16ae32c2;
        CacheSpan cacheSpanStartReadWriteNonBlocking$16ae32c22 = this.mHeroSimpleCache.startReadWriteNonBlocking$16ae32c2(str, j, i);
        if (cacheSpanStartReadWriteNonBlocking$16ae32c22 != null && cacheSpanStartReadWriteNonBlocking$16ae32c22.isCached && (cacheSpanStartReadWriteNonBlocking$16ae32c2 = this.mMemoryCache.startReadWriteNonBlocking$16ae32c2(str, j, i)) != null) {
            if (!cacheSpanStartReadWriteNonBlocking$16ae32c2.isCached || cacheSpanStartReadWriteNonBlocking$16ae32c22.position != cacheSpanStartReadWriteNonBlocking$16ae32c2.position || cacheSpanStartReadWriteNonBlocking$16ae32c22.length != cacheSpanStartReadWriteNonBlocking$16ae32c2.length) {
                this.mMemoryCache.releaseHoleSpan(cacheSpanStartReadWriteNonBlocking$16ae32c2);
            } else {
                cacheSpanStartReadWriteNonBlocking$16ae32c22.isMemoryCacheSpan = true;
            }
        }
        return cacheSpanStartReadWriteNonBlocking$16ae32c22;
    }

    @Override // com.google.android.exoplayer2.upstream.cache.Cache
    public final void releaseHoleSpan(CacheSpan cacheSpan) {
        this.mHeroSimpleCache.releaseHoleSpan(cacheSpan);
        if (cacheSpan.isMemoryCacheSpan) {
            this.mMemoryCache.releaseHoleSpan(cacheSpan);
        }
    }

    @Override // com.google.android.exoplayer2.upstream.cache.Cache
    public final void removeSpan(CacheSpan cacheSpan) {
        this.mHeroSimpleCache.removeSpan(cacheSpan);
        if (cacheSpan.isMemoryCacheSpan) {
            this.mMemoryCache.removeSpan(cacheSpan);
        }
    }

    @Override // com.facebook.video.heroplayer.cache.HeroCache
    public final void removeSpan(CacheSpan cacheSpan, String str) {
        this.mHeroSimpleCache.removeSpan(cacheSpan, str);
        if (cacheSpan.isMemoryCacheSpan) {
            this.mMemoryCache.removeSpan(cacheSpan, str);
        }
    }

    @Override // com.google.android.exoplayer2.upstream.cache.Cache
    public final File startFile(String str, long j, long j2) {
        return this.mHeroSimpleCache.startFile(str, j, j2);
    }

    @Override // com.google.android.exoplayer2.upstream.cache.Cache
    public final void commitFile(File file) {
        this.mHeroSimpleCache.commitFile(file);
    }

    @Override // com.facebook.video.heroplayer.cache.HeroCache
    public final boolean isCachedSkipInit(String str, long j, long j2) {
        return this.mHeroSimpleCache.isCachedSkipInit(str, j, j2);
    }

    @Override // com.facebook.video.heroplayer.cache.HeroCache
    public final void addCacheListener(CacheEvictor cacheEvictor) {
        this.mHeroSimpleCache.addCacheListener(cacheEvictor);
    }

    @Override // com.facebook.video.heroplayer.cache.HeroCache
    public final long getTotalContentLengthBytes(String str) {
        return this.mHeroSimpleCache.getTotalContentLengthBytes(str);
    }

    @Override // com.facebook.video.heroplayer.cache.HeroCache
    public final void setTotalContentLengthBytes(String str, long j) {
        this.mHeroSimpleCache.setTotalContentLengthBytes(str, j);
    }

    @Override // com.facebook.video.heroplayer.cache.HeroCache
    public final void commitMemory(CacheSpan cacheSpan, byte[] bArr) {
        this.mMemoryCache.commitMemory(cacheSpan, bArr);
    }

    @Override // com.facebook.video.heroplayer.cache.HeroCache
    public final byte[] readMemory(CacheSpan cacheSpan) {
        return this.mMemoryCache.readMemory(cacheSpan);
    }
}
