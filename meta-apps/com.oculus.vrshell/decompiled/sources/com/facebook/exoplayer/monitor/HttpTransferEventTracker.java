package com.facebook.exoplayer.monitor;

import android.text.TextUtils;
import com.facebook.common.uri.utils.sanitizer.FbCdnUrlUtils;
import com.facebook.exoplayer.bandwidthestimator.impl.MavericTransferMonitor;
import com.facebook.exoplayer.common.HttpHelper;
import com.facebook.exoplayer.monitor.iface.FbTransferListener;
import com.facebook.maveric.MavericBandwidthEstimator;
import com.facebook.maveric.MavericBandwidthEstimatorFactory;
import com.facebook.video.heroplayer.common.CacheType;
import com.facebook.video.heroplayer.common.Util;
import com.facebook.video.heroplayer.exocustom.DebugEventLogger;
import com.facebook.video.heroplayer.exocustom.OneSemanticUtil;
import com.facebook.video.heroplayer.exocustom.SegmentInfo;
import com.facebook.video.heroplayer.ipc.CacheCheckEndEvent;
import com.facebook.video.heroplayer.ipc.CacheCheckStartEvent;
import com.facebook.video.heroplayer.ipc.DebugStatsEvent;
import com.facebook.video.heroplayer.ipc.HttpTransferEndEvent;
import com.facebook.video.heroplayer.ipc.HttpTransferStartEvent;
import com.facebook.video.heroplayer.ipc.VideoMetaData;
import com.facebook.video.heroplayer.tigon.common.TigonVideoServiceHelper;
import com.google.android.exoplayer2.Format;
import com.google.android.exoplayer2.upstream.BandwidthMeter;
import com.google.android.exoplayer2.upstream.DataSpec;
import com.google.android.exoplayer2.upstream.FailoverStreamDryException;
import com.google.android.exoplayer2.upstream.HttpDataSource;
import com.google.android.exoplayer2.util.Clock;
import com.google.common.collect.ImmutableMap;
import com.oculus.video.analytics.VideoPlayerAnalytics;
import java.io.IOException;
import java.util.HashMap;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.atomic.AtomicLong;

