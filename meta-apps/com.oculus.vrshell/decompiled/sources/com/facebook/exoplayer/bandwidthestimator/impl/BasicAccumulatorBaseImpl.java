package com.facebook.exoplayer.bandwidthestimator.impl;

import com.facebook.exoplayer.formatevaluator.configuration.AbrContextAwareConfiguration;
import com.facebook.exoplayer.monitor.iface.TransferSample;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.setting.AbrSetting;
import com.google.android.exoplayer2.util.Clock;
import com.google.android.exoplayer2.util.SlidingPercentile;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class BasicAccumulatorBaseImpl {
    private long mBitrateEstimate = -1;
    private long mLastSampleTimeMs = 0;
    private int mFinishedTransfer = 0;
    private long mLastResponseSizeBytes = -1;
    private long mLastTTLBMs = -1;
    private int mAvailableSamples = 0;
    private SlidingPercentile mBitrateSamples = new SlidingPercentile(2000);
    protected WeightedMeanBandwidthEstimatorBase mWeightedMeanBandwidthEstimator = new WeightedMeanBandwidthEstimator(Clock.DEFAULT);

    synchronized void onTransferFinished(TransferSample transferSample, boolean z, boolean z2, AbrContextAwareConfiguration abrContextAwareConfiguration) {
        long j;
        this.mFinishedTransfer++;
        if (transferSample.requestStartTimeMs > 0 && !transferSample.failed && !transferSample.fromCache) {
            long j2 = transferSample.timeToFirstByteMs - transferSample.requestQueueDurationMs;
            long j3 = j2 + transferSample.transferDurationMs;
            long j4 = transferSample.requestQueueDurationMs + transferSample.requestStartTimeMs + j3;
            long j5 = j3 > 0 ? (transferSample.transferredBytes * 8000) / j3 : 0L;
            int iSqrt = transferSample.transferredBytes > 0 ? (int) Math.sqrt(transferSample.transferredBytes) : 0;
            this.mLastResponseSizeBytes = transferSample.transferredBytes;
            this.mLastTTLBMs = j3;
            if (this.mWeightedMeanBandwidthEstimator != null) {
                j = j4;
                this.mWeightedMeanBandwidthEstimator.addSample(j2, j3, transferSample.transferredBytes, transferSample.timeToFirstByteEstimate, transferSample.bandwidthThroughputEstimate, z, z2);
            } else {
                j = j4;
            }
            if (z && z2) {
                updateData(j5, j, iSqrt);
            }
        }
    }

    private synchronized void updateData(long j, long j2, int i) {
        this.mLastSampleTimeMs = Math.max(this.mLastSampleTimeMs, j2);
        if (j > 0) {
            this.mBitrateSamples.addSample(i, j);
            float percentile = this.mBitrateSamples.getPercentile(0.5f);
            this.mBitrateEstimate = Float.isNaN(percentile) ? -1L : (long) percentile;
            this.mAvailableSamples++;
        }
    }

    public final synchronized long getBitrateEstimate() {
        return this.mBitrateEstimate;
    }

    synchronized void reset(AbrSetting abrSetting) {
        this.mBitrateSamples = new SlidingPercentile(2000);
        this.mBitrateEstimate = -1L;
        this.mWeightedMeanBandwidthEstimator.reset(abrSetting);
        this.mLastSampleTimeMs = 0L;
        this.mFinishedTransfer = 0;
        this.mAvailableSamples = 0;
    }

    public final synchronized int getAvailableSamples() {
        return this.mAvailableSamples;
    }
}
