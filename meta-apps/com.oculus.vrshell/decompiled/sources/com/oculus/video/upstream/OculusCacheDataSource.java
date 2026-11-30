package com.oculus.video.upstream;

import com.oculus.android.exoplayer2.upstream.DataSource;
import com.oculus.android.exoplayer2.upstream.DataSourceException;
import com.oculus.android.exoplayer2.upstream.DataSpec;
import com.oculus.android.exoplayer2.upstream.FileDataSource;
import com.oculus.android.exoplayer2.upstream.cache.Cache;
import com.oculus.android.exoplayer2.upstream.cache.CacheDataSink;
import com.oculus.android.exoplayer2.upstream.cache.CacheDataSource;
import com.oculus.android.exoplayer2.upstream.cache.CacheUtil;
import java.io.IOException;

/* loaded from: classes.dex */
public final class OculusCacheDataSource extends CacheDataSource {
    private final Callback callback;

    public interface Callback {
        Cache getCache();

        long getCurrentPositionMs();
    }

    OculusCacheDataSource(DataSource dataSource, int i, long j, Callback callback) {
        this(callback == null ? null : callback.getCache(), dataSource, new FileDataSource(), 2, 2097152L, callback);
    }

    private OculusCacheDataSource(Cache cache, DataSource dataSource, DataSource dataSource2, int i, long j, Callback callback) {
        super(cache, dataSource, dataSource2, new CacheDataSink(cache, j), i, null);
        this.callback = callback;
    }

    @Override // com.oculus.android.exoplayer2.upstream.cache.CacheDataSource, com.oculus.android.exoplayer2.upstream.DataSource
    public final long open(DataSpec dataSpec) throws IOException {
        do {
            try {
                this.uri = dataSpec.uri;
                this.flags = dataSpec.flags;
                this.key = CacheUtil.getKey(dataSpec);
                this.readPosition = dataSpec.position;
                boolean z = true;
                boolean z2 = this.callback != null && this.callback.getCurrentPositionMs() >= 0 && this.callback.getCurrentPositionMs() <= 2500;
                if ((!this.ignoreCacheOnError || !this.seenCacheError) && ((dataSpec.length != -1 || !this.ignoreCacheForUnsetLengthRequests) && z2)) {
                    z = false;
                }
                this.currentRequestIgnoresCache = z;
                if (dataSpec.length != -1 || this.currentRequestIgnoresCache) {
                    this.bytesRemaining = dataSpec.length;
                } else {
                    this.bytesRemaining = this.cache.getContentLength(this.key);
                    if (this.bytesRemaining != -1) {
                        this.bytesRemaining -= dataSpec.position;
                        if (this.bytesRemaining <= 0) {
                            throw new DataSourceException(0);
                        }
                    }
                }
                openNextSource(false);
                return this.bytesRemaining;
            } catch (IOException e) {
                handleBeforeThrow(e);
                if (this.currentDataSource != this.cacheReadDataSource) {
                    break;
                }
                throw e;
            }
        } while (this.ignoreCacheOnError);
        throw e;
    }
}