/* loaded from: classes.dex */
public class HttpTransferEventTracker implements FbTransferListener {
    private static final String TAG = "HttpTransferEventTracker";
    private static long sActualBandwidth = 0;
    private static long sActualBitrate = 0;
    private static long sBytesRequested = 0;
    private static long sPrevChunkEndTimeMs = -1;
    private static long sPrevChunkStartTimeMs = -1;
    private static long sTtfb;
    private static long sTtlb;
    private String mAppNetSessionId;
    private long mAvgBitrate;
    private String mBandwidthEstimate;
    private final BandwidthMeter mBandwidthMeter;
    private long mBandwidthStdDev;
    private int mBufferedDurationMs;
    private int mBufferedDurationMsAtDataSpecCreationTime;
    private long mByteOffset;
    private int mBytesTransferred;
    private CacheType mCacheType;
    private String mCodec;
    private long mConfidenceBasedBitrateEstimate;
    private int mConfidencePctForBitrateEstimate;
    private String mConnectionQuality;
    private Long mContentLength;
    private String mContentType;
    private String mDataSourceType;
    private long mDataSpecCreationTimeMs;
    private final DebugEventLogger mDebugEventLogger;
    private final boolean mDisableTigonBandwidthLogging;
    private String mE2eTracingKey;
    private String mEdgeConnectionsUUID;
    private String mEdgeHit;
    private final boolean mEnableVrlQplLoggingEvents;
    private int mExpectedPredictedNumber;
    private boolean mForceOneSemanticsHandling;
    private int mForceOneSemanticsWaveHandling;
    private long mHighConfidenceBitrateEstimate;
    private boolean mInRewoundState;
    private boolean mIsChunkedTransfer;
    public boolean mIsFBMS;
    public boolean mIsFbPredictiveDASH;
    private final AtomicBoolean mIsFirstTimePlay;
    private final AtomicBoolean mIsInWarmup;
    private boolean mIsLowestBitrate;
    public boolean mIsManifestDynamic;
    private boolean mIsPredictedURL;
    private boolean mIsPrefetch;
    private boolean mIsSkipAheadChunk;
    private boolean mIsSpherical;
    private boolean mIsSponsored;
    public boolean mIsTemplatedManifest;
    private int mNetworkPriority;
    private String mOneObserved;
    private String mOneReqWave;
    private String mOneResWave;
    private String mOneSemanticsOsParamValue;
    private String mOneVariant;
    private String mOriginHit;
    public String mPlayOrigin;
    public String mPlaySubOrigin;
    private final long mPlayerId;
    private String mPlayerType;
    private int mPositionInUnit;
    private int mPredictedNumberMapping;
    private final String mPrefetchSource;
    private String mQualityLabel;
    private long mRequestStartTimeMs;
    private VideoMetaData.VideoRequestType mRequestType;
    private int mSegmentDurationMs;
    private long mSegmentStartMs;
    private String mServerSideAbrSessionId;
    private final BandwidthMeter mServerSideBandwidthMeter;
    private final boolean mShouldLogInbandTelemetryBweDebugString;
    public boolean mShowDebugStats;
    private long mStartVideoBandwidth;
    private long mStartVideoTTFB;
    private Util.StreamType mStreamType;
    private int mTigonDataSourceTransactionId;
    private String mTigonSessionId;
    private String mTigonTransactionId;
    private final TigonVideoServiceHelper mTigonVideoServiceHelper;
    private long mTransferEndTimeMs;
    private IOException mTransferException;
    private long mTransferRequestedTimeMs;
    private int mTransferSeqNum;
    private long mTransferStartTimeMs;
    private long mTtfbStdDev;
    private long mUpstreamTTFB;
    private String mUrl;
    private final String mVideoId;
    private String mVpSessionId;
    private final VpsEventCallback mVpsEventCallback;
    private static final AtomicLong sPendingBytes = new AtomicLong(0);
    private static final AtomicInteger sOverlappingVideoChunks = new AtomicInteger(0);
    private static final AtomicInteger sChunkCounter = new AtomicInteger(-1);
    private long mBytesRequested = 0;
    private long mPrevBytesRequested = 0;
    private final HashMap<String, String> mBandwidthLoggingFields = new HashMap<>();
    private long mCDNResponseTime = 0;
    private long mFirstChunkTransferEndTimeMs = 0;
    private int mLatestSegmentId = 0;
    private int mMinimumLoadPositionMs = -1;
    private int mFirstChunkSize = 0;
    public long mFirstSegmentStartTimestamp = -1;
    public long mLastSegmentEndTimestamp = -1;
    public long mNumSegments = -1;
    private long mNumSegmentsToEndOfManifest = -1;
    private Long mClientWallClockOffsetMs = null;
    private long mResponseTimeMs = -1;
    private long mTransferRequestedTimeDiff = -1;
    private long mHttpTimeGap = -1;
    private long mPrevChunkStartTimeMs = -1;
    private long mPrevChunkEndTimeMs = -1;
    private long mPrevTtfb = 0;
    private long mPrevTtlb = 0;
    private long mPrevActualBandwidth = 0;
    private long mPrevActualBitrate = 0;
    private int mTrackType = -2;
    private boolean mTransferOngoing = false;
    private long mOverlappingBytes = 0;
    private long mOverlappingVideoChunks = 0;
    private int mChunkId = 0;
    private final Clock mClock = Clock.DEFAULT;

