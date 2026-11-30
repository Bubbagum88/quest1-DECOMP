package com.oculus.android.exoplayer2.upstream.cache;

import android.net.Uri;
import com.oculus.android.exoplayer2.upstream.DataSink;
import com.oculus.android.exoplayer2.upstream.DataSource;
import com.oculus.android.exoplayer2.upstream.DataSourceException;
import com.oculus.android.exoplayer2.upstream.DataSpec;
import com.oculus.android.exoplayer2.upstream.TeeDataSource;
import com.oculus.android.exoplayer2.upstream.cache.Cache;
import com.oculus.android.exoplayer2.util.Assertions;
import java.io.IOException;
import java.io.InterruptedIOException;

/* loaded from: classes.dex */
public class CacheDataSource implements DataSource {
    private final boolean blockOnCache;
    protected long bytesRemaining;
    protected final Cache cache;
    protected final DataSource cacheReadDataSource;
    private final DataSource cacheWriteDataSource;
    private long checkCachePosition;
    protected DataSource currentDataSource;
    private boolean currentDataSpecLengthUnset;
    private CacheSpan currentHoleSpan;
    protected boolean currentRequestIgnoresCache;
    private final EventListener eventListener;
    protected int flags;
    protected final boolean ignoreCacheForUnsetLengthRequests;
    protected final boolean ignoreCacheOnError;
    protected String key;
    protected long readPosition;
    protected boolean seenCacheError;
    private long totalCachedBytesRead;
    private final DataSource upstreamDataSource;
    protected Uri uri;

    public interface EventListener {
    }

    public CacheDataSource(Cache cache, DataSource dataSource, DataSource dataSource2, DataSink dataSink, int i, EventListener eventListener) {
        this.cache = cache;
        this.cacheReadDataSource = dataSource2;
        this.blockOnCache = (i & 1) != 0;
        this.ignoreCacheOnError = (i & 2) != 0;
        this.ignoreCacheForUnsetLengthRequests = (i & 4) != 0;
        this.upstreamDataSource = dataSource;
        this.cacheWriteDataSource = new TeeDataSource(dataSource, dataSink);
        this.eventListener = null;
    }

    @Override // com.oculus.android.exoplayer2.upstream.DataSource
    public long open(DataSpec dataSpec) throws IOException {
        try {
            this.uri = dataSpec.uri;
            this.flags = dataSpec.flags;
            this.key = CacheUtil.getKey(dataSpec);
            this.readPosition = dataSpec.position;
            this.currentRequestIgnoresCache = (this.ignoreCacheOnError && this.seenCacheError) || (dataSpec.length == -1 && this.ignoreCacheForUnsetLengthRequests);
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
            throw e;
        }
    }

    @Override // com.oculus.android.exoplayer2.upstream.DataSource
    public final int read(byte[] bArr, int i, int i2) throws IOException {
        boolean z = false;
        if (i2 == 0) {
            return 0;
        }
        if (this.bytesRemaining == 0) {
            return -1;
        }
        try {
            if (this.readPosition >= this.checkCachePosition) {
                openNextSource(true);
            }
            int i3 = this.currentDataSource.read(bArr, i, i2);
            if (i3 != -1) {
                if (this.currentDataSource == this.cacheReadDataSource) {
                    this.totalCachedBytesRead += i3;
                }
                long j = i3;
                this.readPosition += j;
                if (this.bytesRemaining != -1) {
                    this.bytesRemaining -= j;
                }
            } else if (this.currentDataSpecLengthUnset) {
                setBytesRemaining(0L);
            } else {
                if (this.bytesRemaining <= 0) {
                    if (this.bytesRemaining == -1) {
                    }
                }
                closeCurrentSource();
                openNextSource(false);
                return read(bArr, i, i2);
            }
            return i3;
        } catch (IOException e) {
            if (this.currentDataSpecLengthUnset) {
                Throwable cause = e;
                while (true) {
                    if (cause != null) {
                        if ((cause instanceof DataSourceException) && ((DataSourceException) cause).reason == 0) {
                            z = true;
                            break;
                        }
                        cause = cause.getCause();
                    } else {
                        break;
                    }
                }
                if (z) {
                    setBytesRemaining(0L);
                    return -1;
                }
            }
            handleBeforeThrow(e);
            throw e;
        }
    }

    @Override // com.oculus.android.exoplayer2.upstream.DataSource
    public final Uri getUri() {
        DataSource dataSource = this.currentDataSource;
        return dataSource == this.upstreamDataSource ? dataSource.getUri() : this.uri;
    }

