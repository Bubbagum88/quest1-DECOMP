package com.facebook.video.heroplayer.service;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.ipc.VideoPlayRequest;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import java.util.HashMap;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class HeroDynamicMinRebufferSupplier {
    final HeroPlayerSetting mHeroPlayerSetting;
    final Map<REBUFFER_TYPE, RebufferMetaData> mValueHolder = new HashMap();
    final VideoPlayRequest mVideoPlayRequest;

    public enum REBUFFER_TYPE {
        VOD,
        LIVE_DEFAULT,
        LIVE_API_TIER,
        LIVE_PREMIUM_TIER
    }

    public HeroDynamicMinRebufferSupplier(HeroPlayerSetting heroPlayerSetting, VideoPlayRequest videoPlayRequest) {
        this.mHeroPlayerSetting = heroPlayerSetting;
        this.mVideoPlayRequest = videoPlayRequest;
        this.mValueHolder.put(REBUFFER_TYPE.VOD, new RebufferMetaData(this.mHeroPlayerSetting.stallCountsToUpdateDynamicRebufferThreshold, this.mHeroPlayerSetting.extendedMinRebufferThresholdMs, this.mHeroPlayerSetting.allowedExtendedMinRebuffePeriodMs, this.mHeroPlayerSetting.frequentStallIntervalThresholdMs, this.mHeroPlayerSetting.globalStallCountsToUpdateDynamicRebuffer));
        this.mValueHolder.put(REBUFFER_TYPE.LIVE_DEFAULT, new RebufferMetaData(1, this.mHeroPlayerSetting.extendedLiveRebufferThresholdMs, this.mHeroPlayerSetting.allowedExtendedRebufferPeriodMs, this.mHeroPlayerSetting.frequentBroadcasterStallIntervalThresholdMs, this.mHeroPlayerSetting.globalStallCountsToUpdateLiveDynamicRebuffer));
        this.mValueHolder.put(REBUFFER_TYPE.LIVE_API_TIER, new RebufferMetaData(1, this.mHeroPlayerSetting.extendedApiTierLiveRebufferThresholdMs, 10000, this.mHeroPlayerSetting.frequentApiTierBroadcasterStallIntervalThresholdMs, this.mHeroPlayerSetting.globalStallCountsToUpdateLiveDynamicRebuffer));
        this.mValueHolder.put(REBUFFER_TYPE.LIVE_PREMIUM_TIER, new RebufferMetaData(1, this.mHeroPlayerSetting.extendedPremiumTierLiveRebufferThresholdMs, this.mHeroPlayerSetting.allowedExtendedPremiumTierRebufferPeriodMs, this.mHeroPlayerSetting.frequentPremiumTierBroadcasterStallIntervalThresholdMs, this.mHeroPlayerSetting.globalStallCountsToUpdateLiveDynamicRebuffer));
    }

    static class RebufferMetaData {
        public final int mAllowedExtendedMinRebuffePeriodMs;
        public final int mExtendedMinRebufferThresholdMs;
        public int mFrequentStallIntervalThresholdMs;
        public final int mGlobalStallCountsToUpdateDynamicRebuffer;
        public final int mStallCountsToTriggerDynamicRebuffer;
        public final int mStallDetectionTimePeriodMsWindow = 60000;

        public RebufferMetaData(int i, int i2, int i3, int i4, int i5) {
            this.mStallCountsToTriggerDynamicRebuffer = i;
            this.mExtendedMinRebufferThresholdMs = i2;
            this.mAllowedExtendedMinRebuffePeriodMs = i3;
            this.mFrequentStallIntervalThresholdMs = i4;
            this.mGlobalStallCountsToUpdateDynamicRebuffer = i5;
        }
    }
}
