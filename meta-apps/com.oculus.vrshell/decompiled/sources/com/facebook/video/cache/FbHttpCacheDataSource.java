package com.facebook.video.cache;

import android.annotation.SuppressLint;
import android.net.Uri;
import android.os.SystemClock;
import android.util.Pair;
import com.facebook.common.identifiers.SafeUUIDGenerator;
import com.facebook.exoplayer.common.HttpHelper;
import com.facebook.exoplayer.common.SloMapping;
import com.facebook.exoplayer.monitor.iface.FbTransferListener;
import com.facebook.exoplayer.monitor.iface.FbTransferListenerDelegate;
import com.facebook.video.heroplayer.cache.CacheDataSink;
import com.facebook.video.heroplayer.cache.HeroCache;
import com.facebook.video.heroplayer.common.CacheType;
import com.facebook.video.heroplayer.common.Util;
import com.facebook.video.heroplayer.ipc.CacheInstrumentationEvent;
import com.facebook.video.heroplayer.ipc.VideoMetaData;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import com.google.android.exoplayer2.upstream.DataSink;
import com.google.android.exoplayer2.upstream.DataSource;
import com.google.android.exoplayer2.upstream.DataSpec;
import com.google.android.exoplayer2.upstream.FbDataSpecExtension;
import com.google.android.exoplayer2.upstream.FileDataSource;
import com.google.android.exoplayer2.upstream.HttpDataSource;
import com.google.android.exoplayer2.upstream.TransferListener;
import com.google.android.exoplayer2.upstream.cache.Cache;
import com.google.android.exoplayer2.upstream.cache.CacheSpan;
import com.google.android.exoplayer2.upstream.cache.FbDataSourceUsingPriority;
import com.google.android.exoplayer2.util.Assertions;
import com.google.android.exoplayer2.util.TraceUtil;
import java.io.IOException;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import java.util.NavigableSet;
import java.util.concurrent.atomic.AtomicBoolean;

@SuppressLint({"BadMethodUse-android.util.Log.e", "BadMethodUse-android.util.Log.d", "BadMethodUse-android.util.Log.v"})
/* loaded from: classes.dex */
public class FbHttpCacheDataSource implements FbDataSourceUsingPriority {
    private static final String TAG = "FbHttpCacheDataSource";
    private long lastSleepTotalBytesRead;
    private long lastStampedTotalBytesRead;
    private final int mBlockOnSameCacheKeyTimeoutMs;
    private final CacheManager mCacheManager;
    private DataSource mCurrentDataSource;
    private DataSpecBuilder mDataSpecBuilder;
    private String mEdgeConnectionUUID;
    private final boolean mHashUrlForUnique;
    private final HeroPlayerSetting mHeroPlayerSetting;
    private final AtomicBoolean mIsInWarmup;
    private CacheSpan mLockedCacheSpan;
    private final long mMaxPrefetchCacheFileSize;
    private final boolean mPrefetching;
    private boolean mReadFromCacheOnly;
    private final boolean mReduceMemoryConsumption;
    private final Util.StreamType mStreamType;
    private FbTransferListener mTransferListener;
    private HttpDataSource mUpstreamHttpDataSource;
    public final VideoMetaData mVideoMetaData;
    private VideoRequestEvent mVideoRequestEvent;
    private long totalBytesRead;
    private boolean mTransferStarted = false;
    private final FileDataSource mFileDataSource = new FileDataSource();
    private DataSink mCacheDataSink = null;
    private long mTotalContentLengthFromNetwork = 0;
    private final boolean mCloseOnOpenException = true;
    private boolean hasBeenCancelled = false;
    private volatile boolean mIsAborted = false;

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public final Uri getUri() {
        return null;
    }