    @Override // com.oculus.android.exoplayer2.upstream.DataSource
    public final void close() throws IOException {
        this.uri = null;
        if (this.eventListener != null && this.totalCachedBytesRead > 0) {
            this.cache.getCacheSpace();
            this.totalCachedBytesRead = 0L;
        }
        try {
            closeCurrentSource();
        } catch (IOException e) {
            handleBeforeThrow(e);
            throw e;
        }
    }

    protected final void openNextSource(boolean z) throws IOException {
        CacheSpan cacheSpanMo7startReadWrite;
        long jMin;
        DataSpec dataSpec;
        DataSource dataSource;
        if (this.currentRequestIgnoresCache) {
            cacheSpanMo7startReadWrite = null;
        } else if (this.blockOnCache) {
            try {
                cacheSpanMo7startReadWrite = this.cache.mo7startReadWrite(this.key, this.readPosition);
            } catch (InterruptedException unused) {
                throw new InterruptedIOException();
            }
        } else {
            cacheSpanMo7startReadWrite = this.cache.mo8startReadWriteNonBlocking(this.key, this.readPosition);
        }
        if (cacheSpanMo7startReadWrite == null) {
            DataSource dataSource2 = this.upstreamDataSource;
            dataSpec = new DataSpec(this.uri, this.readPosition, this.bytesRemaining, this.key, this.flags);
            dataSource = dataSource2;
        } else if (cacheSpanMo7startReadWrite.isCached) {
            Uri uriFromFile = Uri.fromFile(cacheSpanMo7startReadWrite.file);
            long j = this.readPosition - cacheSpanMo7startReadWrite.position;
            long jMin2 = cacheSpanMo7startReadWrite.length - j;
            long j2 = this.bytesRemaining;
            if (j2 != -1) {
                jMin2 = Math.min(jMin2, j2);
            }
            DataSpec dataSpec2 = new DataSpec(uriFromFile, this.readPosition, j, jMin2, this.key, this.flags);
            dataSource = this.cacheReadDataSource;
            dataSpec = dataSpec2;
        } else {
            if (cacheSpanMo7startReadWrite.isOpenEnded()) {
                jMin = this.bytesRemaining;
            } else {
                jMin = cacheSpanMo7startReadWrite.length;
                long j3 = this.bytesRemaining;
                if (j3 != -1) {
                    jMin = Math.min(jMin, j3);
                }
            }
            dataSpec = new DataSpec(this.uri, this.readPosition, jMin, this.key, this.flags);
            dataSource = this.cacheWriteDataSource;
            if (dataSource == null) {
                dataSource = this.upstreamDataSource;
                this.cache.releaseHoleSpan(cacheSpanMo7startReadWrite);
                cacheSpanMo7startReadWrite = null;
            }
        }
        this.checkCachePosition = (this.currentRequestIgnoresCache || dataSource != this.upstreamDataSource) ? Long.MAX_VALUE : this.readPosition + 102400;
        if (z) {
            Assertions.checkState(this.currentDataSource == this.upstreamDataSource);
            if (dataSource == this.upstreamDataSource) {
                return;
            }
            try {
                closeCurrentSource();
            } catch (Throwable th) {
                if (cacheSpanMo7startReadWrite.isHoleSpan()) {
                    this.cache.releaseHoleSpan(cacheSpanMo7startReadWrite);
                }
                throw th;
            }
        }
        if (cacheSpanMo7startReadWrite != null && cacheSpanMo7startReadWrite.isHoleSpan()) {
            this.currentHoleSpan = cacheSpanMo7startReadWrite;
        }
        this.currentDataSource = dataSource;
        this.currentDataSpecLengthUnset = dataSpec.length == -1;
        long jOpen = dataSource.open(dataSpec);
        if (!this.currentDataSpecLengthUnset || jOpen == -1) {
            return;
        }
        setBytesRemaining(jOpen);
    }

    private void setBytesRemaining(long j) throws IOException {
        this.bytesRemaining = j;
        if (isWritingToCache()) {
            this.cache.setContentLength(this.key, this.readPosition + j);
        }
    }

    private boolean isWritingToCache() {
        return this.currentDataSource == this.cacheWriteDataSource;
    }

    /* JADX WARN: Multi-variable type inference failed */
    private void closeCurrentSource() throws IOException {
        DataSource dataSource = this.currentDataSource;
        if (dataSource == null) {
            return;
        }
        try {
            dataSource.close();
        } finally {
            this.currentDataSource = null;
            this.currentDataSpecLengthUnset = false;
            CacheSpan cacheSpan = this.currentHoleSpan;
            if (cacheSpan != null) {
                this.cache.releaseHoleSpan(cacheSpan);
                this.currentHoleSpan = null;
            }
        }
    }

    protected final void handleBeforeThrow(IOException iOException) {
        if (this.currentDataSource == this.cacheReadDataSource || (iOException instanceof Cache.CacheException)) {
            this.seenCacheError = true;
        }
    }
}