    public HttpTransferEventTracker(VideoMetaData videoMetaData, long j, String str, int i, VpsEventCallback vpsEventCallback, boolean z, String str2, AtomicBoolean atomicBoolean, AtomicBoolean atomicBoolean2, String str3, BandwidthMeter bandwidthMeter, BandwidthMeter bandwidthMeter2, Util.StreamType streamType, boolean z2, boolean z3, boolean z4, boolean z5, boolean z6, boolean z7, boolean z8, boolean z9, boolean z10, TigonVideoServiceHelper tigonVideoServiceHelper, String str4, boolean z11, int i2, String str5, String str6, DebugEventLogger debugEventLogger) {
        this.mVpsEventCallback = vpsEventCallback;
        this.mVideoId = videoMetaData.mVideoId;
        this.mPlayerId = j;
        this.mIsPrefetch = z;
        this.mPrefetchSource = str2;
        this.mIsFirstTimePlay = atomicBoolean;
        this.mIsInWarmup = atomicBoolean2;
        this.mPlayOrigin = videoMetaData.mPlayOrigin != null ? videoMetaData.mPlayOrigin : "";
        this.mPlaySubOrigin = videoMetaData.mPlaySubOrigin;
        this.mPlayerType = str;
        this.mPositionInUnit = i;
        this.mDataSourceType = str3;
        this.mBandwidthMeter = bandwidthMeter;
        this.mServerSideBandwidthMeter = bandwidthMeter2;
        this.mCacheType = CacheType.NOT_APPLY;
        this.mStreamType = streamType;
        this.mIsSpherical = z2;
        this.mIsSponsored = z3;
        this.mIsTemplatedManifest = z4;
        this.mTigonVideoServiceHelper = tigonVideoServiceHelper;
        this.mIsFBMS = z5;
        this.mIsFbPredictiveDASH = z6;
        this.mIsManifestDynamic = z7;
        this.mDisableTigonBandwidthLogging = z8;
        this.mShouldLogInbandTelemetryBweDebugString = z9;
        this.mEnableVrlQplLoggingEvents = z10;
        this.mCodec = str4;
        this.mContentType = videoMetaData.mContentType.name();
        this.mForceOneSemanticsHandling = z11;
        this.mForceOneSemanticsWaveHandling = i2;
        this.mOneSemanticsOsParamValue = str5;
        this.mVpSessionId = str6;
        this.mDebugEventLogger = debugEventLogger;
        this.mRequestType = videoMetaData.mVideoRequestType;
    }

    private HashMap<String, Object> getExtraForLogging() {
        HashMap<String, Object> map = new HashMap<>();
        String str = this.mUrl;
        if (str == null) {
            str = "<null>";
        }
        map.put("url", str);
        map.put("predicted_number", Integer.valueOf(this.mExpectedPredictedNumber));
        map.put("tigon_transaction_id", Integer.valueOf(this.mTigonDataSourceTransactionId));
        return map;
    }

