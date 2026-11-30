package com.google.android.exoplayer2.upstream.cache;

import com.google.android.exoplayer2.upstream.cache.Cache;

/* loaded from: classes.dex */
public interface CacheEvictor extends Cache.Listener {
    void onError(String str, String str2, int i, int i2);

    void onStartFile(Cache cache, String str, long j, long j2);
}
