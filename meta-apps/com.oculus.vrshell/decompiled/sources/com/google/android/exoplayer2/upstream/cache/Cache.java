package com.google.android.exoplayer2.upstream.cache;

import java.io.File;
import java.io.IOException;
import java.util.NavigableSet;
import java.util.Set;

/* loaded from: classes.dex */
public interface Cache {

    public interface Listener {
        void onSpanAdded(Cache cache, CacheSpan cacheSpan);

        void onSpanRemoved(Cache cache, CacheSpan cacheSpan);

        void onSpanTouched(Cache cache, CacheSpan cacheSpan, CacheSpan cacheSpan2);
    }

    void commitFile(File file) throws CacheException;

    long getCacheSpace();

    NavigableSet<CacheSpan> getCachedSpans(String str);

    long getContentLength(String str);

    Set<String> getKeys();

    void releaseHoleSpan(CacheSpan cacheSpan);

    void removeSpan(CacheSpan cacheSpan) throws CacheException;

    void setContentLength(String str, long j) throws CacheException;

    File startFile(String str, long j, long j2) throws CacheException;

    /* renamed from: startReadWrite */
    CacheSpan mo4startReadWrite(String str, long j) throws InterruptedException, CacheException;

    /* renamed from: startReadWriteNonBlocking */
    CacheSpan mo5startReadWriteNonBlocking(String str, long j) throws CacheException;

    /* JADX WARN: $VALUES field not found */
    /* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
    public static final class CacheTouchReason {
        public static final int PREFETCH$14956dd5 = 1;
        public static final int PLAYBACK$14956dd5 = 2;
        public static final int UNKNOWN$14956dd5 = 3;
        private static final /* synthetic */ int[] $VALUES$4c57c65a = {PREFETCH$14956dd5, PLAYBACK$14956dd5, UNKNOWN$14956dd5};

        private CacheTouchReason(String str, int i) {
        }

        public static int[] values$a03be9b() {
            return (int[]) $VALUES$4c57c65a.clone();
        }
    }

    public static class CacheException extends IOException {
        public CacheException(String str) {
            super(str);
        }

        public CacheException(Throwable th) {
            super(th);
        }
    }
}
