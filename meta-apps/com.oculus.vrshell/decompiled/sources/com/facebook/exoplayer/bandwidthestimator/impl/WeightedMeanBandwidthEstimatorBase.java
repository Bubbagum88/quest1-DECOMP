package com.facebook.exoplayer.bandwidthestimator.impl;

import com.facebook.exoplayer.bandwidthestimator.estimate.VideoBandwidthEstimate;
import com.facebook.exoplayer.formatevaluator.configuration.AbrContextAwareConfiguration;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.setting.AbrSetting;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface WeightedMeanBandwidthEstimatorBase {
    void addSample(long j, long j2, long j3, long j4, long j5, boolean z, boolean z2);

    VideoBandwidthEstimate getBandwidthEstimate(AbrContextAwareConfiguration abrContextAwareConfiguration);

    void reset(AbrSetting abrSetting);
}