    public FbHttpCacheDataSource(VideoMetaData videoMetaData, CacheManager cacheManager, HttpDataSource httpDataSource, boolean z, FbTransferListener fbTransferListener, boolean z2, int i, long j, boolean z3, boolean z4, boolean z5, HeroPlayerSetting heroPlayerSetting, AtomicBoolean atomicBoolean, Util.StreamType streamType) {
        this.mReadFromCacheOnly = false;
        this.mCacheManager = cacheManager;
        this.mVideoMetaData = videoMetaData;
        this.mUpstreamHttpDataSource = httpDataSource;
        this.mPrefetching = z;
        this.mTransferListener = fbTransferListener;
        this.mBlockOnSameCacheKeyTimeoutMs = i;
        this.mMaxPrefetchCacheFileSize = j;
        this.mReduceMemoryConsumption = z3;
        this.mHashUrlForUnique = z4;
        this.mReadFromCacheOnly = z5;
        this.mHeroPlayerSetting = heroPlayerSetting;
        this.mIsInWarmup = atomicBoolean;
        this.mStreamType = streamType;
    }

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public final void addTransferListener(TransferListener transferListener) {
        Assertions.checkNotNull(transferListener);
        if (transferListener instanceof FbTransferListener) {
            this.mTransferListener = (FbTransferListener) transferListener;
        } else {
            this.mTransferListener = new FbTransferListenerDelegate(transferListener);
        }
    }

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public final long open(DataSpec dataSpec) throws IOException {
        long j;
        long j2;
        boolean z = false;
        this.hasBeenCancelled = false;
        try {
            String augmentedCacheKey = Util.getAugmentedCacheKey(dataSpec.key, this.mVideoMetaData.mVideoId, dataSpec.uri, this.mHashUrlForUnique, this.mHeroPlayerSetting.useShortKey, this.mVideoMetaData.mUseThumbnailCacheKey, this.mHeroPlayerSetting.splitLastSegmentCachekey, this.mHeroPlayerSetting.skipThumbnailCacheKey);
            if (this.mHeroPlayerSetting.checkThumbnailCache) {
                HeroCache cache = this.mCacheManager.getCache();
                if (!cache.isCachedSkipInit(augmentedCacheKey, dataSpec.position, dataSpec.length)) {
                    String augmentedCacheKey2 = Util.getAugmentedCacheKey(dataSpec.key, this.mVideoMetaData.mVideoId, dataSpec.uri, this.mHashUrlForUnique, this.mHeroPlayerSetting.useShortKey, !this.mVideoMetaData.mUseThumbnailCacheKey, this.mHeroPlayerSetting.splitLastSegmentCachekey, this.mHeroPlayerSetting.skipThumbnailCacheKey);
                    if (cache.isCachedSkipInit(augmentedCacheKey2, dataSpec.position, dataSpec.length / 2)) {
                        augmentedCacheKey = augmentedCacheKey2;
                    }
                }
            }
            Assertions.checkState(this.mDataSpecBuilder == null);
            this.mDataSpecBuilder = new DataSpecBuilder(dataSpec, augmentedCacheKey);
            if (this.mHeroPlayerSetting.cache.enableCacheInstrumentation) {
                this.mVideoRequestEvent = new VideoRequestEvent(this.mVideoMetaData, dataSpec.uri.toString());
                VideoRequestEvent videoRequestEvent = this.mVideoRequestEvent;
                HeroCache cache2 = this.mCacheManager.getCache();
                DataSpecBuilder dataSpecBuilder = this.mDataSpecBuilder;
                videoRequestEvent.mRequestedRangeStart = Long.valueOf(dataSpecBuilder.mPosition);
                videoRequestEvent.mRequestedRangeEnd = Long.valueOf(dataSpecBuilder.mLength == -1 ? -1L : videoRequestEvent.mRequestedRangeStart.longValue() + dataSpecBuilder.mLength);
                videoRequestEvent.mCacheKey = dataSpecBuilder.mCacheKey;
                NavigableSet<CacheSpan> cachedSpans = cache2.getCachedSpans(dataSpecBuilder.mCacheKey);
                videoRequestEvent.mIsKeyCached = cachedSpans != null;
                if (cachedSpans != null) {
                    j = cachedSpans.first().position;
                    CacheSpan cacheSpanLast = cachedSpans.last();
                    j2 = cacheSpanLast.isOpenEnded() ? -1L : cacheSpanLast.position + cacheSpanLast.length;
                } else {
                    j = -1;
                    j2 = -1;
                }
                videoRequestEvent.mCachedRange = Pair.create(Long.valueOf(j), Long.valueOf(j2));
            }
            openNextDataSource();
            Util.logDebug(TAG, "Cache data source open spec. Type:%s, Position:%d/%d, Length:%d, Vid:%s, Key:%s", this.mStreamType, Long.valueOf(dataSpec.position), Long.valueOf(dataSpec.absoluteStreamPosition), Long.valueOf(dataSpec.length), this.mVideoMetaData.mVideoId, augmentedCacheKey);
            if ((this.mHeroPlayerSetting == null || this.mHeroPlayerSetting.autogenSettings == null || !this.mHeroPlayerSetting.autogenSettings.enableSloHttpHeaderLogging) ? false : true) {
                String str = this.mVideoMetaData.mVideoId;
                if (str != null && SloMapping.mInstance.hasVideoId(str).booleanValue()) {
                    z = true;
                }
                if (!z) {
                    if (!HttpHelper.containsSloHeader(dataSpec)) {
                        HttpHelper.createAndAddSloHeader(dataSpec);
                    }
                    String edgeConnectionUUID = HttpHelper.getEdgeConnectionUUID(dataSpec);
                    if (edgeConnectionUUID != null) {
                        dataSpec.setRequestProperties(dataSpec.fbDataSpecExtension.requestProperties);
                        SloMapping.mInstance.addUuid(this.mVideoMetaData.mVideoId, edgeConnectionUUID);
                    }
                }
            }
            if (dataSpec.length == -1 && this.mTotalContentLengthFromNetwork > 0) {
                return this.mTotalContentLengthFromNetwork;
            }
            return dataSpec.length;
        } catch (IOException e) {
            if (this.mHeroPlayerSetting.cache.enableCacheInstrumentation) {
                this.mVideoRequestEvent.mHasException = true;
            }
            FbTransferListener fbTransferListener = this.mTransferListener;
            if (fbTransferListener != null) {
                if (this.hasBeenCancelled) {
                    fbTransferListener.onTransferCancelled();
                } else {
                    fbTransferListener.onTransferError(e);
                }
            }
            throw e;
        }
    }

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public final void close() throws IOException {
        CacheInstrumentationEvent.Op op;
        long jLongValue;
        long jLongValue2;
        if (this.mHeroPlayerSetting.cache.enableCacheInstrumentation) {
            CacheInstrumentationListener cacheInstrumentationListener = CacheInstrumentationListener.getInstance();
            VideoRequestEvent videoRequestEvent = this.mVideoRequestEvent;
            if (cacheInstrumentationListener.mServiceListener != null && !videoRequestEvent.mHasException) {
                if (videoRequestEvent.mIsKeyCached && videoRequestEvent.mNetworkRequests == 0) {
                    op = CacheInstrumentationEvent.Op.CACHE_HIT;
                } else {
                    if (!videoRequestEvent.mIsKeyCached && videoRequestEvent.mCachedRequests == 0 && videoRequestEvent.mNetworkRequests > 0) {
                        op = CacheInstrumentationEvent.Op.CACHE_MISS;
                    } else {
                        if (videoRequestEvent.mIsKeyCached && videoRequestEvent.mCachedRequests == 0 && videoRequestEvent.mNetworkRequests > 0) {
                            op = CacheInstrumentationEvent.Op.CACHE_PARTIAL_MISS;
                        } else {
                            if (videoRequestEvent.mIsKeyCached && videoRequestEvent.mCachedRequests > 0 && videoRequestEvent.mNetworkRequests > 0) {
                                op = CacheInstrumentationEvent.Op.CACHE_PARTIAL_HIT;
                            } else {
                                op = CacheInstrumentationEvent.Op.CACHE_UNKNOWN;
                            }
                        }
                    }
                }
                CacheInstrumentationEvent.Op op2 = op;
                if (!cacheInstrumentationListener.mOnlyEviction || op2 == CacheInstrumentationEvent.Op.SPAN_ADDED || op2 == CacheInstrumentationEvent.Op.SPAN_REMOVED || op2 == CacheInstrumentationEvent.Op.SPAN_TOUCHED) {
                    ServiceListenerWrapper serviceListenerWrapper = cacheInstrumentationListener.mServiceListener;
                    String str = cacheInstrumentationListener.mCacheName;
                    String str2 = videoRequestEvent.mVideoMetaData.mPlayOrigin;
                    String strName = videoRequestEvent.mVideoMetaData.mVideoRequestType.name();
                    String str3 = videoRequestEvent.mCacheKey;
                    String str4 = videoRequestEvent.mAssetUrl;
                    if (videoRequestEvent.mCalculatedRangeStart < Long.MAX_VALUE && videoRequestEvent.mCalculatedRangeEnd > -1) {
                        jLongValue = videoRequestEvent.mCalculatedRangeStart;
                    } else {
                        jLongValue = videoRequestEvent.mRequestedRangeStart.longValue();
                    }
                    if (videoRequestEvent.mCalculatedRangeStart < Long.MAX_VALUE && videoRequestEvent.mCalculatedRangeEnd > -1) {
                        jLongValue2 = videoRequestEvent.mCalculatedRangeEnd;
                    } else {
                        jLongValue2 = videoRequestEvent.mRequestedRangeEnd.longValue();
                    }
                    serviceListenerWrapper.eventCallback(new CacheInstrumentationEvent(op2, str, str2, strName, str3, str4, jLongValue, jLongValue2, videoRequestEvent.mCachedRange));
                }
            }
        }
        closeCurrentStream();
        this.mDataSpecBuilder = null;
    }

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public final int read(byte[] bArr, int i, int i2) throws InterruptedException, IOException {
        DataSpec dataSpec;
        try {
            DataSpec dataSpecCreateDataSpec = createDataSpec();
            if (!this.mTransferStarted) {
                if (this.mTransferListener != null) {
                    this.mTransferListener.onTransferStart(this, dataSpecCreateDataSpec, true, this.mTotalContentLengthFromNetwork == -1);
                }
                this.mTransferStarted = true;
            }
            if (this.mIsAborted) {
                throw new IOException("Abort current data source because we want to stop it.");
            }
            if (this.mCurrentDataSource != null) {
                int i3 = this.mCurrentDataSource.read(bArr, i, i2);
                if (i3 > 0) {
                    dataSpec = dataSpecCreateDataSpec;
                    this.totalBytesRead += i3;
                    if (this.mHeroPlayerSetting.cache.skipDeadSpanLockThresholdMs > 0 && this.mCurrentDataSource == this.mUpstreamHttpDataSource && this.mLockedCacheSpan != null && this.totalBytesRead - this.lastStampedTotalBytesRead > 5120) {
                        this.lastStampedTotalBytesRead = this.totalBytesRead;
                        this.mLockedCacheSpan.lockSpanLastByteTimestamp = SystemClock.elapsedRealtime();
                    }
                    if (this.mHeroPlayerSetting.numOfBytesBeforeLoaderThreadSleep > 0 && this.totalBytesRead - this.lastSleepTotalBytesRead >= this.mHeroPlayerSetting.numOfBytesBeforeLoaderThreadSleep) {
                        this.lastSleepTotalBytesRead = this.totalBytesRead;
                        try {
                            Thread.sleep(1L);
                        } catch (InterruptedException unused) {
                        }
                    }
                } else {
                    dataSpec = dataSpecCreateDataSpec;
                }
                if (i3 == -1) {
                    if (!openNextDataSource()) {
                        return i3;
                    }
                    i3 = this.mCurrentDataSource.read(bArr, i, i2);
                    if (i3 == -1) {
                        return i3;
                    }
                }
                Assertions.checkState(i3 != -1);
                DataSpecBuilder dataSpecBuilder = this.mDataSpecBuilder;
                if (dataSpecBuilder.mLength != -1) {
                    long j = i3;
                    Assertions.checkState(dataSpecBuilder.mLength - j >= 0);
                    dataSpecBuilder.mLength -= j;
                }
                long j2 = i3;
                dataSpecBuilder.mAbsoluteStreamPosition += j2;
                dataSpecBuilder.mPosition += j2;
                if (this.mCurrentDataSource == this.mUpstreamHttpDataSource && this.mCacheDataSink != null && this.mLockedCacheSpan != null && !this.mLockedCacheSpan.isCached) {
                    try {
                        this.mCacheDataSink.write(bArr, i, i3);
                    } catch (IOException unused2) {
                    }
                }
                if (this.mTransferListener != null) {
                    this.mTransferListener.onBytesTransferred(this, dataSpec, true, i3);
                }
                return i3;
            }
            Util.logDebug(TAG, "Trying to read when datasource isn't set. cache-only: %b", Boolean.valueOf(this.mReadFromCacheOnly));
            return -1;
        } catch (IOException e) {
            if (this.mHeroPlayerSetting.cache.enableCacheInstrumentation) {
                this.mVideoRequestEvent.mHasException = true;
            }
            FbTransferListener fbTransferListener = this.mTransferListener;
            if (fbTransferListener != null) {
                fbTransferListener.onTransferError(e);
            }
            throw e;
        }
    }

