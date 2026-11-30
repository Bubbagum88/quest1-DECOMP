package com.facebook.exoplayer.datasource;

import com.facebook.exoplayer.common.DashChunkMemoryCache;
import com.facebook.exoplayer.datasourcefactory.HttpDataSourceFactory;
import com.facebook.exoplayer.monitor.iface.FbTransferListener;
import com.facebook.exoplayer.monitor.iface.FbTransferListenerDelegate;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.common.CacheType;
import com.google.android.exoplayer2.upstream.DataSpec;
import com.google.android.exoplayer2.upstream.HttpDataSource;
import com.google.android.exoplayer2.upstream.TransferListener;
import com.google.android.exoplayer2.util.Assertions;
import java.io.IOException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
final class PrefetchDataSource extends PrefetchBaseDataSource {
    private boolean mCancelOngoingRequest;
    private final int mConnectTimeoutMs;
    private final DashChunkMemoryCache mDashChunkMemoryCache;
    private DataSpec mDataSpec;
    private final boolean mEnableCaseInsensitiveHttpResponseHeaderKey;
    private IOException mException;
    private final HttpDataSourceFactory mHttpDataSourceFactory;
    private boolean mIsChunkedTransfer;
    private FbTransferListener mPrefetchListener;
    private boolean mPrefetchOn;
    private int mReadBytes;
    FbTransferListener mReadListener;
    private final int mReadTimeoutMs;
    private TransferListener.RequestStartListener mRequestStartListener;
    private final String mUserAgent;

    public PrefetchDataSource(HttpDataSourceFactory httpDataSourceFactory, String str, int i, int i2, DashChunkMemoryCache dashChunkMemoryCache, FbTransferListener fbTransferListener, TransferListener.RequestStartListener requestStartListener, boolean z, boolean z2) {
        this.mHttpDataSourceFactory = httpDataSourceFactory;
        this.mUserAgent = str;
        this.mConnectTimeoutMs = i;
        this.mReadTimeoutMs = i2;
        this.mDashChunkMemoryCache = dashChunkMemoryCache;
        this.mPrefetchListener = fbTransferListener;
        this.mRequestStartListener = requestStartListener;
        this.mHttpDataSource = null;
        this.mData = null;
        this.mException = null;
        this.mTotalBytes = -1;
        this.mAvailableBytes = -1;
        this.mReadBytes = -1;
        this.mPrefetchOn = false;
        this.mCancelOngoingRequest = z;
        this.mEnableCaseInsensitiveHttpResponseHeaderKey = z2;
    }

