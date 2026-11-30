package com.facebook.video.heroplayer.common;

import com.facebook.infer.annotation.Nullsafe;
import java.io.Serializable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class AdaptiveParameterConfig implements Serializable {
    public final int cell2GValue;
    public final int cell3GValue;
    public final int cell4GValue;
    public final int defaultValue;
    public final int degradedValue;
    public final int excellentValue;
    public final int goodValue;
    public final int moderateValue;
    public final int poorValue;
    public final boolean useNetworkQuality;
    public final boolean useNetworkQualityWifiOnly;
    public final boolean useNetworkType;
    public final int wifiValue;

    /* synthetic */ AdaptiveParameterConfig(Builder builder, byte b) {
        this(builder);
    }

    private AdaptiveParameterConfig(Builder builder) {
        this.useNetworkQuality = builder.mUseNetworkQuality;
        this.useNetworkType = builder.mUseNetworkType;
        this.useNetworkQualityWifiOnly = builder.mUseNetworkQualityWifiOnly;
        this.excellentValue = builder.mExcellentValue;
        this.goodValue = builder.mGoodValue;
        this.moderateValue = builder.mModerateValue;
        this.poorValue = builder.mPoorValue;
        this.degradedValue = builder.mDegradedValue;
        this.wifiValue = builder.mWifiValue;
        this.cell4GValue = builder.mCell4GValue;
        this.cell3GValue = builder.mCell3GValue;
        this.cell2GValue = builder.mCell2GValue;
        this.defaultValue = builder.mDefaultValue;
    }

    public static final class Builder {
        int mCell2GValue;
        int mCell3GValue;
        int mCell4GValue;
        int mDefaultValue;
        public int mDegradedValue;
        int mExcellentValue;
        public int mGoodValue;
        public int mModerateValue;
        public int mPoorValue;
        boolean mUseNetworkQuality;
        boolean mUseNetworkQualityWifiOnly;
        boolean mUseNetworkType;
        int mWifiValue;

        public final AdaptiveParameterConfig build() {
            return new AdaptiveParameterConfig(this, (byte) 0);
        }
    }
}
