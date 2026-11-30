package com.facebook.exoplayer.bandwidthestimator.impl;

import com.facebook.exoplayer.monitor.iface.DefaultFbTransferListener;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.common.CacheType;
import com.facebook.video.heroplayer.common.Util;
import com.google.android.exoplayer2.upstream.BandwidthMeter;
import com.google.android.exoplayer2.upstream.DataSpec;
import com.google.android.exoplayer2.upstream.FbDataSpecExtension;
import com.google.android.exoplayer2.util.Clock;
import com.google.android.exoplayer2.util.TraceUtil;
import java.io.IOException;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.atomic.AtomicLong;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class MavericTransferListener extends DefaultFbTransferListener {
    private static long sActualBandwidth = 0;
    private static long sActualBitrate = 0;
    private static long sBytesRequested = 0;
    private static long sPrevChunkEndTimeMs = -1;
    private static long sPrevChunkStartTimeMs = -1;
    private static long sTtfb;
    private static long sTtlb;
    int mBufferedDurationMs;
    int mBufferedDurationMsAtDataSpecCreationTime;
    private long mBytesRequested;
    int mChunkId;
    private Clock mClock;
    private boolean mFromCache;
    long mHttpTimeGap;
    boolean mIsPrefetch;
    long mOverlappingBytes;
    long mOverlappingVideoChunks;
    long mPrevActualBandwidth;
    long mPrevActualBitrate;
    long mPrevBytesRequested;
    long mPrevChunkEndTimeMs;
    long mPrevChunkStartTimeMs;
    long mPrevTtfb;
    long mPrevTtlb;
    private long mRequestStartTimeMs;
    private long mResponseTimeMs;
    Util.StreamType mStreamType;
    private long mTransferEndTimeMs;
    private boolean mTransferOngoing;
    private long mTransferQueueTimeMs;
    long mTransferRequestedTimeDiff;
    private long mTransferRequestedTimeMs;
    String mVideoId;
    private static final AtomicLong sPendingBytes = new AtomicLong(0);
    private static final AtomicInteger sOverlappingVideoChunks = new AtomicInteger(0);
    private static final AtomicInteger sChunkCounter = new AtomicInteger(-1);

    public MavericTransferListener(Clock clock, BandwidthMeter bandwidthMeter, boolean z) {
        super(clock, bandwidthMeter, z);
        this.mVideoId = null;
        this.mStreamType = Util.StreamType.UNKNOWN;
        this.mTransferQueueTimeMs = -1L;
        this.mBytesRequested = 0L;
        this.mPrevBytesRequested = 0L;
        this.mResponseTimeMs = -1L;
        this.mTransferRequestedTimeDiff = -1L;
        this.mHttpTimeGap = -1L;
        this.mPrevChunkStartTimeMs = -1L;
        this.mPrevChunkEndTimeMs = -1L;
        this.mPrevTtfb = 0L;
        this.mPrevTtlb = 0L;
        this.mPrevActualBandwidth = 0L;
        this.mPrevActualBitrate = 0L;
        this.mOverlappingBytes = 0L;
        this.mTransferOngoing = false;
        this.mOverlappingVideoChunks = 0L;
        this.mChunkId = 0;
        this.mClock = clock;
    }

    @Override // com.facebook.exoplayer.monitor.iface.DefaultFbTransferListener, com.facebook.exoplayer.monitor.iface.FbTransferListener
    public final void onTransferRequested(DataSpec dataSpec, CacheType cacheType) {
        long j = dataSpec.length;
        int i = dataSpec.fbDataSpecExtension.bufferedDurationMs;
        FbDataSpecExtension.TADataSpec tADataSpec = dataSpec.fbDataSpecExtension.taDataSpec;
        long j2 = dataSpec.fbDataSpecExtension.creationTimestamp;
        int i2 = dataSpec.fbDataSpecExtension.trackType;
        try {
            TraceUtil.beginSection("MavericTransferListener.onTransferRequested");
            this.mVideoId = tADataSpec.videoId;
            this.mFromCache = cacheType != CacheType.NOT_CACHED;
            if (this.mFromCache) {
                return;
            }
            this.mTransferOngoing = true;
            this.mTransferRequestedTimeMs = this.mClock.elapsedRealtime();
            this.mPrevBytesRequested = sBytesRequested;
            if (j >= 0) {
                this.mOverlappingBytes = sPendingBytes.getAndAdd(j);
                this.mBytesRequested = j;
            } else {
                this.mBytesRequested = 0L;
            }
            sBytesRequested = this.mBytesRequested;
            if (this.mStreamType == Util.StreamType.DASH_UNKNOWN && i2 != -1) {
                this.mStreamType = Util.StreamType.fromValue(i2);
            }
            if (this.mStreamType != null && Util.StreamType.isVideo(this.mStreamType)) {
                this.mChunkId = sChunkCounter.incrementAndGet();
                this.mOverlappingVideoChunks = sOverlappingVideoChunks.getAndIncrement();
                this.mTransferRequestedTimeDiff = sPrevChunkStartTimeMs != -1 ? this.mTransferRequestedTimeMs - sPrevChunkStartTimeMs : -1L;
                this.mHttpTimeGap = sPrevChunkEndTimeMs != -1 ? this.mTransferRequestedTimeMs - sPrevChunkEndTimeMs : -1L;
                this.mPrevChunkStartTimeMs = sPrevChunkStartTimeMs;
                this.mPrevChunkEndTimeMs = sPrevChunkEndTimeMs;
                sPrevChunkStartTimeMs = this.mTransferRequestedTimeMs;
                this.mPrevTtfb = sTtfb;
                this.mPrevTtlb = sTtlb;
                this.mPrevActualBandwidth = sActualBandwidth;
                this.mPrevActualBitrate = sActualBitrate;
            }
            this.mTransferQueueTimeMs = -1L;
            this.mRequestStartTimeMs = -1L;
            this.mTransferEndTimeMs = 0L;
            this.mResponseTimeMs = -1L;
            if (j2 < 0) {
                this.mBufferedDurationMs = i;
            } else {
                this.mBufferedDurationMs = i - ((int) (this.mTransferRequestedTimeMs - j2));
                if (this.mBufferedDurationMs < 0) {
                    this.mBufferedDurationMs = 0;
                }
            }
            this.mBufferedDurationMsAtDataSpecCreationTime = i;
            this.mIsPrefetch = tADataSpec.isPrefetch;
        } finally {
            TraceUtil.endSection();
        }
    }

    @Override // com.facebook.exoplayer.monitor.iface.DefaultFbTransferListener, com.google.android.exoplayer2.upstream.TransferHeaderListener
    public final void onTransferHeaderReceived(String str, Object obj) {
        if (!this.mFromCache && this.mResponseTimeMs == -1) {
            this.mResponseTimeMs = this.mClock.elapsedRealtime();
        }
    }

    @Override // com.facebook.exoplayer.monitor.iface.DefaultFbTransferListener, com.facebook.exoplayer.monitor.iface.FbTransferListener
    public final void onTransferError(IOException iOException) {
        if (!this.mFromCache && this.mTransferOngoing) {
            this.mTransferOngoing = false;
            sPendingBytes.addAndGet(-this.mBytesRequested);
            if (Util.StreamType.isVideo(this.mStreamType)) {
                sOverlappingVideoChunks.decrementAndGet();
            }
        }
    }

    @Override // com.facebook.exoplayer.monitor.iface.DefaultFbTransferListener, com.facebook.exoplayer.monitor.iface.FbTransferListener
    public final void onTransferCancelled() {
        if (!this.mFromCache && this.mTransferOngoing) {
            this.mTransferOngoing = false;
            sPendingBytes.addAndGet(-this.mBytesRequested);
            if (Util.StreamType.isVideo(this.mStreamType)) {
                sOverlappingVideoChunks.decrementAndGet();
            }
        }
    }

    @Override // com.facebook.exoplayer.monitor.iface.DefaultFbTransferListener, com.google.android.exoplayer2.upstream.TransferListener
    public final void onTransferStart(Object obj, DataSpec dataSpec, boolean z, boolean z2) {
        if (!this.mFromCache && this.mResponseTimeMs == -1) {
            this.mResponseTimeMs = this.mClock.elapsedRealtime();
        }
    }

    @Override // com.facebook.exoplayer.monitor.iface.DefaultFbTransferListener, com.google.android.exoplayer2.upstream.TransferListener
    public final void onTransferEnd(Object obj, DataSpec dataSpec, boolean z) {
        long jElapsedRealtime = this.mClock.elapsedRealtime();
        if (this.mFromCache) {
            return;
        }
        if (this.mTransferOngoing) {
            this.mTransferOngoing = false;
            sPendingBytes.addAndGet(-this.mBytesRequested);
            if (Util.StreamType.isVideo(this.mStreamType)) {
                sOverlappingVideoChunks.decrementAndGet();
                sPrevChunkEndTimeMs = jElapsedRealtime;
            }
        }
        if (this.mTransferEndTimeMs == 0) {
            this.mTransferEndTimeMs = this.mClock.elapsedRealtime();
        }
        long j = this.mTransferEndTimeMs;
        long j2 = this.mResponseTimeMs;
        long j3 = j - j2;
        long j4 = this.mTransferRequestedTimeMs;
        long j5 = j2 - j4;
        long j6 = j - j4;
        if (!Util.StreamType.isVideo(this.mStreamType) || j3 < 10 || j5 <= 0 || j6 <= 0) {
            return;
        }
        long j7 = this.mBytesRequested;
        if (j7 > 0) {
            sActualBandwidth = (j7 * 8000) / j3;
            sTtfb = j5;
            sTtlb = j6;
            sActualBitrate = (j7 * 8000) / sTtlb;
        }
    }
}
