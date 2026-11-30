package com.facebook.exoplayer.datasource;

import android.net.Uri;
import com.facebook.exoplayer.common.DashChunkMemoryCache;
import com.facebook.exoplayer.common.ExoPlayerDataCacheEntry;
import com.facebook.exoplayer.datasourcefactory.HttpDataSourceFactory;
import com.facebook.exoplayer.monitor.iface.FbTransferListener;
import com.facebook.exoplayer.monitor.iface.FbTransferListenerDelegate;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.ipc.VideoMetaData;
import com.google.android.exoplayer2.upstream.DataSource;
import com.google.android.exoplayer2.upstream.DataSpec;
import com.google.android.exoplayer2.upstream.FbDataSpecExtension;
import com.google.android.exoplayer2.upstream.TransferListener;
import com.google.android.exoplayer2.upstream.cache.FbDataSourceUsingPriority;
import com.google.android.exoplayer2.util.Assertions;
import java.io.IOException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class PrefetchableDataSource implements FbDataSourceUsingPriority {
    public static final String TAG = "PrefetchableDataSource";
    public static final DataSourceCache mCache = new DataSourceCache(120, 12);
    private ExoPlayerDataCacheEntry mCacheEntry;
    private final boolean mCancelOngoingRequest;
    private final DashChunkMemoryCache mDashChunkMemoryCache;
    private volatile DataSource mDataSource;
    private final boolean mDebug;
    private final boolean mEnableCaseInsensitiveHttpResponseHeaderKey;
    private FbTransferListener mFbTransferListener;
    private final HttpDataSourceFactory mHttpDataSourceFactory;
    private volatile int mNetworkPriority;
    private final int mPredictedMaxTimeoutMs;
    private final int mPredictedMinTimeoutMs;
    private final int mPredictiveDashReadTimeoutMs;
    private final TransferListener.RequestStartListener mRequestStartListener;
    private final int mSegDurationMultiplier;
    private final boolean mSkipSynchronizedUpdatePriority;
    private final boolean mUseSegDurationMultiplier;
    private final String mUserAgent;
    private final VideoMetaData mVideoMetaData;

    public PrefetchableDataSource(VideoMetaData videoMetaData, String str, DashChunkMemoryCache dashChunkMemoryCache, FbTransferListener fbTransferListener, HttpDataSourceFactory httpDataSourceFactory, boolean z, boolean z2, int i, int i2, int i3, int i4, boolean z3, TransferListener.RequestStartListener requestStartListener) {
        this.mNetworkPriority = -1;
        this.mDebug = false;
        Assertions.checkNotNull(fbTransferListener);
        this.mVideoMetaData = videoMetaData;
        this.mUserAgent = str;
        this.mDashChunkMemoryCache = dashChunkMemoryCache;
        this.mFbTransferListener = fbTransferListener;
        this.mRequestStartListener = requestStartListener;
        this.mHttpDataSourceFactory = httpDataSourceFactory;
        this.mDataSource = null;
        this.mSkipSynchronizedUpdatePriority = z;
        this.mCancelOngoingRequest = z2;
        this.mPredictiveDashReadTimeoutMs = i;
        this.mSegDurationMultiplier = i2;
        this.mUseSegDurationMultiplier = i2 > 0;
        this.mPredictedMaxTimeoutMs = i3;
        this.mPredictedMinTimeoutMs = i4;
        this.mEnableCaseInsensitiveHttpResponseHeaderKey = z3;
    }

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public final void addTransferListener(TransferListener transferListener) {
        Assertions.checkNotNull(transferListener);
        if (transferListener instanceof FbTransferListener) {
            this.mFbTransferListener = (FbTransferListener) transferListener;
        } else {
            this.mFbTransferListener = new FbTransferListenerDelegate(transferListener);
        }
    }

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public final synchronized long open(DataSpec dataSpec) throws IOException {
        boolean z;
        this.mCacheEntry = new ExoPlayerDataCacheEntry(this.mVideoMetaData.mVideoId, dataSpec.uri, dataSpec.fbDataSpecExtension.expectedPredictedNumber, dataSpec.fbDataSpecExtension.trackType);
        synchronized (mCache) {
            DataSource dataSource = mCache.get(this.mCacheEntry);
            z = true;
            if (dataSource == null) {
                byte[] dashChunkData = this.mDashChunkMemoryCache.getDashChunkData(this.mVideoMetaData.mVideoId, dataSpec.uri);
                if (dashChunkData == null) {
                    this.mDataSource = new NonPrefetchDataSource(this.mVideoMetaData, this.mHttpDataSourceFactory, this.mUserAgent, getConnectTimeout(dataSpec.fbDataSpecExtension.isPredictedURL, dataSpec.fbDataSpecExtension.segmentDurationMs), getReadTimeout(dataSpec.fbDataSpecExtension.isPredictedURL, dataSpec.fbDataSpecExtension.segmentDurationMs), this.mFbTransferListener, this.mRequestStartListener, this.mCancelOngoingRequest, this.mEnableCaseInsensitiveHttpResponseHeaderKey);
                } else {
                    this.mDataSource = new MemoryDataSource(dashChunkData, dashChunkData.length, this.mFbTransferListener, false);
                    mCache.put(this.mCacheEntry, this.mDataSource);
                }
                z = false;
            } else if (dataSource instanceof MemoryDataSource) {
                MemoryDataSource memoryDataSource = (MemoryDataSource) dataSource;
                z = memoryDataSource.mIsPrefetch;
                this.mDataSource = new MemoryDataSource(memoryDataSource.mData, memoryDataSource.mTotalBytes, this.mFbTransferListener, memoryDataSource.mIsPrefetch);
            } else {
                PrefetchDataSource prefetchDataSource = (PrefetchDataSource) dataSource;
                if (prefetchDataSource.isCompleted()) {
                    this.mDataSource = new MemoryDataSource(prefetchDataSource.mData, prefetchDataSource.mTotalBytes, this.mFbTransferListener, true);
                    mCache.put(this.mCacheEntry, this.mDataSource);
                } else {
                    mCache.remove(this.mCacheEntry);
                    prefetchDataSource.mReadListener = this.mFbTransferListener;
                    this.mDataSource = prefetchDataSource;
                }
            }
        }
        return this.mDataSource.open(createLocalDataSpec(dataSpec, z, this.mVideoMetaData.mPlayOrigin, this.mVideoMetaData.mPlaySubOrigin));
    }

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public final Uri getUri() {
        if (this.mDataSource != null) {
            return this.mDataSource.getUri();
        }
        return null;
    }

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public final synchronized void close() throws IOException {
        if (this.mDataSource != null) {
            this.mDataSource.close();
            if (this.mDataSource instanceof PrefetchBaseDataSource) {
                PrefetchBaseDataSource prefetchBaseDataSource = (PrefetchBaseDataSource) this.mDataSource;
                if (this.mCacheEntry != null && prefetchBaseDataSource.isCompleted() && prefetchBaseDataSource.mData != null && prefetchBaseDataSource.mData.length >= prefetchBaseDataSource.mTotalBytes) {
                    int i = prefetchBaseDataSource.mTotalBytes > 0 ? prefetchBaseDataSource.mTotalBytes : prefetchBaseDataSource.mAvailableBytes;
                    synchronized (mCache) {
                        mCache.put(this.mCacheEntry, new MemoryDataSource(prefetchBaseDataSource.mData, i, this.mFbTransferListener, true));
                    }
                    this.mDashChunkMemoryCache.addDashChunkBlob(this.mCacheEntry.videoId, this.mCacheEntry.uri, prefetchBaseDataSource.mData, i);
                }
            }
        }
        this.mDataSource = null;
    }

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public final synchronized int read(byte[] bArr, int i, int i2) throws IOException {
        if (this.mDataSource == null) {
            return -1;
        }
        return this.mDataSource.read(bArr, i, i2);
    }

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public final void cancel() {
        if (this.mDataSource != null) {
            this.mDataSource.cancel();
        }
    }

    private int getReadTimeout(boolean z, int i) {
        if (!z) {
            return 8000;
        }
        if (this.mUseSegDurationMultiplier) {
            return Math.min(this.mPredictedMaxTimeoutMs, Math.max(i * this.mSegDurationMultiplier, this.mPredictedMinTimeoutMs));
        }
        return this.mPredictiveDashReadTimeoutMs;
    }

    private int getConnectTimeout(boolean z, int i) {
        if (!z) {
            return 8000;
        }
        if (this.mUseSegDurationMultiplier) {
            return Math.min(this.mPredictedMaxTimeoutMs, Math.max(i * this.mSegDurationMultiplier, this.mPredictedMinTimeoutMs));
        }
        return 8500;
    }

    public final synchronized int prefetch(DataSpec dataSpec) throws IOException {
        ExoPlayerDataCacheEntry exoPlayerDataCacheEntry = new ExoPlayerDataCacheEntry(this.mVideoMetaData.mVideoId, dataSpec.uri, dataSpec.fbDataSpecExtension.expectedPredictedNumber, dataSpec.fbDataSpecExtension.trackType);
        synchronized (mCache) {
            if (mCache.get(exoPlayerDataCacheEntry) != null) {
                return 0;
            }
            if (this.mDashChunkMemoryCache.getDashChunkData(this.mVideoMetaData.mVideoId, dataSpec.uri) != null) {
                return 0;
            }
            PrefetchDataSource prefetchDataSource = new PrefetchDataSource(this.mHttpDataSourceFactory, this.mUserAgent, getConnectTimeout(dataSpec.fbDataSpecExtension.isPredictedURL, dataSpec.fbDataSpecExtension.segmentDurationMs), getReadTimeout(dataSpec.fbDataSpecExtension.isPredictedURL, dataSpec.fbDataSpecExtension.segmentDurationMs), this.mDashChunkMemoryCache, this.mFbTransferListener, this.mRequestStartListener, this.mCancelOngoingRequest, this.mEnableCaseInsensitiveHttpResponseHeaderKey);
            mCache.put(exoPlayerDataCacheEntry, prefetchDataSource);
            try {
                return prefetchDataSource.prefetch(createLocalDataSpec(dataSpec, true, this.mVideoMetaData.mPlayOrigin, this.mVideoMetaData.mPlaySubOrigin), this.mVideoMetaData, dataSpec.uri);
            } catch (IOException e) {
                synchronized (mCache) {
                    mCache.remove(exoPlayerDataCacheEntry);
                    throw e;
                }
            }
        }
    }

    private DataSpec createLocalDataSpec(DataSpec dataSpec, boolean z, String str, String str2) {
        int i;
        FbDataSpecExtension.TADataSpec tADataSpec = new FbDataSpecExtension.TADataSpec(this.mVideoMetaData.mVideoId, z, str, str2);
        Uri uri = dataSpec.uri;
        byte[] bArr = dataSpec.httpBody;
        long j = dataSpec.absoluteStreamPosition;
        long j2 = dataSpec.position;
        long j3 = dataSpec.length;
        String str3 = dataSpec.key;
        int i2 = dataSpec.flags;
        FbDataSpecExtension fbDataSpecExtension = dataSpec.fbDataSpecExtension;
        if (this.mNetworkPriority >= 0) {
            i = this.mNetworkPriority;
        } else {
            i = dataSpec.fbDataSpecExtension.networkPriority;
        }
        return new DataSpec(uri, bArr, j, j2, j3, str3, i2, new FbDataSpecExtension(fbDataSpecExtension, i, tADataSpec, FbDataSpecExtension.HttpPriority.DEFAULT, dataSpec.fbDataSpecExtension.maxRedirects, dataSpec.fbDataSpecExtension.httpsOnly, dataSpec.fbDataSpecExtension.sanitizedUserAgent));
    }

    public PrefetchableDataSource(VideoMetaData videoMetaData, String str, DashChunkMemoryCache dashChunkMemoryCache, FbTransferListener fbTransferListener, boolean z, boolean z2, int i, int i2, int i3, int i4, boolean z3, TransferListener.RequestStartListener requestStartListener) {
        this(videoMetaData, str, dashChunkMemoryCache, fbTransferListener, HttpDataSourceFactory.sDefaultFactory, z, z2, i, i2, i3, i4, z3, requestStartListener);
    }

    public static boolean isPrefetched(String str, Uri uri) {
        boolean z;
        ExoPlayerDataCacheEntry exoPlayerDataCacheEntry = new ExoPlayerDataCacheEntry(str, uri, 0, 0);
        synchronized (mCache) {
            z = mCache.get(exoPlayerDataCacheEntry) != null;
        }
        return z;
    }
}