    private DataSpec createDataSpec() {
        CacheSpan cacheSpan;
        long j = this.mDataSpecBuilder.mPosition;
        long length = this.mDataSpecBuilder.getLength();
        if (this.mLockedCacheSpan != null && this.mHeroPlayerSetting.checkCachedLockedCacheSpan && this.mLockedCacheSpan.isCached) {
            j -= this.mLockedCacheSpan.position;
            length = Math.min(this.mLockedCacheSpan.length - j, length);
        }
        long j2 = j;
        long j3 = length;
        Uri uriFromFile = null;
        if (!this.mHeroPlayerSetting.enableVideoMemoryCache && (cacheSpan = this.mLockedCacheSpan) != null && cacheSpan.file != null) {
            uriFromFile = Uri.fromFile(this.mLockedCacheSpan.file);
        }
        DataSpec dataSpec = new DataSpec(uriFromFile, null, this.mDataSpecBuilder.mAbsoluteStreamPosition, j2, j3, this.mDataSpecBuilder.mCacheKey, this.mDataSpecBuilder.mFlags, this.mDataSpecBuilder.mFbDataSpecExtension);
        if (!this.mHeroPlayerSetting.enableVrlQplLoggingEvents) {
            return dataSpec;
        }
        this.mEdgeConnectionUUID = "video_uid=" + SafeUUIDGenerator.randomUUID();
        HashMap map = new HashMap();
        map.put("x-fb-qpl-ec", this.mEdgeConnectionUUID);
        SloMapping.mInstance.addUuid(this.mVideoMetaData.mVideoId, this.mEdgeConnectionUUID);
        return dataSpec.withAdditionalHeaders(map);
    }

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public final void cancel() {
        this.hasBeenCancelled = true;
        if (this.mHeroPlayerSetting.cancelOngoingRequest) {
            this.mUpstreamHttpDataSource.cancel();
        }
    }

