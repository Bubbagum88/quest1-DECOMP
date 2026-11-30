package com.facebook.exoplayer.bandwidthestimator.estimate;

import com.facebook.exoplayer.formatevaluator.configuration.AbrContextAwareConfiguration;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class MavericVideoBandwidthEstimate extends VideoBandwidthEstimate {
    public int baseConfidencePercentile;
    public long confidenceBandwidthBps;
    public long confidenceBitrateEstimateBps;
    public boolean isBaseBitrateEstimate;
    public long meanBitrateEstimateBps;
    public long requestedBytes;

    public MavericVideoBandwidthEstimate(long j, long j2, long j3, long j4, long j5, long j6, long j7, long j8, long j9, int i, int i2, boolean z, long j10, AbrContextAwareConfiguration abrContextAwareConfiguration) {
        super(j, j2, j3, j4, j8, j9, i, abrContextAwareConfiguration);
        this.requestedBytes = 0L;
        this.baseConfidencePercentile = 50;
        this.confidenceBandwidthBps = 0L;
        this.confidenceBitrateEstimateBps = 0L;
        this.meanBitrateEstimateBps = 0L;
        this.baseConfidencePercentile = i2;
        this.requestedBytes = j10;
        if (this.baseConfidencePercentile == 75) {
            this.confidenceBandwidthBps = j5;
        }
        this.isBaseBitrateEstimate = z;
        if (this.isBaseBitrateEstimate) {
            this.confidenceBitrateEstimateBps = j7;
            this.meanBitrateEstimateBps = j6;
        }
    }

    @Override // com.facebook.exoplayer.bandwidthestimator.estimate.VideoBandwidthEstimate, com.google.android.exoplayer2.upstream.BandwidthMeter.BandwidthEstimate
    public final long getEstimatedBitrate(long j, int i, String str) {
        if (!this.isBaseBitrateEstimate || this.baseConfidencePercentile != 75) {
            return super.getEstimatedBitrate(j, i, str);
        }
        if (i == 75) {
            return this.confidenceBitrateEstimateBps;
        }
        return this.meanBitrateEstimateBps;
    }

    @Override // com.facebook.exoplayer.bandwidthestimator.estimate.VideoBandwidthEstimate, com.google.android.exoplayer2.upstream.BandwidthMeter.BandwidthEstimate
    public final long getEstimatedThroughput(int i, String str) {
        long j;
        if (this.isBaseBitrateEstimate) {
            if (this.baseConfidencePercentile == 75) {
                long estimatedRequestTTFBMs$4f70806c = getEstimatedRequestTTFBMs$4f70806c(i);
                if (i == 75) {
                    j = this.confidenceBitrateEstimateBps;
                } else {
                    j = this.meanBitrateEstimateBps;
                }
                if (j > 0) {
                    long j2 = this.requestedBytes;
                    long j3 = ((j2 * 8000) / j) - estimatedRequestTTFBMs$4f70806c;
                    if (j3 > 0) {
                        long j4 = (j2 * 8000) / j3;
                        if (i == 75) {
                            this.confidenceBandwidthBps = j4;
                        } else {
                            this.bandwidthBps = j4;
                        }
                        return j4;
                    }
                }
            }
        } else if (this.baseConfidencePercentile == 75) {
            if (i == 75) {
                return this.confidenceBandwidthBps;
            }
            return this.bandwidthBps;
        }
        return super.getEstimatedThroughput(i, str);
    }
}
