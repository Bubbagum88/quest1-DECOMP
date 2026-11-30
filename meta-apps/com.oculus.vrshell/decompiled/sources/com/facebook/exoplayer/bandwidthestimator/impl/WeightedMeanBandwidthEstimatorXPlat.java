package com.facebook.exoplayer.bandwidthestimator.impl;

import com.facebook.exoplayer.bandwidthestimator.estimate.VideoBandwidthEstimate;
import com.facebook.exoplayer.formatevaluator.configuration.AbrContextAwareConfiguration;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStripAny;
import com.facebook.video.heroplayer.setting.AbrSetting;
import com.facebook.video.jni.VideoJni;

@DoNotStripAny
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class WeightedMeanBandwidthEstimatorXPlat implements WeightedMeanBandwidthEstimatorBase {
    long mJniContext;
    VideoJni mVideoJni = new VideoJni();

    @Override // com.facebook.exoplayer.bandwidthestimator.impl.WeightedMeanBandwidthEstimatorBase
    public void reset(AbrSetting abrSetting) {
    }

    public WeightedMeanBandwidthEstimatorXPlat() {
        this.mJniContext = 0L;
        this.mJniContext = this.mVideoJni.weightedMeanBandwidthEstimatorInit();
    }

    public synchronized void addSample(long j, long j2, long j3) {
        addSample(j, j2, j3, -1L, -1L, true, true);
    }

    @Override // com.facebook.exoplayer.bandwidthestimator.impl.WeightedMeanBandwidthEstimatorBase
    public synchronized void addSample(long j, long j2, long j3, long j4, long j5, boolean z, boolean z2) {
        this.mVideoJni.weightedMeanBandwidthEstimatorEnqueueSample(this.mJniContext, j3, j, j2);
    }

    @Override // com.facebook.exoplayer.bandwidthestimator.impl.WeightedMeanBandwidthEstimatorBase
    public synchronized VideoBandwidthEstimate getBandwidthEstimate(AbrContextAwareConfiguration abrContextAwareConfiguration) {
        return this.mVideoJni.weightedMeanBandwidthEstimatorGetBandwidthEstimate(this.mJniContext);
    }

    public void setParams(boolean z, double d, long j, long j2, long j3, double d2, double d3, long j4) {
        this.mVideoJni.weightedMeanBandwidthEstimatorSetParams(this.mJniContext, z, d, j, j2, j3, d2, d3, j4);
    }
}