    private void updateContentLength() throws IOException {
        if (this.mHeroPlayerSetting.alwaysPerformContentLengthUpdateFirst) {
            HeroCache cache = this.mCacheManager.getCache();
            if (cache != null) {
                long totalContentLengthBytes = cache.getTotalContentLengthBytes(this.mDataSpecBuilder.mCacheKey);
                if (totalContentLengthBytes != -1) {
                    this.mTotalContentLengthFromNetwork = totalContentLengthBytes;
                    return;
                }
            }
            try {
                this.mUpstreamHttpDataSource.open(new DataSpec(this.mDataSpecBuilder.mUri, null, this.mDataSpecBuilder.mAbsoluteStreamPosition, 0L, 1L, this.mDataSpecBuilder.mCacheKey, this.mDataSpecBuilder.mFlags, this.mDataSpecBuilder.mFbDataSpecExtension));
                Map<String, List<String>> responseHeaders = this.mUpstreamHttpDataSource.getResponseHeaders();
                String str = this.mVideoMetaData.mVideoId;
                long contentLengthFromHttpHeader$7890e4ce = HttpHelper.getContentLengthFromHttpHeader$7890e4ce(responseHeaders, this.mHeroPlayerSetting.enableCaseInsensitiveHttpResponseHeaderKey);
                if (cache != null) {
                    cache.setTotalContentLengthBytes(this.mDataSpecBuilder.mCacheKey, contentLengthFromHttpHeader$7890e4ce);
                }
                this.mTotalContentLengthFromNetwork = contentLengthFromHttpHeader$7890e4ce;
            } catch (IOException e) {
                if (this.mCloseOnOpenException) {
                    this.mUpstreamHttpDataSource.close();
                }
                throw e;
            }
        }
    }

    private CacheSpan getNextCachedSpan(Cache cache) {
        NavigableSet<CacheSpan> cachedSpans = cache.getCachedSpans(this.mDataSpecBuilder.mCacheKey);
        if (cachedSpans == null) {
            return null;
        }
        for (CacheSpan cacheSpan : cachedSpans) {
            if (this.mDataSpecBuilder.mPosition < cacheSpan.position) {
                return cacheSpan;
            }
        }
        return null;
    }

