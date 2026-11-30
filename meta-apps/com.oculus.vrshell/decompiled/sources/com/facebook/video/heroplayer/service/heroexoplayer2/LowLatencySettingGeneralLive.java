package com.facebook.video.heroplayer.service.heroexoplayer2;

import com.facebook.exoplayer.formatevaluator.LowLatencySetting;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.exocustom.ConnectivityManagerHolder;
import com.facebook.video.heroplayer.ipc.VideoPlayRequest;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class LowLatencySettingGeneralLive implements LowLatencySetting {
    ConnectivityManagerHolder mConnectivityManagerHolder;
    HeroPlayerSetting mHeroPlayerSetting;
    VideoPlayRequest mVideoPlayRequest;

    @Override // com.facebook.exoplayer.formatevaluator.LowLatencySetting
    public final int desiredLiveLatencyMs() {
        return 0;
    }

    @Override // com.facebook.exoplayer.formatevaluator.LowLatencySetting
    public final int desiredLiveLatencyToleranceMs() {
        return 0;
    }

    public LowLatencySettingGeneralLive(VideoPlayRequest videoPlayRequest, HeroPlayerSetting heroPlayerSetting, ConnectivityManagerHolder connectivityManagerHolder) {
        this.mVideoPlayRequest = videoPlayRequest;
        this.mHeroPlayerSetting = heroPlayerSetting;
        this.mConnectivityManagerHolder = connectivityManagerHolder;
    }

    @Override // com.facebook.exoplayer.formatevaluator.LowLatencySetting
    public final boolean isLowLatencyEnabled() {
        return this.mVideoPlayRequest.mVideoSource.mLowLatencyApplicability >= this.mHeroPlayerSetting.minScoreThresholdForLL || this.mVideoPlayRequest.mVideoSource.mLowLatencyApplicability == -1;
    }
}
