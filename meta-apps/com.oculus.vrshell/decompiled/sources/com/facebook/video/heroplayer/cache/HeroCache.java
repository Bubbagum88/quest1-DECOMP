package com.facebook.video.heroplayer.cache;

import com.facebook.infer.annotation.Nullsafe;
import com.google.android.exoplayer2.upstream.cache.Cache;
import com.google.android.exoplayer2.upstream.cache.CacheEvictor;
import com.google.android.exoplayer2.upstream.cache.CacheSpan;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface HeroCache extends Cache {

    public static class RemovalReason {
        public static String SPAN_STALE = "file_removed";
    }

    void addCacheListener(CacheEvictor cacheEvictor);

    void commitMemory(CacheSpan cacheSpan, byte[] bArr);

    String getCacheName();

    long getTotalContentLengthBytes(String str);

    boolean isCachedSkipInit(String str, long j, long j2);

    byte[] readMemory(CacheSpan cacheSpan);

    void removeSpan(CacheSpan cacheSpan, String str);

    void setTotalContentLengthBytes(String str, long j) throws Cache.CacheException;

    CacheSpan startReadWrite$16ae32c2(String str, long j, int i) throws InterruptedException;

    CacheSpan startReadWrite$529a4c58(String str, long j, long j2, int i) throws InterruptedException;

    CacheSpan startReadWriteNonBlocking$16ae32c2(String str, long j, int i);

    /* renamed from: com.facebook.video.heroplayer.cache.HeroCache$-CC, reason: invalid class name */
    public final /* synthetic */ class CC {
    }
}