    private boolean openHttpDataStream() throws IOException {
        try {
            TraceUtil.beginSection("exo-openhttpdatastream");
            CacheSpan nextCachedSpan = getNextCachedSpan(this.mCacheManager.getCache());
            if (nextCachedSpan == null) {
                nextCachedSpan = getNextCachedSpan(this.mCacheManager.getCache());
            }
            long length = this.mDataSpecBuilder.isUnbounded() ? -1L : this.mDataSpecBuilder.getLength();
            HeroCache cache = this.mCacheManager.getCache();
            String augmentedCacheKey = (this.mHeroPlayerSetting.useShortKey && this.mHeroPlayerSetting.enableLongCacheKeyForContentLength) ? Util.getAugmentedCacheKey(this.mDataSpecBuilder.mCacheKey, this.mVideoMetaData.mVideoId, this.mDataSpecBuilder.mUri, this.mHashUrlForUnique, false, this.mVideoMetaData.mUseThumbnailCacheKey, false, this.mHeroPlayerSetting.skipThumbnailCacheKey) : this.mDataSpecBuilder.mCacheKey;
            if (cache != null) {
                long totalContentLengthBytes = cache.getTotalContentLengthBytes(augmentedCacheKey);
                if (totalContentLengthBytes != -1 && this.mDataSpecBuilder.mPosition >= totalContentLengthBytes) {
                    Util.logWarn(TAG, "Skip Http request because content length is %s and position is %s", Long.valueOf(totalContentLengthBytes), Long.valueOf(this.mDataSpecBuilder.mPosition));
                    return false;
                }
            }
            if (nextCachedSpan != null) {
                length = Math.min(nextCachedSpan.position - this.mDataSpecBuilder.mPosition, length);
            }
            DataSpec dataSpec = new DataSpec(this.mDataSpecBuilder.mUri, null, this.mDataSpecBuilder.mAbsoluteStreamPosition, this.mDataSpecBuilder.mPosition, length, this.mDataSpecBuilder.mCacheKey, this.mDataSpecBuilder.mFlags, this.mDataSpecBuilder.mFbDataSpecExtension);
            if (dataSpec.fbDataSpecExtension.taDataSpec != null) {
                dataSpec.fbDataSpecExtension.taDataSpec.origin = this.mVideoMetaData.mPlayOrigin;
                dataSpec.fbDataSpecExtension.taDataSpec.subOrigin = this.mVideoMetaData.mPlaySubOrigin;
            }
            if (this.mHeroPlayerSetting.enableVrlQplLoggingEvents && this.mEdgeConnectionUUID != null) {
                HashMap map = new HashMap();
                map.put("x-fb-qpl-ec", this.mEdgeConnectionUUID);
                dataSpec = dataSpec.withAdditionalHeaders(map);
                SloMapping.mInstance.addUuid(this.mVideoMetaData.mVideoId, this.mEdgeConnectionUUID);
            }
            try {
                long jOpen = this.mUpstreamHttpDataSource.open(dataSpec);
                Map<String, List<String>> responseHeaders = this.mUpstreamHttpDataSource.getResponseHeaders();
                String str = this.mVideoMetaData.mVideoId;
                this.mTotalContentLengthFromNetwork = HttpHelper.getContentLengthFromHttpHeader$7890e4ce(responseHeaders, this.mHeroPlayerSetting.enableCaseInsensitiveHttpResponseHeaderKey);
                if (this.mHeroPlayerSetting.enableVodContentLengthLogging) {
                    this.mTransferListener.setContentLength(this.mTotalContentLengthFromNetwork);
                }
                if (cache != null) {
                    cache.setTotalContentLengthBytes(augmentedCacheKey, this.mTotalContentLengthFromNetwork);
                }
                if (this.mDataSpecBuilder.isUnbounded()) {
                    this.mDataSpecBuilder.setResourceLength(this.mTotalContentLengthFromNetwork);
                }
                Util.logDebug(TAG, "Cache data source open spec(HTTP). Type:%s, Offset:%d, Length:%d, OpenLength:%d, Vid:%s, Key:%s, seq:%d", this.mStreamType, Long.valueOf(dataSpec.absoluteStreamPosition), Long.valueOf(length), Long.valueOf(jOpen), this.mVideoMetaData.mVideoId, this.mDataSpecBuilder.mCacheKey, Integer.valueOf(dataSpec.fbDataSpecExtension.segmentStartMs));
                this.mCurrentDataSource = this.mUpstreamHttpDataSource;
                if (this.mHeroPlayerSetting.cache.enableCacheInstrumentation) {
                    VideoRequestEvent videoRequestEvent = this.mVideoRequestEvent;
                    long j = this.mDataSpecBuilder.mAbsoluteStreamPosition;
                    videoRequestEvent.mNetworkRequests++;
                    if (videoRequestEvent.mCalculatedRangeStart > j) {
                        videoRequestEvent.mCalculatedRangeStart = j;
                    }
                    long j2 = j + jOpen;
                    if (videoRequestEvent.mCalculatedRangeEnd < j2) {
                        videoRequestEvent.mCalculatedRangeEnd = j2;
                    }
                }
                if (this.mLockedCacheSpan != null && !this.mLockedCacheSpan.isCached) {
                    if (jOpen > 0 && (this.mPrefetching || jOpen <= this.mCacheManager.mCacheSize)) {
                        try {
                            long j3 = this.mPrefetching ? this.mMaxPrefetchCacheFileSize : Long.MAX_VALUE;
                            boolean z = this.mReduceMemoryConsumption;
                            if (this.mHeroPlayerSetting.enableVideoHybridCache && this.mPrefetching && this.mHeroPlayerSetting.enableHybridCacheForPrefetch) {
                                this.mCacheDataSink = new HybridDataSink(new MemoryDataSink(this.mCacheManager.getCache(), j3, z), new CacheDataSink(this.mCacheManager.getCache(), j3));
                            } else if (this.mHeroPlayerSetting.enableVideoMemoryCache) {
                                this.mCacheDataSink = new MemoryDataSink(this.mCacheManager.getCache(), j3, z);
                            } else {
                                this.mCacheDataSink = new CacheDataSink(this.mCacheManager.getCache(), j3);
                            }
                            DataSpec dataSpec2 = new DataSpec(this.mDataSpecBuilder.mUri, null, this.mDataSpecBuilder.mAbsoluteStreamPosition, this.mDataSpecBuilder.mPosition, jOpen, this.mDataSpecBuilder.mCacheKey, this.mDataSpecBuilder.mFlags, this.mDataSpecBuilder.mFbDataSpecExtension);
                            this.mCacheDataSink.open(dataSpec2);
                            Util.logDebug(TAG, "Cache data sink open spec. Type:%s, Offset:%d, Length:%d, OpenLength:%d Vid:%s, Key:%s", this.mStreamType, Long.valueOf(dataSpec2.absoluteStreamPosition), Long.valueOf(length), Long.valueOf(jOpen), this.mVideoMetaData.mVideoId, this.mDataSpecBuilder.mCacheKey);
                        } catch (CacheDataSink.CacheDataSinkException e) {
                            throw new IOException(e.getMessage());
                        }
                    } else if (!this.mLockedCacheSpan.isCached) {
                        releaseHoleSpan(this.mLockedCacheSpan);
                        this.mLockedCacheSpan = null;
                    }
                }
                TraceUtil.endSection();
                return true;
            } catch (IOException e2) {
                if (this.mCloseOnOpenException) {
                    this.mUpstreamHttpDataSource.close();
                }
                if (e2 instanceof HttpDataSource.InvalidResponseCodeException) {
                    HttpDataSource.InvalidResponseCodeException invalidResponseCodeException = (HttpDataSource.InvalidResponseCodeException) e2;
                    if (invalidResponseCodeException.responseCode == 416) {
                        Map<String, List<String>> responseHeaders2 = this.mUpstreamHttpDataSource.getResponseHeaders();
                        String str2 = this.mVideoMetaData.mVideoId;
                        this.mTotalContentLengthFromNetwork = HttpHelper.getContentLengthFromHttpHeader$7890e4ce(responseHeaders2, this.mHeroPlayerSetting.enableCaseInsensitiveHttpResponseHeaderKey);
                        if (cache != null) {
                            cache.setTotalContentLengthBytes(augmentedCacheKey, this.mTotalContentLengthFromNetwork);
                        }
                        if (this.mDataSpecBuilder.mLength == -1 && this.mTotalContentLengthFromNetwork > 0) {
                            this.mDataSpecBuilder.setResourceLength(this.mTotalContentLengthFromNetwork);
                        }
                        Util.logError(TAG, "Returning length 0 after 416 response", new Object[0]);
                        if (this.mHeroPlayerSetting.enable416Logging) {
                            this.mTransferListener.onTransferError(invalidResponseCodeException);
                        }
                        TraceUtil.endSection();
                        return false;
                    }
                }
                throw e2;
            }
        } finally {
            TraceUtil.endSection();
        }
    }

