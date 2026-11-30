package com.facebook.exoplayer.bandwidthestimator.estimate;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class SSVideoBandwidthEstimate extends VideoBandwidthEstimate {
    int mHighConfidencePercentile;
    long mInboundServerBitrateHighConfidenceBitsPerSec;
    long mInboundServerBitrateLowConfidenceBitsPerSec;
    long mInboundServerBitrateMeanBitsPerSec;
    int mLowConfidencePercentile;

    public SSVideoBandwidthEstimate(long j, long j2, long j3, int i, int i2) {
        this.mInboundServerBitrateHighConfidenceBitsPerSec = 0L;
        this.mInboundServerBitrateMeanBitsPerSec = 0L;
        this.mInboundServerBitrateLowConfidenceBitsPerSec = 0L;
        this.mLowConfidencePercentile = 50;
        this.mHighConfidencePercentile = 50;
        this.mInboundServerBitrateHighConfidenceBitsPerSec = j;
        this.mInboundServerBitrateMeanBitsPerSec = j2;
        this.mInboundServerBitrateLowConfidenceBitsPerSec = j3;
        this.mLowConfidencePercentile = i;
        this.mHighConfidencePercentile = i2;
    }

    @Override // com.facebook.exoplayer.bandwidthestimator.estimate.VideoBandwidthEstimate, com.google.android.exoplayer2.upstream.BandwidthMeter.BandwidthEstimate
    public final long getEstimatedBitrate(long j, int i, String str) {
        if (i >= 0 && i <= this.mLowConfidencePercentile) {
            return this.mInboundServerBitrateLowConfidenceBitsPerSec;
        }
        if (i > this.mHighConfidencePercentile && i <= 100) {
            return this.mInboundServerBitrateHighConfidenceBitsPerSec;
        }
        return this.mInboundServerBitrateMeanBitsPerSec;
    }
}
