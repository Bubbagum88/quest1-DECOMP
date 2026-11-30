package com.facebook.video.heroplayer.service.heroexoplayer2;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.exocustom.ManifestRefreshSchedule;
import com.google.android.exoplayer2.upstream.BandwidthMeter;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class BandwidthBasedManifestRefreshScheduleImpl implements ManifestRefreshSchedule {
    private final BandwidthMeter mBandwidthMeter;
    private final int mHighThreshold;
    private final int mLowThreshold;
    private final int mMaxInterval;
    private final int mMinInterval;

    public BandwidthBasedManifestRefreshScheduleImpl(BandwidthMeter bandwidthMeter, int i, int i2, int i3, int i4) {
        this.mBandwidthMeter = bandwidthMeter;
        this.mLowThreshold = i;
        this.mHighThreshold = i2;
        this.mMinInterval = i3;
        this.mMaxInterval = i4;
        if (i <= 0 || i2 <= 0 || i >= i2) {
            throw new IllegalArgumentException(String.format("Invalid threshold parameters %s %s", Integer.valueOf(i), Integer.valueOf(i2)));
        }
        if (i3 <= 0 || i4 <= 0 || i3 >= i4) {
            throw new IllegalArgumentException(String.format("Invaid interval parameters %s %s", Integer.valueOf(i3), Integer.valueOf(i4)));
        }
    }

    @Override // com.facebook.video.heroplayer.exocustom.ManifestRefreshSchedule
    public final int getManifestRefreshOverrideMs() {
        long bitrateEstimate = this.mBandwidthMeter.getBitrateEstimate();
        int i = this.mLowThreshold;
        if (bitrateEstimate <= i) {
            return this.mMaxInterval;
        }
        if (bitrateEstimate >= this.mHighThreshold) {
            return this.mMinInterval;
        }
        return (int) (this.mMinInterval + (((bitrateEstimate - i) * (this.mMaxInterval - r4)) / (r3 - i)));
    }
}
