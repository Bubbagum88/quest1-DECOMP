package com.oculus.android.exoplayer2.upstream.cache;

import java.io.DataInputStream;
import java.io.IOException;
import java.util.TreeSet;

/* loaded from: classes.dex */
final class CachedContent {
    final TreeSet<SimpleCacheSpan> cachedSpans;
    public final int id;
    public final String key;
    long length;
    boolean locked;

    public CachedContent(DataInputStream dataInputStream) throws IOException {
        this(dataInputStream.readInt(), dataInputStream.readUTF(), dataInputStream.readLong());
    }

    public CachedContent(int i, String str, long j) {
        this.id = i;
        this.key = str;
        this.length = j;
        this.cachedSpans = new TreeSet<>();
    }

    public final void addSpan(SimpleCacheSpan simpleCacheSpan) {
        this.cachedSpans.add(simpleCacheSpan);
    }

    public final int headerHashCode() {
        int iHashCode = ((this.id * 31) + this.key.hashCode()) * 31;
        long j = this.length;
        return iHashCode + ((int) (j ^ (j >>> 32)));
    }
}
