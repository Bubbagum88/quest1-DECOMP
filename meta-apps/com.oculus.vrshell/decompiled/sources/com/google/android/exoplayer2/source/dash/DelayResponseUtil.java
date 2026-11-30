package com.google.android.exoplayer2.source.dash;

import com.facebook.video.heroplayer.exocustom.BandwidthEstimationSetting;

/* loaded from: classes.dex */
public final class DelayResponseUtil {
    BandwidthEstimationSetting mBandwidthEstimationSetting;
    int mTrackType;

    public DelayResponseUtil(BandwidthEstimationSetting bandwidthEstimationSetting, int i) {
        this.mBandwidthEstimationSetting = bandwidthEstimationSetting;
        this.mTrackType = i;
    }
}
