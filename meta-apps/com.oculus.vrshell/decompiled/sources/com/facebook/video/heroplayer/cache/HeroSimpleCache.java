package com.facebook.video.heroplayer.cache;

import android.os.Handler;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.cache.HeroCache;
import com.google.android.exoplayer2.upstream.cache.Cache;
import com.google.android.exoplayer2.upstream.cache.CacheEvictor;
import com.google.android.exoplayer2.upstream.cache.CacheSpan;
import java.io.File;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.Map;
import java.util.TreeSet;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class HeroSimpleCache extends SimpleCache implements HeroCache {
    @Override // com.facebook.video.heroplayer.cache.HeroCache
    public final void commitMemory(CacheSpan cacheSpan, byte[] bArr) {
    }

    @Override // com.facebook.video.heroplayer.cache.HeroCache
    public final String getCacheName() {
        return "HeroSimpleCache";
    }

    @Override // com.facebook.video.heroplayer.cache.HeroCache
    public final byte[] readMemory(CacheSpan cacheSpan) {
        return null;
    }

    public HeroSimpleCache(File file, CacheEvictor cacheEvictor, Handler handler, boolean z, boolean z2, boolean z3, boolean z4, boolean z5, boolean z6, boolean z7, int i, long j, boolean z8, boolean z9) {
        super(file, cacheEvictor, handler, z, z2, z3, z4, z5, z6, z7, i, j, z8, z9);
    }

    @Override // com.facebook.video.heroplayer.cache.SimpleCache
    protected final void removeStaleSpans() {
        Iterator<Map.Entry<String, TreeSet<CacheSpan>>> it = this.cachedSpans.entrySet().iterator();
        while (it.hasNext()) {
            Iterator<CacheSpan> it2 = it.next().getValue().iterator();
            boolean z = true;
            while (it2.hasNext()) {
                CacheSpan next = it2.next();
                if (next.file.exists()) {
                    z = false;
                } else {
                    it2.remove();
                    if (next.isCached) {
                        this.totalSpace -= next.length;
                    }
                    notifySpanRemoved(next, HeroCache.RemovalReason.SPAN_STALE);
                }
            }
            if (z) {
                it.remove();
            }
        }
    }

    @Override // com.facebook.video.heroplayer.cache.HeroCache
    public final synchronized void removeSpan(CacheSpan cacheSpan, String str) {
        TreeSet<CacheSpan> treeSet = this.cachedSpans.get(cacheSpan.key);
        this.totalSpace -= cacheSpan.length;
        if (treeSet == null || !treeSet.remove(cacheSpan)) {
            this.evictor.onError("removeSpan failed", cacheSpan.key, (int) cacheSpan.position, (int) cacheSpan.length);
        }
        cacheSpan.file.delete();
        if (treeSet != null && treeSet.isEmpty()) {
            this.cachedSpans.remove(cacheSpan.key);
        }
        notifySpanRemoved(cacheSpan, str);
    }

    @Override // com.facebook.video.heroplayer.cache.SimpleCache, com.google.android.exoplayer2.upstream.cache.Cache
    public final synchronized void removeSpan(CacheSpan cacheSpan) {
        removeSpan(cacheSpan, "not_provided");
    }

    private void notifySpanRemoved(CacheSpan cacheSpan, String str) {
        ArrayList<Cache.Listener> arrayList = this.listeners.get(cacheSpan.key);
        if (arrayList != null) {
            for (int size = arrayList.size() - 1; size >= 0; size--) {
                arrayList.get(size).onSpanRemoved(this, cacheSpan);
            }
        }
        if (this.evictor != null) {
            this.evictor.onSpanRemoved(this, cacheSpan);
        }
        Iterator<CacheEvictor> it = this.cacheListeners.iterator();
        while (it.hasNext()) {
            CacheEvictor next = it.next();
            if (next instanceof HeroCacheEvictor) {
                ((HeroCacheEvictor) next).onSpanRemoved$cd56e4e(cacheSpan, str);
            } else {
                next.onSpanRemoved(this, cacheSpan);
            }
        }
    }

    @Override // com.facebook.video.heroplayer.cache.SimpleCache, com.facebook.video.heroplayer.cache.HeroCache
    public final synchronized void addCacheListener(CacheEvictor cacheEvictor) {
        super.addCacheListener(cacheEvictor);
    }

    @Override // com.facebook.video.heroplayer.cache.SimpleCache, com.facebook.video.heroplayer.cache.HeroCache
    public final synchronized CacheSpan startReadWrite$16ae32c2(String str, long j, int i) throws InterruptedException {
        return super.startReadWrite$16ae32c2(str, j, i);
    }

    @Override // com.facebook.video.heroplayer.cache.SimpleCache, com.facebook.video.heroplayer.cache.HeroCache
    public final synchronized CacheSpan startReadWriteNonBlocking$16ae32c2(String str, long j, int i) {
        return super.startReadWriteNonBlocking$16ae32c2(str, j, i);
    }

    @Override // com.facebook.video.heroplayer.cache.SimpleCache, com.facebook.video.heroplayer.cache.HeroCache
    public final boolean isCachedSkipInit(String str, long j, long j2) {
        return super.isCachedSkipInit(str, j, j2);
    }

    @Override // com.facebook.video.heroplayer.cache.SimpleCache, com.facebook.video.heroplayer.cache.HeroCache
    public final synchronized long getTotalContentLengthBytes(String str) {
        return super.getTotalContentLengthBytes(str);
    }

    @Override // com.facebook.video.heroplayer.cache.SimpleCache, com.facebook.video.heroplayer.cache.HeroCache
    public final synchronized void setTotalContentLengthBytes(String str, long j) {
        super.setTotalContentLengthBytes(str, j);
    }

    @Override // com.facebook.video.heroplayer.cache.SimpleCache, com.facebook.video.heroplayer.cache.HeroCache
    public final CacheSpan startReadWrite$529a4c58(String str, long j, long j2, int i) throws InterruptedException {
        return super.startReadWrite$529a4c58(str, j, j2, i);
    }
}
