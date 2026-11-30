package com.facebook.video.heroplayer.setting;

import com.facebook.infer.annotation.Nullsafe;
import java.io.Serializable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class VideoPrefetchSetting implements Serializable {
    public final int cellFirstPhasePrefetchDuration;
    public final boolean enableCellTwoPhasesPrefetch;
    public final boolean enableStoriesPrefetchParamTuning;
    public final boolean enableWifiTwoPhasesPrefetch;
    public final int maxBytesToPrefetchStories;
    public final int storiesPrefetchDurationMsExcellent;
    public final int storiesPrefetchDurationMsGood;
    public final int storiesPrefetchDurationMsModerate;
    public final int storiesPrefetchDurationMsPoor;
    public final int wifiFirstPhasePrefetchDuration;

    public static class Builder {
        int mCellFirstPhasePrefetchDuration;
        boolean mEnableCellTwoPhasesPrefetch;
        boolean mEnableStoriesPrefetchParamTuning;
        boolean mEnableWifiTwoPhasesPrefetch;
        int mMaxBytesToPrefetchStories;
        int mStoriesPrefetchDurationMsExcellent;
        int mStoriesPrefetchDurationMsGood;
        int mStoriesPrefetchDurationMsModerate;
        int mStoriesPrefetchDurationMsPoor;
        int mWifiFirstPhasePrefetchDuration;
    }

    /* synthetic */ VideoPrefetchSetting(Builder builder, byte b) {
        this(builder);
    }

    private VideoPrefetchSetting(Builder builder) {
        this.enableWifiTwoPhasesPrefetch = builder.mEnableWifiTwoPhasesPrefetch;
        this.enableCellTwoPhasesPrefetch = builder.mEnableCellTwoPhasesPrefetch;
        this.wifiFirstPhasePrefetchDuration = builder.mWifiFirstPhasePrefetchDuration;
        this.cellFirstPhasePrefetchDuration = builder.mCellFirstPhasePrefetchDuration;
        this.enableStoriesPrefetchParamTuning = builder.mEnableStoriesPrefetchParamTuning;
        this.maxBytesToPrefetchStories = builder.mMaxBytesToPrefetchStories;
        this.storiesPrefetchDurationMsExcellent = builder.mStoriesPrefetchDurationMsExcellent;
        this.storiesPrefetchDurationMsGood = builder.mStoriesPrefetchDurationMsGood;
        this.storiesPrefetchDurationMsModerate = builder.mStoriesPrefetchDurationMsModerate;
        this.storiesPrefetchDurationMsPoor = builder.mStoriesPrefetchDurationMsPoor;
    }
}
