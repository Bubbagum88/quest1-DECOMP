package com.facebook.video.heroplayer.service.heroexoplayer2;

import com.facebook.exoplayer.formatevaluator.LowLatencySetting;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.ipc.VideoPlayRequest;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class LowLatencySettingGaming implements LowLatencySetting {
    HeroPlayerSetting mHeroPlayerSetting;
    VideoPlayRequest mVideoPlayRequest;

    @Override // com.facebook.exoplayer.formatevaluator.LowLatencySetting
    public final boolean isLowLatencyEnabled() {
        return false;
    }

    public LowLatencySettingGaming(VideoPlayRequest videoPlayRequest, HeroPlayerSetting heroPlayerSetting) {
        this.mVideoPlayRequest = videoPlayRequest;
        this.mHeroPlayerSetting = heroPlayerSetting;
    }

    @Override // com.facebook.exoplayer.formatevaluator.LowLatencySetting
    public final int desiredLiveLatencyMs() {
        long j;
        VideoPlayRequest videoPlayRequest = this.mVideoPlayRequest;
        if (videoPlayRequest.mLiveLatency != -1) {
            j = videoPlayRequest.mLiveLatency;
        } else {
            j = videoPlayRequest.mVideoSource.mLiveLatency;
        }
        return (int) j;
    }

    @Override // com.facebook.exoplayer.formatevaluator.LowLatencySetting
    public final int desiredLiveLatencyToleranceMs() {
        long j;
        VideoPlayRequest videoPlayRequest = this.mVideoPlayRequest;
        if (videoPlayRequest.mLiveLatencyTolerance != -1) {
            j = videoPlayRequest.mLiveLatencyTolerance;
        } else {
            j = videoPlayRequest.mVideoSource.mLiveLatencyTolerance;
        }
        return (int) j;
    }
}