    private boolean openNextDataSource() throws IOException {
        boolean z;
        boolean z2;
        CacheType cacheType;
        try {
            TraceUtil.beginSection("exo-opennextdatasource");
            boolean z3 = this.mCurrentDataSource != null;
            closeCurrentStream();
            if (this.mDataSpecBuilder.getLength() == 0) {
                return false;
            }
            if (this.mHeroPlayerSetting.shouldLoadBinaryDataFromManifest) {
                FbDataSpecExtension fbDataSpecExtension = this.mDataSpecBuilder.mFbDataSpecExtension;
                if ((fbDataSpecExtension.FBIndexBinary == null || fbDataSpecExtension.FBInitBinary == null) ? false : true) {
                    try {
                        this.mCurrentDataSource = new ReadFromManifestDataSource(this.mDataSpecBuilder.mFbDataSpecExtension.FBInitBinary, this.mDataSpecBuilder.mFbDataSpecExtension.FBIndexBinary);
                        this.mCurrentDataSource.open(this.mDataSpecBuilder.getDataSpec());
                        return true;
                    } catch (IOException | IllegalArgumentException e) {
                        Util.logError(TAG, e, "Caught exception reading from manifest data source so ignoring", new Object[0]);
                    }
                }
            }
            HeroCache cache = this.mCacheManager.getCache();
            CacheType cacheType2 = CacheType.NOT_CACHED;
            if (cache != null) {
                if (this.mHeroPlayerSetting.enableVrlQplLoggingEvents && this.mTransferListener != null) {
                    this.mTransferListener.onCacheCheckStart();
                }
                try {
                    int i = this.mPrefetching ? Cache.CacheTouchReason.PREFETCH$14956dd5 : Cache.CacheTouchReason.PLAYBACK$14956dd5;
                    if (this.mHeroPlayerSetting.enableLogSemiCachedEvents) {
                        cacheType2 = CacheType.NOT_CACHED;
                        this.mLockedCacheSpan = cache.startReadWriteNonBlocking$16ae32c2(this.mDataSpecBuilder.mCacheKey, this.mDataSpecBuilder.mPosition, i);
                        if (this.mLockedCacheSpan == null) {
                            cacheType = CacheType.SEMI_CACHED;
                            if (!this.mReadFromCacheOnly) {
                                if (this.mHeroPlayerSetting.enableCacheBlockWithoutTimeout) {
                                    this.mLockedCacheSpan = cache.startReadWrite$16ae32c2(this.mDataSpecBuilder.mCacheKey, this.mDataSpecBuilder.mPosition, i);
                                } else {
                                    this.mLockedCacheSpan = cache.startReadWrite$529a4c58(this.mDataSpecBuilder.mCacheKey, this.mDataSpecBuilder.mPosition, this.mBlockOnSameCacheKeyTimeoutMs, i);
                                }
                            }
                        } else {
                            if (this.mLockedCacheSpan.isCached) {
                                cacheType2 = CacheType.CACHED;
                            }
                            if (this.mLockedCacheSpan == null && this.mPrefetching) {
                                throw new IOException("Timeout when obtain cache span lock");
                            }
                            if (this.mHeroPlayerSetting.enableVrlQplLoggingEvents && this.mTransferListener != null) {
                                this.mTransferListener.onCacheCheckEnd(cacheType2);
                            }
                            printSpan("openNextDataSource", cache, this.mLockedCacheSpan);
                        }
                    } else {
                        cacheType = CacheType.CACHED;
                        if (this.mReadFromCacheOnly) {
                            this.mLockedCacheSpan = cache.startReadWriteNonBlocking$16ae32c2(this.mDataSpecBuilder.mCacheKey, this.mDataSpecBuilder.mPosition, i);
                        } else if (this.mHeroPlayerSetting.enableCacheBlockWithoutTimeout) {
                            this.mLockedCacheSpan = cache.startReadWrite$16ae32c2(this.mDataSpecBuilder.mCacheKey, this.mDataSpecBuilder.mPosition, i);
                        } else {
                            this.mLockedCacheSpan = cache.startReadWrite$529a4c58(this.mDataSpecBuilder.mCacheKey, this.mDataSpecBuilder.mPosition, this.mBlockOnSameCacheKeyTimeoutMs, i);
                        }
                    }
                    cacheType2 = cacheType;
                    if (this.mLockedCacheSpan == null) {
                        throw new IOException("Timeout when obtain cache span lock");
                    }
                    if (this.mHeroPlayerSetting.enableVrlQplLoggingEvents) {
                        this.mTransferListener.onCacheCheckEnd(cacheType2);
                    }
                    printSpan("openNextDataSource", cache, this.mLockedCacheSpan);
                } catch (InterruptedException unused) {
                    return false;
                }
            }
            this.mTransferStarted = false;
            if (this.mLockedCacheSpan == null || !this.mLockedCacheSpan.isCached) {
                z = z3;
                z2 = true;
            } else {
                Assertions.checkState(!this.mLockedCacheSpan.isOpenEnded());
                if (this.mTransferListener != null) {
                    this.mTransferListener.onTransferRequested(this.mDataSpecBuilder.getDataSpec(), cacheType2);
                }
                TraceUtil.beginSection("exo-opencachedatasource");
                printSpan("openCacheDataSource", null, this.mLockedCacheSpan);
                Assertions.checkState(this.mLockedCacheSpan != null && this.mLockedCacheSpan.isCached);
                long j = this.mDataSpecBuilder.mPosition - this.mLockedCacheSpan.position;
                long jMin = Math.min(this.mLockedCacheSpan.length - j, this.mDataSpecBuilder.getLength());
                DataSpec dataSpecCreateDataSpec = createDataSpec();
                if (this.mHeroPlayerSetting.enableVideoMemoryCache || this.mLockedCacheSpan.isMemoryCacheSpan) {
                    z = z3;
                    Util.logDebug(TAG, "Cache data source open spec(MemoryCached). Type:%s, Offset:%d, CachePos:%d, Length:%d, Vid:%s, Key:%s", this.mStreamType, Long.valueOf(this.mDataSpecBuilder.mAbsoluteStreamPosition), Long.valueOf(j), Long.valueOf(jMin), this.mVideoMetaData.mVideoId, this.mDataSpecBuilder.mCacheKey);
                    MemoryDataSource memoryDataSource = new MemoryDataSource();
                    memoryDataSource.open(this.mCacheManager.getCache(), dataSpecCreateDataSpec, this.mLockedCacheSpan);
                    this.mCurrentDataSource = memoryDataSource;
                } else {
                    z = z3;
                    Util.logDebug(TAG, "Cache data source open spec(Cached). Type:%s, Offset:%d, FilePos:%d, Length:%d, Vid:%s, Key:%s", this.mStreamType, Long.valueOf(this.mDataSpecBuilder.mAbsoluteStreamPosition), Long.valueOf(j), Long.valueOf(jMin), this.mVideoMetaData.mVideoId, this.mDataSpecBuilder.mCacheKey);
                    try {
                        this.mFileDataSource.open(dataSpecCreateDataSpec);
                        if (this.mHeroPlayerSetting.cache.enableCacheInstrumentation) {
                            VideoRequestEvent videoRequestEvent = this.mVideoRequestEvent;
                            long j2 = this.mDataSpecBuilder.mAbsoluteStreamPosition;
                            videoRequestEvent.mCachedRequests++;
                            if (videoRequestEvent.mCalculatedRangeStart > j2) {
                                videoRequestEvent.mCalculatedRangeStart = j2;
                            }
                            long j3 = j2 + jMin;
                            if (videoRequestEvent.mCalculatedRangeEnd < j3) {
                                videoRequestEvent.mCalculatedRangeEnd = j3;
                            }
                        }
                        this.mCurrentDataSource = this.mFileDataSource;
                    } catch (IOException e2) {
                        if (this.mCloseOnOpenException) {
                            this.mFileDataSource.close();
                        }
                        throw e2;
                    }
                }
                TraceUtil.endSection();
                z2 = false;
            }
            if (this.mHeroPlayerSetting.cache.enableCacheInstrumentation) {
                CacheInstrumentationListener.getInstance().onOpenHoleSpan(this.mLockedCacheSpan, this.mVideoMetaData, this.mDataSpecBuilder.mUri.toString());
            }
            if (!z2) {
                updateContentLength();
                return true;
            }
            if (this.mReadFromCacheOnly) {
                Util.logDebug(TAG, "shouldOpenHttp source, but read from cache only is true: %s", this.mVideoMetaData.mVideoId);
                return false;
            }
            if (z && this.mPrefetching) {
                updateContentLength();
                TraceUtil.endSection();
                return false;
            }
            if (this.mLockedCacheSpan == null) {
                Util.logDebug(TAG, "Cache span locked. Skipping caching %s", this.mVideoMetaData.mVideoId);
            }
            return openHttpDataStream();
        } catch (Throwable th) {
            throw th;
        } finally {
            TraceUtil.endSection();
        }
    }

