package com.facebook.exoplayer.bandwidthestimator.impl;

import com.facebook.exoplayer.bandwidthestimator.estimate.VideoBandwidthEstimate;
import com.facebook.exoplayer.formatevaluator.configuration.AbrContextAwareConfiguration;
import com.facebook.exoplayer.monitor.iface.TransferSample;
import com.facebook.http.historical.NetworkInfoMap;
import com.facebook.video.heroplayer.common.LiveLatencyLevel;
import com.facebook.video.heroplayer.common.Util;
import com.facebook.video.heroplayer.exocustom.ConnectivityManagerHolder;
import com.facebook.video.heroplayer.setting.AbrSetting;
import com.google.android.exoplayer2.util.Clock;
import com.google.android.exoplayer2.util.TraceUtil;

/* loaded from: classes.dex */
public class SharedTransferAccumulator extends BasicAccumulatorBaseImpl {
    private static SharedTransferAccumulator INSTANCE = null;
    private static final String TAG = "SharedTransferAccumulator";
    private final Clock mClock;
    public ConnectivityManagerHolder mConnectivityManagerHolder;
    private String mCurrentConnectionName;
    private long mHistoricalBitrate = -1;

    public static synchronized SharedTransferAccumulator getInstance() {
        if (INSTANCE == null) {
            INSTANCE = new SharedTransferAccumulator(Clock.DEFAULT);
        }
        return INSTANCE;
    }

    private SharedTransferAccumulator(Clock clock) {
        this.mClock = clock;
    }

    public static synchronized void createInstance() {
        INSTANCE = new SharedTransferAccumulator(Clock.DEFAULT);
    }

    @Override // com.facebook.exoplayer.bandwidthestimator.impl.BasicAccumulatorBaseImpl
    final synchronized void onTransferFinished(TransferSample transferSample, boolean z, boolean z2, AbrContextAwareConfiguration abrContextAwareConfiguration) {
        long j;
        long j2;
        try {
            TraceUtil.beginSection("onTransferFinished");
            super.onTransferFinished(transferSample, z, z2, abrContextAwareConfiguration);
            NetworkInfoMap networkInfoMap = NetworkInfoMap.INSTANCE;
            if (networkInfoMap.isInitialized() && this.mConnectivityManagerHolder != null) {
                String networkId = this.mConnectivityManagerHolder.getNetworkId();
                if (this.mCurrentConnectionName != null) {
                    this.mCurrentConnectionName.equals(networkId);
                }
            }
            VideoBandwidthEstimate videoBandwidthEstimate = getVideoBandwidthEstimate(abrContextAwareConfiguration);
            if (videoBandwidthEstimate.ttfbMs < 0 || videoBandwidthEstimate.bandwidthBps <= 0) {
                j = -1;
                j2 = -1;
            } else {
                long estimatedThroughput = videoBandwidthEstimate.bandwidthBps;
                long estimatedRequestTTFBMs$4f70806c = videoBandwidthEstimate.ttfbMs;
                if (abrContextAwareConfiguration.enableConfRiskBwCache()) {
                    estimatedThroughput = videoBandwidthEstimate.getEstimatedThroughput(abrContextAwareConfiguration.getHighBwRiskConfPct(LiveLatencyLevel.UNDEFINED), null);
                    estimatedRequestTTFBMs$4f70806c = videoBandwidthEstimate.getEstimatedRequestTTFBMs$4f70806c(abrContextAwareConfiguration.getHighBwRiskConfPct(LiveLatencyLevel.UNDEFINED));
                }
                j2 = estimatedThroughput;
                j = estimatedRequestTTFBMs$4f70806c;
            }
            if (j >= 0 && j2 > 0) {
                networkInfoMap.updateEstimate(-1L, j, j2);
            }
        } finally {
            TraceUtil.endSection();
        }
    }

    @Override // com.facebook.exoplayer.bandwidthestimator.impl.BasicAccumulatorBaseImpl
    public final synchronized void reset(AbrSetting abrSetting) {
        if (this.mClock == null) {
            return;
        }
        int i = (int) abrSetting.initialCachedBwSizeBytes;
        boolean z = abrSetting.enableInitialBWStdDevFix;
        try {
            TraceUtil.beginSection("resetTransferAccumulator");
            super.reset(abrSetting);
            NetworkInfoMap networkInfoMap = NetworkInfoMap.INSTANCE;
            if (networkInfoMap.isInitialized() && this.mConnectivityManagerHolder != null) {
                this.mCurrentConnectionName = this.mConnectivityManagerHolder.getNetworkId();
                networkInfoMap.onNetworkChanged(this.mCurrentConnectionName);
            }
            NetworkInfoMap.Record currentNetworkRecord = networkInfoMap.getCurrentNetworkRecord();
            Util.logDebug(TAG, "Resetting Shared Accumulator. currentConnection: %s record: %s", this.mCurrentConnectionName, currentNetworkRecord);
            if (currentNetworkRecord != null) {
                long j = currentNetworkRecord.mLastUpdateTimeMs;
                this.mClock.elapsedRealtime();
                if (currentNetworkRecord.mBitrateWithoutTTFB > 0) {
                    int i2 = (int) currentNetworkRecord.mTimeToFirstByteMs;
                    if (i <= 0) {
                        i = 10000;
                    }
                    int i3 = (int) ((i * 8000) / currentNetworkRecord.mBitrateWithoutTTFB);
                    int i4 = i3 == 0 ? 1 : i3;
                    Util.logDebug(TAG, "Initializing with ttfb: %d transfer duration: %d", Integer.valueOf(i2), Integer.valueOf(i4));
                    super.onTransferFinished(new TransferSample("", 1L, 0, i2, i4, i, z ? currentNetworkRecord.mBitrateWithoutTTFB : -1L, z ? i2 : -1L, -1, false, false, false, -1L, -1L, -1L, -1L), true, true, null);
                }
                this.mHistoricalBitrate = currentNetworkRecord.mBitrate;
            }
        } finally {
            TraceUtil.endSection();
        }
    }

    public final synchronized VideoBandwidthEstimate getBandwidthEstimate(AbrContextAwareConfiguration abrContextAwareConfiguration) {
        if (this.mWeightedMeanBandwidthEstimator != null) {
            return this.mWeightedMeanBandwidthEstimator.getBandwidthEstimate(abrContextAwareConfiguration);
        }
        return new VideoBandwidthEstimate();
    }

    public final synchronized VideoBandwidthEstimate getVideoBandwidthEstimate(AbrContextAwareConfiguration abrContextAwareConfiguration) {
        if (this.mWeightedMeanBandwidthEstimator != null) {
            return this.mWeightedMeanBandwidthEstimator.getBandwidthEstimate(abrContextAwareConfiguration);
        }
        return new VideoBandwidthEstimate();
    }
}
