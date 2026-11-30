package com.google.android.exoplayer2.upstream.cache;

import java.io.File;

/* loaded from: classes.dex */
public class CacheSpan implements Comparable<CacheSpan> {
    static final String TAG = "CacheSpan";
    public final File file;
    public final boolean isCached;
    public boolean isMemoryCacheSpan;
    public final String key;
    public final long lastAccessTimestamp;
    public final long length;
    public volatile long lockSpanLastByteTimestamp;
    public long lockSpanStartTimestamp;
    public final long position;
    public int waitCount;

    public CacheSpan(String str, long j, long j2, long j3, File file) {
        this.key = str;
        this.position = j;
        this.length = j2;
        this.isCached = file != null;
        this.file = file;
        this.lastAccessTimestamp = j3;
    }

    public CacheSpan(String str, long j, long j2, boolean z, long j3, File file, boolean z2) {
        this.key = str;
        this.position = j;
        this.length = j2;
        this.isCached = z;
        this.file = file;
        this.lastAccessTimestamp = j3;
        this.lockSpanStartTimestamp = -1L;
        this.lockSpanLastByteTimestamp = -1L;
        this.isMemoryCacheSpan = false;
    }

    public final boolean isOpenEnded() {
        return this.length == -1;
    }

    public final boolean isHoleSpan() {
        return !this.isCached;
    }

    @Override // java.lang.Comparable
    public final int compareTo(CacheSpan cacheSpan) {
        if (!this.key.equals(cacheSpan.key)) {
            return this.key.compareTo(cacheSpan.key);
        }
        long j = this.position - cacheSpan.position;
        if (j == 0) {
            return 0;
        }
        return j < 0 ? -1 : 1;
    }

    public String toString() {
        return "CacheSpan{" + this.key + " lat:" + this.lastAccessTimestamp + " pos: " + this.position + " size: " + this.length + '}';
    }
}