    /* JADX WARN: Removed duplicated region for block: B:52:0x0278  */
    @Override // com.facebook.exoplayer.monitor.iface.FbTransferListener
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void onTransferRequested(com.google.android.exoplayer2.upstream.DataSpec r86, com.facebook.video.heroplayer.common.CacheType r87) {
        /*
            Method dump skipped, instructions count: 1481
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.exoplayer.monitor.HttpTransferEventTracker.onTransferRequested(com.google.android.exoplayer2.upstream.DataSpec, com.facebook.video.heroplayer.common.CacheType):void");
    }

    @Override // com.google.android.exoplayer2.upstream.TransferHeaderListener
    public final void onTransferHeaderReceived(String str, Object obj) {
        if (this.mResponseTimeMs == -1) {
            this.mResponseTimeMs = this.mClock.elapsedRealtime();
        }
        try {
            if ("X-FB-Connection-Quality".equals(str)) {
                this.mConnectionQuality = (String) obj;
                return;
            }
            if ("up-ttfb".equals(str) && obj != null) {
                this.mUpstreamTTFB = Long.parseLong((String) obj);
                return;
            }
            if ("x-fb-log-session-id".equals(str) && obj != null) {
                this.mTigonSessionId = (String) obj;
                return;
            }
            if ("x-fb-log-transaction-id".equals(str) && obj != null) {
                this.mTigonTransactionId = (String) obj;
                return;
            }
            if ("x-fb-session-id".equals(str) && obj != null) {
                this.mAppNetSessionId = (String) obj;
                return;
            }
            if ("x-fb-edge-hit".equals(str) && obj != null) {
                this.mEdgeHit = (String) obj;
                return;
            }
            if ("x-fb-origin-hit".equals(str) && obj != null) {
                this.mOriginHit = (String) obj;
                return;
            }
            if ("x-fb-response-time-ms".equals(str) && obj != null) {
                this.mCDNResponseTime = Long.parseLong((String) obj);
                return;
            }
            if ("x-fb-dynamic-latest-segment-id".equals(str) && obj != null) {
                this.mLatestSegmentId = Integer.parseInt((String) obj);
                return;
            }
            if ("x-fb-dynamic-predictive-response-chunk-size".equalsIgnoreCase(str) && obj != null) {
                this.mFirstChunkSize = Integer.parseInt((String) obj);
            } else {
                if (!"x-fb-dynamic-client-wallclock-offset-ms".equalsIgnoreCase(str) || obj == null) {
                    return;
                }
                this.mClientWallClockOffsetMs = Long.valueOf(Long.parseLong((String) obj));
            }
        } catch (NumberFormatException unused) {
        }
    }

    @Override // com.google.android.exoplayer2.upstream.TransferListener
    public final void onTransferStart(Object obj, DataSpec dataSpec, boolean z, boolean z2) {
        if (this.mResponseTimeMs == -1) {
            this.mResponseTimeMs = this.mClock.elapsedRealtime();
        }
        this.mIsChunkedTransfer = z2;
        this.mTransferStartTimeMs = this.mClock.elapsedRealtime();
        if (dataSpec.httpRequestHeaders != null && dataSpec.httpRequestHeaders.containsKey("x-fb-qpl-ec")) {
            this.mEdgeConnectionsUUID = dataSpec.httpRequestHeaders.get("x-fb-qpl-ec");
        }
        if (dataSpec.fbDataSpecExtension != null) {
            this.mTrackType = dataSpec.fbDataSpecExtension.trackType;
        }
        if (this.mEnableVrlQplLoggingEvents) {
            long j = this.mTransferStartTimeMs;
            VpsEventCallback vpsEventCallback = this.mVpsEventCallback;
            if (vpsEventCallback != null) {
                long j2 = this.mRequestStartTimeMs;
                if (j2 <= 0) {
                    j2 = this.mTransferRequestedTimeMs;
                }
                IOException iOException = this.mTransferException;
                Util.StreamType streamType = this.mStreamType;
                vpsEventCallback.callback(new HttpTransferStartEvent(j, this.mVideoId, this.mPlayerId, FbCdnUrlUtils.sanitizeUrl(this.mUrl), iOException != null ? iOException.getMessage() : "", this.mIsPrefetch, this.mPrefetchSource, Math.max(j2 - this.mTransferRequestedTimeMs, -1L), Math.max(this.mTransferStartTimeMs - this.mTransferRequestedTimeMs, -1L), this.mTransferSeqNum, this.mCacheType, this.mIsFirstTimePlay.get(), this.mIsInWarmup.get(), this.mPlayOrigin, this.mByteOffset, this.mBytesRequested, streamType == null ? Util.StreamType.UNKNOWN.value : streamType.value, this.mSegmentStartMs, this.mSegmentDurationMs, this.mDataSourceType, this.mQualityLabel, this.mConnectionQuality, this.mNetworkPriority, this.mAvgBitrate, this.mIsLowestBitrate, this.mBufferedDurationMs, this.mStartVideoBandwidth, this.mStartVideoTTFB, this.mIsSpherical, this.mIsSponsored, this.mIsTemplatedManifest, this.mBandwidthEstimate, this.mUpstreamTTFB, this.mTigonSessionId, this.mTigonTransactionId, this.mAppNetSessionId, this.mFirstSegmentStartTimestamp, this.mLastSegmentEndTimestamp, this.mNumSegments, this.mBufferedDurationMsAtDataSpecCreationTime, this.mDataSpecCreationTimeMs, this.mPlaySubOrigin, this.mIsFBMS, this.mIsFbPredictiveDASH, this.mIsSkipAheadChunk, this.mInRewoundState, this.mIsManifestDynamic, this.mIsChunkedTransfer, this.mIsPredictedURL, this.mPredictedNumberMapping, this.mExpectedPredictedNumber, this.mNumSegmentsToEndOfManifest, this.mEdgeHit, this.mOriginHit, this.mCodec, this.mCDNResponseTime, this.mContentType, this.mLatestSegmentId, this.mConfidenceBasedBitrateEstimate, this.mConfidencePctForBitrateEstimate, this.mMinimumLoadPositionMs, this.mOneReqWave, this.mOneResWave, this.mOneObserved, this.mOneVariant, this.mPlayerType, this.mPositionInUnit, this.mVpSessionId, this.mFirstChunkSize, this.mClientWallClockOffsetMs, this.mContentLength, this.mEdgeConnectionsUUID));
            }
        }
        if (this.mVpsEventCallback != null && this.mStreamType == Util.StreamType.LIVE_MANIFEST && this.mShowDebugStats) {
            this.mVpsEventCallback.callback(new DebugStatsEvent.LiveStreamManifestFetch(this.mVideoId, this.mUrl, this.mStreamType.name, System.currentTimeMillis()));
        }
        getExtraForLogging();
    }

    @Override // com.google.android.exoplayer2.upstream.TransferListener
    public final void onBytesTransferred(Object obj, DataSpec dataSpec, boolean z, int i) {
        int i2;
        this.mBytesTransferred += i;
        if (this.mVpsEventCallback != null && this.mStreamType == Util.StreamType.LIVE_VIDEO && this.mShowDebugStats) {
            this.mVpsEventCallback.callback(new DebugStatsEvent.LiveStreamSegmentDownload(this.mVideoId, this.mUrl, this.mStreamType.name, i));
        }
        if (!this.mIsChunkedTransfer || (i2 = this.mFirstChunkSize) <= 0 || this.mBytesTransferred < i2) {
            return;
        }
        this.mFirstChunkTransferEndTimeMs = this.mClock.elapsedRealtime();
    }

    @Override // com.google.android.exoplayer2.upstream.TransferListener
    public final void onTransferEnd(Object obj, DataSpec dataSpec, boolean z) {
        onTransferEnd(this.mClock.elapsedRealtime());
    }

    private void addEndOfTransferLogData(HashMap<String, Object> map) {
        if (this.mTransferEndTimeMs == 0) {
            this.mTransferEndTimeMs = this.mClock.elapsedRealtime();
        }
        map.put("transfer_start_time_ms", Long.valueOf(this.mTransferStartTimeMs));
        map.put("request_start_time_ms", Long.valueOf(this.mRequestStartTimeMs));
        map.put("transfer_end_time_ms", Long.valueOf(this.mTransferEndTimeMs));
        map.put("transfer_end_lastcall_time_ms", Long.valueOf(this.mClock.elapsedRealtime()));
        map.put("first_chunk_transfer_end_time_ms", Long.valueOf(this.mFirstChunkTransferEndTimeMs));
        map.put("total_bytes", Integer.valueOf(this.mBytesTransferred));
    }

    public final void onTransferEnd(long j) {
        if (this.mTransferOngoing) {
            this.mTransferOngoing = false;
            sPendingBytes.addAndGet(-this.mBytesRequested);
            Util.StreamType streamType = this.mStreamType;
            if (streamType != null && Util.StreamType.isVideo(streamType)) {
                sOverlappingVideoChunks.decrementAndGet();
                sPrevChunkEndTimeMs = j;
            }
        }
        runMavericBweAndAddLogging(j);
        if (this.mTransferException == null) {
            sendTransferEndEventCallback(j, false);
        }
        addEndOfTransferLogData(getExtraForLogging());
    }

    @Override // com.facebook.exoplayer.monitor.iface.FbTransferListener
    public final void onTransferError(IOException iOException) {
        this.mTransferException = iOException;
        if (iOException instanceof HttpDataSource.InvalidResponseCodeException) {
            HttpDataSource.InvalidResponseCodeException invalidResponseCodeException = (HttpDataSource.InvalidResponseCodeException) iOException;
            this.mOneResWave = String.valueOf(OneSemanticUtil.getOneSemanticsWave(invalidResponseCodeException.headerFields));
            this.mOneObserved = String.valueOf(OneSemanticUtil.oneSemanticsObserved(invalidResponseCodeException.headerFields, this.mForceOneSemanticsHandling, this.mForceOneSemanticsWaveHandling, this.mOneSemanticsOsParamValue));
            this.mOneVariant = OneSemanticUtil.getOneSemanticsResponse(invalidResponseCodeException.headerFields, "x-fb-one-variant");
            if (invalidResponseCodeException.responseCode == 416) {
                this.mContentLength = Long.valueOf(HttpHelper.getContentLengthFromHttpHeader$7890e4ce(invalidResponseCodeException.headerFields, false));
            }
        }
        sendTransferEndEventCallback(this.mClock.elapsedRealtime(), false);
        HashMap<String, Object> extraForLogging = getExtraForLogging();
        extraForLogging.put("error_message", iOException.getLocalizedMessage());
        addEndOfTransferLogData(extraForLogging);
        if (this.mTransferOngoing) {
            this.mTransferOngoing = false;
            sPendingBytes.addAndGet(-this.mBytesRequested);
            Util.StreamType streamType = this.mStreamType;
            if (streamType == null || !Util.StreamType.isVideo(streamType)) {
                return;
            }
            sOverlappingVideoChunks.decrementAndGet();
        }
    }

    @Override // com.facebook.exoplayer.monitor.iface.FbTransferListener
    public final void setTigonTransactionId(int i) {
        this.mTigonDataSourceTransactionId = i;
    }

    @Override // com.facebook.exoplayer.monitor.iface.FbTransferListener
    public final void setContentLength(long j) {
        this.mContentLength = Long.valueOf(j);
    }

    @Override // com.facebook.exoplayer.monitor.iface.FbTransferListener
    public final void setE2ETracingKey(String str) {
        this.mE2eTracingKey = str;
    }

    @Override // com.facebook.exoplayer.monitor.iface.FbTransferListener
    public final void onTransferCancelled() {
        sendTransferEndEventCallback(this.mClock.elapsedRealtime(), true);
        addEndOfTransferLogData(getExtraForLogging());
        if (this.mTransferOngoing) {
            this.mTransferOngoing = false;
            sPendingBytes.addAndGet(-this.mBytesRequested);
            Util.StreamType streamType = this.mStreamType;
            if (streamType == null || !Util.StreamType.isVideo(streamType)) {
                return;
            }
            sOverlappingVideoChunks.decrementAndGet();
        }
    }

    @Override // com.facebook.exoplayer.monitor.iface.FbTransferListener
    public final void onCacheCheckStart() {
        VpsEventCallback vpsEventCallback = this.mVpsEventCallback;
        if (vpsEventCallback != null) {
            Util.StreamType streamType = this.mStreamType;
            String str = this.mVideoId;
            long j = this.mPlayerId;
            if (streamType == null) {
                streamType = Util.StreamType.UNKNOWN;
            }
            vpsEventCallback.callback(new CacheCheckStartEvent(str, j, streamType.value));
        }
    }

    @Override // com.facebook.exoplayer.monitor.iface.FbTransferListener
    public final void onCacheCheckEnd(CacheType cacheType) {
        VpsEventCallback vpsEventCallback = this.mVpsEventCallback;
        if (vpsEventCallback != null) {
            Util.StreamType streamType = this.mStreamType;
            String str = this.mVideoId;
            long j = this.mPlayerId;
            if (streamType == null) {
                streamType = Util.StreamType.UNKNOWN;
            }
            vpsEventCallback.callback(new CacheCheckEndEvent(str, j, streamType.value, cacheType));
        }
    }

    private void sendTransferEndEventCallback(long j, boolean z) {
        String message;
        VpsEventCallback vpsEventCallback = this.mVpsEventCallback;
        if (vpsEventCallback != null) {
            long j2 = this.mRequestStartTimeMs;
            if (j2 <= 0) {
                j2 = this.mTransferRequestedTimeMs;
            }
            IOException iOException = this.mTransferException;
            Util.StreamType streamType = this.mStreamType;
            if (iOException != null) {
                message = iOException instanceof FailoverStreamDryException ? "FAILOVER" : iOException.getMessage();
            } else {
                message = "";
            }
            vpsEventCallback.callback(new HttpTransferEndEvent(j, this.mVideoId, this.mPlayerId, FbCdnUrlUtils.sanitizeUrl(this.mUrl), message, this.mIsPrefetch, this.mPrefetchSource, this.mBytesTransferred, Math.max(j2 - this.mTransferRequestedTimeMs, -1L), Math.max(this.mTransferStartTimeMs - this.mTransferRequestedTimeMs, -1L), Math.max(j - this.mTransferRequestedTimeMs, -1L), this.mTransferSeqNum, this.mCacheType, this.mIsFirstTimePlay.get(), this.mIsInWarmup.get(), this.mPlayOrigin, this.mByteOffset, this.mBytesRequested, streamType == null ? Util.StreamType.UNKNOWN.value : streamType.value, this.mTrackType, this.mSegmentStartMs, this.mSegmentDurationMs, this.mDataSourceType, this.mQualityLabel, this.mConnectionQuality, this.mNetworkPriority, this.mAvgBitrate, this.mIsLowestBitrate, this.mBufferedDurationMs, this.mStartVideoBandwidth, this.mStartVideoTTFB, this.mIsSpherical, this.mIsSponsored, this.mIsTemplatedManifest, this.mBandwidthEstimate, this.mUpstreamTTFB, this.mTigonSessionId, this.mTigonTransactionId, this.mAppNetSessionId, this.mFirstSegmentStartTimestamp, this.mLastSegmentEndTimestamp, this.mNumSegments, z, this.mBufferedDurationMsAtDataSpecCreationTime, this.mDataSpecCreationTimeMs, this.mPlaySubOrigin, this.mIsFBMS, this.mIsFbPredictiveDASH, this.mIsSkipAheadChunk, this.mInRewoundState, this.mIsManifestDynamic, this.mIsChunkedTransfer, this.mIsPredictedURL, this.mPredictedNumberMapping, this.mExpectedPredictedNumber, this.mNumSegmentsToEndOfManifest, this.mEdgeHit, this.mOriginHit, this.mCodec, this.mCDNResponseTime, this.mContentType, this.mLatestSegmentId, this.mConfidenceBasedBitrateEstimate, this.mConfidencePctForBitrateEstimate, this.mMinimumLoadPositionMs, this.mOneReqWave, this.mOneResWave, this.mOneObserved, this.mOneVariant, this.mPlayerType, this.mPositionInUnit, this.mVpSessionId, this.mFirstChunkSize, Math.max(this.mFirstChunkTransferEndTimeMs - this.mTransferRequestedTimeMs, -1L), this.mClientWallClockOffsetMs, this.mContentLength, this.mEdgeConnectionsUUID, this.mRequestType, this.mServerSideAbrSessionId, this.mE2eTracingKey));
        }
    }

    private void runMavericBweAndAddLogging(long j) {
        MavericBandwidthEstimator mavericBandwidthEstimatorFactory = MavericBandwidthEstimatorFactory.getInstance();
        if (mavericBandwidthEstimatorFactory == null) {
            return;
        }
        Util.StreamType streamType = this.mStreamType;
        if (streamType == null || Util.StreamType.isVideo(streamType)) {
            HashMap map = new HashMap();
            if (!mavericBandwidthEstimatorFactory.isModelReady()) {
                map.put("modelStatus", mavericBandwidthEstimatorFactory.getModelStatus());
                doMavericLogging(mavericBandwidthEstimatorFactory.genLoggingString$4cdea55a());
                return;
            }
            if (mavericBandwidthEstimatorFactory.isModelDisabled()) {
                map.put("modelStatus", "model_disabled");
                doMavericLogging(mavericBandwidthEstimatorFactory.genLoggingString$4cdea55a());
                return;
            }
            map.put("estimationTimeNs", String.valueOf(System.nanoTime() - System.nanoTime()));
            map.put("prevTtfb", String.valueOf(this.mPrevTtfb));
            map.put("prevStartTime", String.valueOf(this.mPrevChunkStartTimeMs));
            map.put("prevEndTime", String.valueOf(this.mPrevChunkEndTimeMs));
            map.put("startTime", String.valueOf(this.mTransferRequestedTimeMs));
            map.put("endTime", String.valueOf(j));
            map.put("systemTime", String.valueOf(System.currentTimeMillis()));
            map.put("chunkId", String.valueOf(this.mChunkId));
            map.put("overlappingVideoChunks", String.valueOf(this.mOverlappingVideoChunks));
            map.put("prevActualBitrate", String.valueOf(this.mPrevActualBitrate));
            map.put("prevTransferBytes", String.valueOf(this.mPrevBytesRequested));
            map.put("cacheType", String.valueOf(this.mCacheType));
            long j2 = j - this.mResponseTimeMs;
            if (j2 > 0) {
                sActualBandwidth = (this.mBytesRequested * 8000) / j2;
            }
            long j3 = this.mResponseTimeMs;
            long j4 = this.mTransferRequestedTimeMs;
            sTtfb = j3 - j4;
            long j5 = j - j4;
            sTtlb = j5;
            if (j5 > 0) {
                sActualBitrate = (this.mBytesRequested * 8000) / sTtlb;
            }
            map.put("ttfb", String.valueOf(sTtfb));
            map.put("ttlb", String.valueOf(sTtlb));
            map.put("actualBandwidth", String.valueOf(sActualBandwidth));
            map.put("actualBitrate", String.valueOf(sActualBitrate));
            map.put("ewma_c75_bitrate_estimate", String.valueOf(this.mHighConfidenceBitrateEstimate));
            map.put("bufferDurationAtStart", String.valueOf(this.mBufferedDurationMsAtDataSpecCreationTime));
            map.put("HeroPlayerId", String.valueOf(this.mPlayerId));
            String strGenLoggingString$4cdea55a = mavericBandwidthEstimatorFactory.genLoggingString$4cdea55a();
            if (!this.mBandwidthLoggingFields.isEmpty()) {
                strGenLoggingString$4cdea55a = strGenLoggingString$4cdea55a + ", " + mavericBandwidthEstimatorFactory.genLoggingString$4cdea55a();
            }
            if (!getFormatSegmentLogging().isEmpty()) {
                strGenLoggingString$4cdea55a = strGenLoggingString$4cdea55a + ", " + mavericBandwidthEstimatorFactory.genLoggingString$4cdea55a();
            }
            doMavericLogging(strGenLoggingString$4cdea55a);
        }
    }

    private HashMap<String, String> getFormatSegmentLogging() {
        HashMap<String, String> map = new HashMap<>();
        BandwidthMeter bandwidthMeter = this.mBandwidthMeter;
        if (bandwidthMeter != null && (bandwidthMeter instanceof MavericTransferMonitor)) {
            map.put("trackerSegmentStartMs", String.valueOf(this.mSegmentStartMs));
            MavericTransferMonitor.MavericAbrSegmentInfo mavericAbrSegmentInfo = ((MavericTransferMonitor) this.mBandwidthMeter).mMavericAbrSegmentInfo;
            if (mavericAbrSegmentInfo != null && mavericAbrSegmentInfo.mSelectedFormat != null) {
                Format format = mavericAbrSegmentInfo.mSelectedFormat;
                map.put("segmentVideoId", mavericAbrSegmentInfo.mVideoId);
                map.put("formatId", String.valueOf(format.id));
                map.put(VideoPlayerAnalytics.PLAYLIST_PROFILE_ITEM_WIDTH, String.valueOf(format.width));
                map.put(VideoPlayerAnalytics.PLAYLIST_PROFILE_ITEM_HEIGHT, String.valueOf(format.height));
                map.put("frameRate", String.valueOf(format.frameRate));
                map.put("formatBitrate", String.valueOf(format.bitrate));
                SegmentInfo segmentInfo = (format.id == null || mavericAbrSegmentInfo.mFormatToSegmentInfo == null) ? null : mavericAbrSegmentInfo.mFormatToSegmentInfo.get(format.id);
                if (segmentInfo != null) {
                    map.put("segmentBitrate", String.valueOf(segmentInfo.bitrate));
                    map.put("segmentBytes", String.valueOf(segmentInfo.size));
                    map.put("segmentStartMs", String.valueOf(segmentInfo.startUs / 1000));
                    map.put("segmentDurationMs", String.valueOf(segmentInfo.durationUs / 1000));
                }
                ImmutableMap<String, MavericTransferMonitor.EstimateBytes> formatToBytes = ((MavericTransferMonitor) this.mBandwidthMeter).getFormatToBytes();
                boolean z = true;
                StringBuilder sb = new StringBuilder("[");
                for (int i = mavericAbrSegmentInfo.mLowestQuality; i >= 0; i--) {
                    Format format2 = mavericAbrSegmentInfo.mFormats[i];
                    if (format2 != null && format2.id != null && formatToBytes.get(format2.id) != null) {
                        MavericTransferMonitor.EstimateBytes estimateBytes = formatToBytes.get(format2.id);
                        sb.append(z ? "" : ",");
                        sb.append("{\"id\":");
                        sb.append("\"");
                        sb.append(format2.id);
                        sb.append("\"");
                        sb.append(",\"size\":[");
                        sb.append(format2.width);
                        sb.append(",");
                        sb.append(format2.height);
                        sb.append("]");
                        sb.append(",\"bytes\":");
                        sb.append("[");
                        sb.append(estimateBytes.mBytesForBandwidthEstimation);
                        sb.append(",");
                        sb.append(estimateBytes.mBytesForBitrateCalculation);
                        sb.append(",");
                        sb.append(estimateBytes.mOrigBytes);
                        sb.append(",");
                        sb.append(estimateBytes.mOrigBytesNoMultiplier);
                        sb.append(",");
                        sb.append(estimateBytes.mAvgBytes);
                        sb.append(",");
                        sb.append(estimateBytes.mSegmentBytes);
                        sb.append(",");
                        sb.append("\"");
                        sb.append(estimateBytes.mBytesUsed);
                        sb.append("\"");
                        sb.append("]");
                        sb.append("}");
                        z = false;
                    }
                }
                sb.append("]");
                map.put("formatBytes", sb.toString());
            }
        }
        return map;
    }

    private void doMavericLogging(String str) {
        if (TextUtils.isEmpty(this.mBandwidthEstimate)) {
            this.mBandwidthEstimate = str;
            return;
        }
        this.mBandwidthEstimate += ", " + str;
    }
}
