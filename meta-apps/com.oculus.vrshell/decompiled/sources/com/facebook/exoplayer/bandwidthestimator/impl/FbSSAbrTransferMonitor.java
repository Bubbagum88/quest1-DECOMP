package com.facebook.exoplayer.bandwidthestimator.impl;

import com.facebook.exoplayer.bandwidthestimator.estimate.SSVideoBandwidthEstimate;
import com.facebook.exoplayer.bandwidthestimator.estimate.VideoBandwidthEstimate;
import com.facebook.exoplayer.bandwidthestimator.impl.FbTransferMonitor;
import com.facebook.exoplayer.formatevaluator.configuration.AbrContextAwareConfiguration;
import com.facebook.exoplayer.monitor.iface.TransferSample;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.tigon.common.TigonVideoServiceHelper;
import com.facebook.video.heroplayer.tracelogger.TraceLogger;
import com.google.android.exoplayer2.upstream.BandwidthMeter;
import com.google.android.exoplayer2.util.Clock;
import java.util.EnumMap;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class FbSSAbrTransferMonitor extends FbTransferMonitor {
    static final NetworkBucket DEFAULT_NETWORK_BUCKET = NetworkBucket.WiFi;
    final SSAbrSharedAccumulator mGlobalAccumulator;
    private int mHighConfidencePercentile;
    public String mLastSSBandwidthEstimatorHeaderValue;
    final SSAbrSharedAccumulator mLocalAccumulator;
    private int mLowConfidencePercentile;
    private final boolean mSplitBWEOnRadio;
    private final boolean ssAbrUseMinRtt;

    public enum NetworkBucket {
        WiFi,
        Cell
    }

    private FbSSAbrTransferMonitor(Clock clock, TigonVideoServiceHelper tigonVideoServiceHelper, AbrContextAwareConfiguration abrContextAwareConfiguration, boolean z, boolean z2, boolean z3, String str, TraceLogger traceLogger, int i, int i2, String str2, String str3, String str4) {
        super(clock, tigonVideoServiceHelper, abrContextAwareConfiguration, traceLogger);
        this.mLowConfidencePercentile = 50;
        this.mHighConfidencePercentile = 50;
        this.mLastSSBandwidthEstimatorHeaderValue = null;
        this.mTransferListener = new SSAbrTransferListener(clock, this, str, str2, str3, str4);
        this.ssAbrUseMinRtt = z;
        this.mLocalAccumulator = new SSAbrSharedAccumulator(this.mAbrConfiguration.getSsAbrSampleMaxValidTimeMs());
        this.mSplitBWEOnRadio = z3;
        if (z2) {
            int ssAbrSampleMaxValidTimeAcrossVideosMs = this.mAbrConfiguration.getSsAbrSampleMaxValidTimeAcrossVideosMs();
            new Object[1][0] = Integer.valueOf(ssAbrSampleMaxValidTimeAcrossVideosMs);
            this.mGlobalAccumulator = SSAbrSharedAccumulator.getInstance(ssAbrSampleMaxValidTimeAcrossVideosMs);
        } else {
            this.mGlobalAccumulator = null;
        }
        this.mLowConfidencePercentile = i;
        this.mHighConfidencePercentile = i2;
    }

    public FbSSAbrTransferMonitor(TigonVideoServiceHelper tigonVideoServiceHelper, AbrContextAwareConfiguration abrContextAwareConfiguration, boolean z, boolean z2, boolean z3, TraceLogger traceLogger, String str, int i, int i2, String str2, String str3, String str4) {
        this(Clock.DEFAULT, tigonVideoServiceHelper, abrContextAwareConfiguration, z, z2, z3, str, traceLogger, i, i2, str2, str3, str4);
    }

    @Override // com.facebook.exoplayer.bandwidthestimator.impl.FbTransferMonitor, com.google.android.exoplayer2.upstream.BandwidthMeter
    public final VideoBandwidthEstimate getBandwidthEstimate() {
        SSAbrSharedAccumulator sSAbrSharedAccumulator;
        VideoBandwidthEstimate bandwidthEstimate = super.getBandwidthEstimate();
        TransferSample serverSideSample = getServerSideSample(this.mLocalAccumulator);
        if (serverSideSample == null && (sSAbrSharedAccumulator = this.mGlobalAccumulator) != null) {
            serverSideSample = getServerSideSample(sSAbrSharedAccumulator);
        }
        return serverSideSample != null ? new SSVideoBandwidthEstimate(serverSideSample.ssHighConfidenceBitsPerSec, serverSideSample.ssMeanBitsPerSec, serverSideSample.ssLowConfidenceBitsPerSec, this.mLowConfidencePercentile, this.mHighConfidencePercentile) : bandwidthEstimate;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public NetworkBucket getNetworkBucket() {
        if (this.mSplitBWEOnRadio) {
            return this.mAbrConfiguration.isOnWifi() ? NetworkBucket.WiFi : NetworkBucket.Cell;
        }
        return DEFAULT_NETWORK_BUCKET;
    }

    private TransferSample getServerSideSample(SSAbrSharedAccumulator sSAbrSharedAccumulator) {
        SSAbrSharedAccumulator.SampleWithTimestamp lastSample = sSAbrSharedAccumulator.getLastSample(getNetworkBucket());
        if (lastSample == null || !isWithinExpirationPeriod(lastSample.recordedTime, sSAbrSharedAccumulator.expirationPeriodMs)) {
            return null;
        }
        return lastSample.sample;
    }

    private static boolean isWithinExpirationPeriod(long j, long j2) {
        return j2 < 0 || j < System.currentTimeMillis() + j2;
    }

    public final VideoBandwidthEstimate getExplicitClientBandwidthEstimate() {
        return super.getBandwidthEstimate();
    }

    class SSAbrTransferListener extends FbTransferMonitor.TransferListener {
        private final String mBweHeaderToUse;
        private final String mHighConfidenceBweKey;
        private final String mLowConfidenceBweKey;
        private final String mRegularConfidenceBweKey;

        public SSAbrTransferListener(Clock clock, BandwidthMeter bandwidthMeter, String str, String str2, String str3, String str4) {
            super(clock, bandwidthMeter);
            if (str == null) {
                this.mBweHeaderToUse = "x-bwe-mean";
            } else {
                this.mBweHeaderToUse = str;
            }
            this.mLowConfidenceBweKey = str2;
            this.mRegularConfidenceBweKey = str3;
            this.mHighConfidenceBweKey = str4;
        }

        @Override // com.facebook.exoplayer.bandwidthestimator.impl.FbTransferMonitor.TransferListener, com.facebook.exoplayer.monitor.iface.DefaultFbTransferListener
        public final void newSampleAvailable(TransferSample transferSample) {
            super.newSampleAvailable(transferSample);
            if (transferSample.ssLowConfidenceBitsPerSec <= 0 || transferSample.ssMeanBitsPerSec <= 0 || transferSample.ssHighConfidenceBitsPerSec <= 0) {
                return;
            }
            FbSSAbrTransferMonitor.this.mLocalAccumulator.recordSample(transferSample, FbSSAbrTransferMonitor.DEFAULT_NETWORK_BUCKET);
            if (FbSSAbrTransferMonitor.this.mGlobalAccumulator != null) {
                FbSSAbrTransferMonitor.this.mGlobalAccumulator.recordSample(transferSample, FbSSAbrTransferMonitor.this.getNetworkBucket());
            }
        }

        @Override // com.facebook.exoplayer.monitor.iface.DefaultFbTransferListener
        public final void onServerSideHeaderReceived$16da05f7(String str) {
            FbSSAbrTransferMonitor.this.mLastSSBandwidthEstimatorHeaderValue = str;
        }

        @Override // com.facebook.exoplayer.monitor.iface.DefaultFbTransferListener
        public final String getServerSideBandwidthEstimateHeaderName() {
            return this.mBweHeaderToUse;
        }

        @Override // com.facebook.exoplayer.monitor.iface.DefaultFbTransferListener
        public final String getHighConfidenceBweKey() {
            return this.mHighConfidenceBweKey;
        }

        @Override // com.facebook.exoplayer.monitor.iface.DefaultFbTransferListener
        public final String getLowConfidenceBweKey() {
            return this.mLowConfidenceBweKey;
        }

        @Override // com.facebook.exoplayer.monitor.iface.DefaultFbTransferListener
        public final String getRegularConfidenceBweKey() {
            return this.mRegularConfidenceBweKey;
        }
    }

    static class SSAbrSharedAccumulator {
        private static SSAbrSharedAccumulator instance;
        public final int expirationPeriodMs;
        private Map<NetworkBucket, SampleWithTimestamp> lastSample = new EnumMap(NetworkBucket.class);

        static class SampleWithTimestamp {
            public final long recordedTime;
            public final TransferSample sample;

            public SampleWithTimestamp(TransferSample transferSample, long j) {
                this.sample = transferSample;
                this.recordedTime = j;
            }
        }

        public SSAbrSharedAccumulator(int i) {
            this.expirationPeriodMs = i;
        }

        public static synchronized SSAbrSharedAccumulator getInstance(int i) {
            if (instance == null) {
                instance = new SSAbrSharedAccumulator(i);
            }
            return instance;
        }

        public final void recordSample(TransferSample transferSample, NetworkBucket networkBucket) {
            new Object[1][0] = networkBucket;
            this.lastSample.put(networkBucket, new SampleWithTimestamp(transferSample, System.currentTimeMillis()));
        }

        public final SampleWithTimestamp getLastSample(NetworkBucket networkBucket) {
            return this.lastSample.get(networkBucket);
        }
    }
}
