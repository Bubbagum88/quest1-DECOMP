package com.facebook.exoplayer.bandwidthestimator.impl;

import com.facebook.exoplayer.bandwidthestimator.estimate.InbandBandwidthEstimate;
import com.facebook.exoplayer.bandwidthestimator.estimate.VideoBandwidthEstimate;
import com.facebook.exoplayer.formatevaluator.configuration.AbrContextAwareConfiguration;
import com.facebook.exoplayer.monitor.iface.DefaultFbTransferListener;
import com.facebook.exoplayer.monitor.iface.FbTransferListener;
import com.facebook.exoplayer.monitor.iface.TransferSample;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import com.facebook.video.heroplayer.common.Util;
import com.facebook.video.heroplayer.tigon.common.TigonVideoServiceHelper;
import com.facebook.video.heroplayer.tracelogger.TraceLogger;
import com.google.android.exoplayer2.upstream.BandwidthMeter;
import com.google.android.exoplayer2.util.Clock;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class FbTransferMonitor implements BandwidthMeter {
    private static final InbandBandwidthEstimate DEFAULT_INBAND_BANDWIDTH_ESTIMATE = new InbandBandwidthEstimate(new InbandTelemetryBweEstimate.Builder().build());
    protected final AbrContextAwareConfiguration mAbrConfiguration;
    final SharedTransferAccumulator mAccumulator;
    private int mRecentSmallSamples;
    private final TigonVideoServiceHelper mTigonVideoServiceHelper;
    final TraceLogger mTraceLogger;
    protected TransferListener mTransferListener;

    public FbTransferMonitor(Clock clock, TigonVideoServiceHelper tigonVideoServiceHelper, AbrContextAwareConfiguration abrContextAwareConfiguration, TraceLogger traceLogger) {
        this.mRecentSmallSamples = 0;
        this.mTransferListener = new TransferListener(clock, this, abrContextAwareConfiguration.getShouldCountFirstChunkOnly());
        this.mAccumulator = SharedTransferAccumulator.getInstance();
        this.mTigonVideoServiceHelper = tigonVideoServiceHelper;
        this.mAbrConfiguration = abrContextAwareConfiguration;
        this.mTraceLogger = traceLogger;
    }

    public FbTransferMonitor(TigonVideoServiceHelper tigonVideoServiceHelper, AbrContextAwareConfiguration abrContextAwareConfiguration) {
        this(Clock.DEFAULT, tigonVideoServiceHelper, abrContextAwareConfiguration, null);
    }

    public FbTransferMonitor(TigonVideoServiceHelper tigonVideoServiceHelper, AbrContextAwareConfiguration abrContextAwareConfiguration, TraceLogger traceLogger) {
        this(Clock.DEFAULT, tigonVideoServiceHelper, abrContextAwareConfiguration, traceLogger);
    }

    public final FbTransferListener getTransferListener() {
        return this.mTransferListener;
    }

    @Override // com.google.android.exoplayer2.upstream.BandwidthMeter
    public final long getBitrateEstimate() {
        return this.mAccumulator.getBitrateEstimate();
    }

    @Override // com.google.android.exoplayer2.upstream.BandwidthMeter
    public VideoBandwidthEstimate getBandwidthEstimate() {
        VideoBandwidthEstimate bandwidthEstimate = this.mAccumulator.getBandwidthEstimate(this.mAbrConfiguration);
        if (!(bandwidthEstimate.bandwidthBps > 0)) {
            bandwidthEstimate = new VideoBandwidthEstimate();
        }
        bandwidthEstimate.bandwidthMeter = this;
        return bandwidthEstimate;
    }

    @Override // com.google.android.exoplayer2.upstream.BandwidthMeter
    public final int getAvailableSamples() {
        return this.mAccumulator.getAvailableSamples();
    }

    protected class TransferListener extends DefaultFbTransferListener {
        public TransferListener(Clock clock, BandwidthMeter bandwidthMeter) {
            super(clock, bandwidthMeter);
        }

        public TransferListener(Clock clock, BandwidthMeter bandwidthMeter, boolean z) {
            super(clock, bandwidthMeter, z);
        }

        @Override // com.facebook.exoplayer.monitor.iface.DefaultFbTransferListener
        public void newSampleAvailable(TransferSample transferSample) {
            boolean shouldIncludeBandwidthSample;
            if (FbTransferMonitor.this.mTraceLogger != null) {
                TraceLogger traceLogger = FbTransferMonitor.this.mTraceLogger;
                if (transferSample.isChunkedTransfer) {
                    TraceLogger traceLogger2 = FbTransferMonitor.this.mTraceLogger;
                }
            }
            if (!transferSample.isChunkedTransfer || FbTransferMonitor.this.mAbrConfiguration.getShouldEnableBwOnlyEstimationForLongPoll() || FbTransferMonitor.this.mAbrConfiguration.shouldExcludeCDNResponseTimeForLongPoll()) {
                boolean z = !transferSample.isChunkedTransfer;
                if (!(FbTransferMonitor.this.mAbrConfiguration.getMaxNumberSmallBwSamplesIgnored() > 0)) {
                    shouldIncludeBandwidthSample = transferSample.transferredBytes >= FbTransferMonitor.this.mAbrConfiguration.getInitSegmentBandwidthExclusionLimitBytes();
                } else {
                    shouldIncludeBandwidthSample = FbTransferMonitor.this.getShouldIncludeBandwidthSample(transferSample);
                }
                if (!shouldIncludeBandwidthSample && !FbTransferMonitor.this.mAbrConfiguration.getShouldEnableTtfbOnlyEstimation()) {
                    z = false;
                }
                if (FbTransferMonitor.this.mAbrConfiguration.shouldExcludeCDNResponseTimeForLongPoll() && transferSample.cdnResponseTime > 0 && transferSample.cdnResponseTime < transferSample.timeToFirstByteMs) {
                    transferSample.timeToFirstByteMs = (int) (transferSample.timeToFirstByteMs - transferSample.cdnResponseTime);
                    z = true;
                }
                if (z || shouldIncludeBandwidthSample) {
                    FbTransferMonitor.this.mAccumulator.onTransferFinished(transferSample, z, shouldIncludeBandwidthSample, FbTransferMonitor.this.mAbrConfiguration);
                    if (FbTransferMonitor.this.mTraceLogger != null) {
                        TraceLogger traceLogger3 = FbTransferMonitor.this.mTraceLogger;
                        return;
                    }
                    return;
                }
                Util.logVerboseAbrDetails("FbTransferMonitor", "Excluding sample from bandwidth estimator. Transferred bytes count : [%d]", Integer.valueOf(transferSample.transferredBytes));
            }
        }
    }

    synchronized boolean getShouldIncludeBandwidthSample(TransferSample transferSample) {
        boolean z = transferSample.transferredBytes >= this.mAbrConfiguration.getInitSegmentBandwidthExclusionLimitBytes();
        if (z && this.mRecentSmallSamples > 0) {
            this.mRecentSmallSamples = 0;
        }
        if (!z && this.mRecentSmallSamples < this.mAbrConfiguration.getMaxNumberSmallBwSamplesIgnored()) {
            this.mRecentSmallSamples++;
        }
        if (!z) {
            if (this.mRecentSmallSamples < this.mAbrConfiguration.getMaxNumberSmallBwSamplesIgnored()) {
                return false;
            }
        }
        return true;
    }

    @Override // com.google.android.exoplayer2.upstream.BandwidthMeter
    public final /* bridge */ /* synthetic */ BandwidthMeter.BandwidthEstimate getInbandBandwidthEstimate(String str, String str2) {
        TigonVideoServiceHelper tigonVideoServiceHelper = this.mTigonVideoServiceHelper;
        if (tigonVideoServiceHelper == null) {
            return DEFAULT_INBAND_BANDWIDTH_ESTIMATE;
        }
        return new InbandBandwidthEstimate(tigonVideoServiceHelper.getInbandTelemetryBweEstimate$5a380a09());
    }
}