    private void closeCurrentStream() throws IOException {
        try {
            TraceUtil.beginSection("exo-closecurrentstream");
            printSpan("closeCurrentStream", null, this.mLockedCacheSpan);
            if (this.mCurrentDataSource != null) {
                if (this.mTransferListener != null) {
                    if (this.hasBeenCancelled) {
                        this.mTransferListener.onTransferCancelled();
                    } else {
                        this.mTransferListener.onTransferEnd(this, createDataSpec(), true);
                    }
                }
                this.mCurrentDataSource.close();
                this.mCurrentDataSource = null;
            }
            if (this.mLockedCacheSpan != null && !this.mLockedCacheSpan.isCached) {
                Util.logDebug(TAG, "Cache data sink close stream. Type:%s, Offset:%d, FileSize:%d, Vid:%s, Key:%s", this.mStreamType, Long.valueOf(this.mLockedCacheSpan.position), Long.valueOf(this.mLockedCacheSpan.length), this.mVideoMetaData.mVideoId, this.mDataSpecBuilder.mCacheKey);
                if (this.mCacheDataSink != null) {
                    try {
                        this.mCacheDataSink.close();
                        this.mCacheDataSink = null;
                    } catch (CacheDataSink.CacheDataSinkException unused) {
                    }
                }
            }
        } finally {
            CacheSpan cacheSpan = this.mLockedCacheSpan;
            if (cacheSpan != null && !cacheSpan.isCached) {
                releaseHoleSpan(this.mLockedCacheSpan);
            }
            this.mLockedCacheSpan = null;
            TraceUtil.endSection();
        }
    }