    /* JADX WARN: Code restructure failed: missing block: B:40:0x008c, code lost:
    
        r10.mTotalBytes = r10.mAvailableBytes;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int prefetch(com.google.android.exoplayer2.upstream.DataSpec r11, com.facebook.video.heroplayer.ipc.VideoMetaData r12, android.net.Uri r13) throws java.lang.Throwable {
        /*
            Method dump skipped, instructions count: 249
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.exoplayer.datasource.PrefetchDataSource.prefetch(com.google.android.exoplayer2.upstream.DataSpec, com.facebook.video.heroplayer.ipc.VideoMetaData, android.net.Uri):int");
    }

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public final void addTransferListener(TransferListener transferListener) {
        Assertions.checkNotNull(transferListener);
        if (transferListener instanceof FbTransferListener) {
            this.mReadListener = (FbTransferListener) transferListener;
        } else {
            this.mReadListener = new FbTransferListenerDelegate(transferListener);
        }
    }

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public final long open(DataSpec dataSpec) throws IOException {
        CacheType cacheType;
        this.mDataSpec = dataSpec;
        synchronized (this) {
            cacheType = isCompleted() ? CacheType.CACHED : CacheType.SEMI_CACHED;
        }
        FbTransferListener fbTransferListener = this.mReadListener;
        if (fbTransferListener != null) {
            fbTransferListener.onTransferRequested(dataSpec, cacheType);
        }
        synchronized (this) {
            if (this.mTotalBytes < 0 && this.mAvailableBytes < 0) {
                quietWait(this.mConnectTimeoutMs);
                if (this.mTotalBytes < 0 && this.mAvailableBytes < 0) {
                    this.mPrefetchOn = false;
                    this.mException = new IOException("prefetch no bytes after connect wait");
                    if (this.mReadListener != null) {
                        this.mReadListener.onTransferError(this.mException);
                    }
                    throw this.mException;
                }
            }
            processHeaders(this.mReadListener, this.mEnableCaseInsensitiveHttpResponseHeaderKey);
        }
        FbTransferListener fbTransferListener2 = this.mReadListener;
        if (fbTransferListener2 != null) {
            fbTransferListener2.onTransferStart(this, dataSpec, true, this.mIsChunkedTransfer);
        }
        return this.mTotalBytes;
    }

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public final void close() {
        FbTransferListener fbTransferListener = this.mReadListener;
        if (fbTransferListener != null) {
            fbTransferListener.onTransferEnd(this, DataSpec.nonNull(this.mDataSpec), true);
            this.mReadListener = null;
        }
        synchronized (this) {
            this.mPrefetchOn = false;
            if (this.mHttpDataSource != null) {
                quietClose(this.mHttpDataSource);
                this.mHttpDataSource = null;
            }
        }
    }

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public final int read(byte[] bArr, int i, int i2) throws IOException {
        HttpDataSource httpDataSource;
        while (this.mPrefetchOn) {
            synchronized (this) {
                int fromPrefetchedData = readFromPrefetchedData(bArr, i, i2);
                if (fromPrefetchedData > 0) {
                    if (this.mReadListener != null) {
                        this.mReadListener.onBytesTransferred(this, DataSpec.nonNull(this.mDataSpec), true, fromPrefetchedData);
                    }
                    return fromPrefetchedData;
                }
                quietWait(this.mReadTimeoutMs);
            }
        }
        IOException iOException = this.mException;
        if (iOException != null) {
            FbTransferListener fbTransferListener = this.mReadListener;
            if (fbTransferListener != null) {
                fbTransferListener.onTransferError(iOException);
            }
            throw this.mException;
        }
        int fromPrefetchedData2 = readFromPrefetchedData(bArr, i, i2);
        if (fromPrefetchedData2 > 0) {
            FbTransferListener fbTransferListener2 = this.mReadListener;
            if (fbTransferListener2 != null) {
                fbTransferListener2.onBytesTransferred(this, DataSpec.nonNull(this.mDataSpec), true, fromPrefetchedData2);
            }
            return fromPrefetchedData2;
        }
        synchronized (this) {
            httpDataSource = this.mHttpDataSource;
        }
        if (httpDataSource == null) {
            return -1;
        }
        try {
            int i3 = httpDataSource.read(bArr, i, i2);
            if (i3 > 0 && this.mReadListener != null) {
                this.mReadListener.onBytesTransferred(this, DataSpec.nonNull(this.mDataSpec), true, i3);
            }
            return i3;
        } catch (IOException e) {
            FbTransferListener fbTransferListener3 = this.mReadListener;
            if (fbTransferListener3 != null) {
                fbTransferListener3.onTransferError(e);
            }
            quietClose(httpDataSource);
            this.mHttpDataSource = null;
            throw e;
        }
    }

    @Override // com.facebook.exoplayer.datasource.PrefetchBaseDataSource, com.google.android.exoplayer2.upstream.DataSource
    public final void cancel() {
        if (this.mCancelOngoingRequest) {
            if (this.mHttpDataSource != null) {
                this.mHttpDataSource.cancel();
            }
            FbTransferListener fbTransferListener = this.mReadListener;
            if (fbTransferListener != null) {
                fbTransferListener.onTransferCancelled();
            }
        }
    }

    private int readFromPrefetchedData(byte[] bArr, int i, int i2) {
        if (this.mReadBytes < 0) {
            this.mReadBytes = 0;
        }
        int i3 = this.mAvailableBytes - this.mReadBytes;
        if (i3 == 0 || this.mData == null) {
            return 0;
        }
        if (i3 <= i2) {
            i2 = i3;
        }
        System.arraycopy(this.mData, this.mReadBytes, bArr, i, i2);
        this.mReadBytes += i2;
        return i2;
    }

    private void quietWait(long j) throws InterruptedException {
        try {
            wait(j);
        } catch (InterruptedException unused) {
        }
    }

    private static void quietClose(HttpDataSource httpDataSource) {
        try {
            httpDataSource.close();
        } catch (IOException unused) {
        }
    }
}
