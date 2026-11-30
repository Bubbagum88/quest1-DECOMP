package com.facebook.video.heroplayer.exocustom;

import com.facebook.infer.annotation.Nullsafe;
import java.io.Serializable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class BandwidthEstimationSetting implements Serializable {
    public final int delayBytesInterval;
    public final long delayFirstChunkMs;
    public final String highConfidenceBweKey;
    public final int highConfidencePercentile;
    public final String lowConfidenceBweKey;
    public final int lowConfidencePercentile;
    public final long minBufferToDelayMs;
    public final String regularConfidenceBweKey;
    public final String ssBweHeaderToUse;

    public BandwidthEstimationSetting(Builder builder) {
        this.delayFirstChunkMs = builder.mDelayFirstChunkMs;
        this.ssBweHeaderToUse = builder.mSSBweHeaderToUse;
        this.delayBytesInterval = builder.mDelayBytesInterval;
        this.minBufferToDelayMs = builder.mMinBufferToDelayMs;
        this.lowConfidencePercentile = builder.mLowConfidencePercentile;
        this.highConfidencePercentile = builder.mHighConfidencePercentile;
        this.highConfidenceBweKey = builder.mHighConfidenceBweKey;
        this.lowConfidenceBweKey = builder.mLowConfidenceBweKey;
        this.regularConfidenceBweKey = builder.mRegularConfidenceBweKey;
    }

    public static BandwidthEstimationSetting getDefault() {
        return new Builder().build();
    }

    public static class Builder {
        long mDelayFirstChunkMs = 0;
        String mSSBweHeaderToUse = "";
        int mDelayBytesInterval = 0;
        long mMinBufferToDelayMs = 0;
        int mLowConfidencePercentile = 50;
        int mHighConfidencePercentile = 50;
        public String mHighConfidenceBweKey = "conservative";
        public String mRegularConfidenceBweKey = "mean";
        public String mLowConfidenceBweKey = "aggressive";

        public final BandwidthEstimationSetting build() {
            return new BandwidthEstimationSetting(this);
        }
    }
}