    private void releaseHoleSpan(CacheSpan cacheSpan) {
        if (this.mCacheManager.getCache() != null) {
            if (this.mHeroPlayerSetting.cache.enableCacheInstrumentation) {
                CacheInstrumentationListener.getInstance().onReleaseHoleSpan(this.mLockedCacheSpan);
            }
            this.mCacheManager.getCache().releaseHoleSpan(cacheSpan);
        }
    }

    private void printSpan(String str, Cache cache, CacheSpan cacheSpan) {
        String path;
        Object[] objArr;
        char c = 3;
        path = "";
        if (cacheSpan == null) {
            Object[] objArr2 = new Object[4];
            objArr2[0] = cache != null ? String.valueOf(cache.hashCode()) : "";
            objArr2[1] = Integer.valueOf(hashCode());
            objArr2[2] = str;
            path = " :Span is null. ";
            objArr = objArr2;
        } else {
            objArr = new Object[9];
            objArr[0] = cache == null ? "" : String.valueOf(cache.hashCode());
            objArr[1] = Integer.valueOf(hashCode());
            objArr[2] = str;
            objArr[3] = cacheSpan.key;
            objArr[4] = Boolean.valueOf(cacheSpan.isCached);
            objArr[5] = Long.valueOf(cacheSpan.length);
            objArr[6] = Long.valueOf(cacheSpan.position);
            objArr[7] = Long.valueOf(cacheSpan.lastAccessTimestamp);
            c = '\b';
            if (cacheSpan.file != null) {
                path = cacheSpan.file.getPath();
            }
        }
        objArr[c] = path;
    }
}
