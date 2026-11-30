package com.facebook.video.heroplayer.service.heroexoplayer2.oculus;

import android.net.Uri;
import com.google.android.exoplayer2.upstream.DataSource;
import com.google.android.exoplayer2.upstream.DataSourceException;
import com.google.android.exoplayer2.upstream.DataSpec;
import com.google.android.exoplayer2.upstream.FileDataSource;
import com.google.android.exoplayer2.upstream.TeeDataSource;
import com.google.android.exoplayer2.upstream.TransferListener;
import com.google.android.exoplayer2.upstream.cache.Cache;
import com.google.android.exoplayer2.upstream.cache.CacheDataSink;
import com.google.android.exoplayer2.upstream.cache.CacheSpan;
import com.google.android.exoplayer2.util.Assertions;
import java.io.IOException;
import java.io.InterruptedIOException;

/* loaded from: classes.dex */
public final class OculusCacheDataSource implements DataSource {
    private final boolean blockOnCache;
    private long bytesRemaining;
    private final Cache cache;
    private final DataSource cacheReadDataSource;
    private final DataSource cacheWriteDataSource;
    private final Callback callback;
    private long checkCachePosition;
    private DataSource currentDataSource;
    private boolean currentDataSpecLengthUnset;
    private CacheSpan currentHoleSpan;
    private boolean currentRequestIgnoresCache;
    private int flags;
    private final boolean ignoreCacheForUnsetLengthRequests;
    private final boolean ignoreCacheOnError;
    private String key;
    private long readPosition;
    private boolean seenCacheError;
    private final DataSource upstreamDataSource;
    private Uri uri;

    public interface Callback {
        Cache getCache();

        long getCurrentPositionMs();
    }

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public final void addTransferListener(TransferListener transferListener) {
    }

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public /* synthetic */ void cancel() {
        DataSource.CC.$default$cancel(this);
    }

    public OculusCacheDataSource(DataSource dataSource, int i, long j, Callback callback) {
        this(dataSource, new FileDataSource(), 2, 2097152L, callback);
    }

    private OculusCacheDataSource(DataSource dataSource, DataSource dataSource2, int i, long j, Callback callback) {
        this.cacheReadDataSource = dataSource2;
        this.blockOnCache = (i & 1) != 0;
        this.ignoreCacheOnError = (i & 2) != 0;
        this.ignoreCacheForUnsetLengthRequests = (i & 4) != 0;
        this.upstreamDataSource = dataSource;
        this.cache = callback == null ? null : callback.getCache();
        this.cacheWriteDataSource = new TeeDataSource(dataSource, new CacheDataSink(this.cache, j));
        this.callback = callback;
    }

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public final long open(DataSpec dataSpec) throws IOException {
        do {
            try {
                this.uri = dataSpec.uri;
                this.flags = dataSpec.flags;
                this.key = dataSpec.key != null ? dataSpec.key : dataSpec.uri.toString();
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
                            throw new DataSourceException(2008);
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

    @Override // com.google.android.exoplayer2.upstream.DataSource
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
                        if ((cause instanceof DataSourceException) && ((DataSourceException) cause).reason == 2008) {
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

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public final Uri getUri() {
        DataSource dataSource = this.currentDataSource;
        return dataSource == this.upstreamDataSource ? dataSource.getUri() : this.uri;
    }

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public final void close() throws IOException {
        this.uri = null;
        try {
            closeCurrentSource();
        } catch (IOException e) {
            handleBeforeThrow(e);
            throw e;
        }
    }

    private void openNextSource(boolean z) throws IOException {
        CacheSpan cacheSpanMo4startReadWrite;
        long jMin;
        DataSpec dataSpec;
        DataSource dataSource;
        if (this.currentRequestIgnoresCache) {
            cacheSpanMo4startReadWrite = null;
        } else if (this.blockOnCache) {
            try {
                cacheSpanMo4startReadWrite = this.cache.mo4startReadWrite(this.key, this.readPosition);
            } catch (InterruptedException unused) {
                throw new InterruptedIOException();
            }
        } else {
            cacheSpanMo4startReadWrite = this.cache.mo5startReadWriteNonBlocking(this.key, this.readPosition);
        }
        if (cacheSpanMo4startReadWrite == null) {
            DataSource dataSource2 = this.upstreamDataSource;
            dataSpec = new DataSpec(this.uri, this.readPosition, this.bytesRemaining, this.key, this.flags);
            dataSource = dataSource2;
        } else if (cacheSpanMo4startReadWrite.isCached) {
            Uri uriFromFile = Uri.fromFile(cacheSpanMo4startReadWrite.file);
            long j = this.readPosition - cacheSpanMo4startReadWrite.position;
            long jMin2 = cacheSpanMo4startReadWrite.length - j;
            long j2 = this.bytesRemaining;
            if (j2 != -1) {
                jMin2 = Math.min(jMin2, j2);
            }
            DataSpec dataSpec2 = new DataSpec(uriFromFile, this.readPosition, j, jMin2, this.key, this.flags);
            dataSource = this.cacheReadDataSource;
            dataSpec = dataSpec2;
        } else {
            if (cacheSpanMo4startReadWrite.isOpenEnded()) {
                jMin = this.bytesRemaining;
            } else {
                jMin = cacheSpanMo4startReadWrite.length;
                long j3 = this.bytesRemaining;
                if (j3 != -1) {
                    jMin = Math.min(jMin, j3);
                }
            }
            dataSpec = new DataSpec(this.uri, this.readPosition, jMin, this.key, this.flags);
            dataSource = this.cacheWriteDataSource;
            if (dataSource == null) {
                dataSource = this.upstreamDataSource;
                this.cache.releaseHoleSpan(cacheSpanMo4startReadWrite);
                cacheSpanMo4startReadWrite = null;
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
                if (cacheSpanMo4startReadWrite.isHoleSpan()) {
                    this.cache.releaseHoleSpan(cacheSpanMo4startReadWrite);
                }
                throw th;
            }
        }
        if (cacheSpanMo4startReadWrite != null && cacheSpanMo4startReadWrite.isHoleSpan()) {
            this.currentHoleSpan = cacheSpanMo4startReadWrite;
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

    private void handleBeforeThrow(IOException iOException) {
        if (this.currentDataSource == this.cacheReadDataSource || (iOException instanceof Cache.CacheException)) {
            this.seenCacheError = true;
        }
    }
}
