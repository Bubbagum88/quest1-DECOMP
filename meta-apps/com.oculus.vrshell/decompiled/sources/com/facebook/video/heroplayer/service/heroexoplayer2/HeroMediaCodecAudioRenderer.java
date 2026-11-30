package com.facebook.video.heroplayer.service.heroexoplayer2;

import android.content.Context;
import android.os.Handler;
import android.os.SystemClock;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.exocustom.MediaCodecRendererMetaParameters;
import com.facebook.video.heroplayer.exocustom.MediaCodecSetting;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import com.google.android.exoplayer2.ExoPlaybackException;
import com.google.android.exoplayer2.audio.AudioProcessor;
import com.google.android.exoplayer2.audio.AudioRendererEventListener;
import com.google.android.exoplayer2.audio.MediaCodecAudioRenderer;
import com.google.android.exoplayer2.drm.DrmSessionManager;
import com.google.android.exoplayer2.drm.FrameworkMediaCrypto;
import com.google.android.exoplayer2.mediacodec.MediaCodecSelector;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class HeroMediaCodecAudioRenderer extends MediaCodecAudioRenderer {
    private long joiningDeadlineMs;
    private final HeroPlayerSetting mHeroPlayerSetting;
    private long mLastVolumeOnTime;
    private float mVolume;

    public HeroMediaCodecAudioRenderer(Context context, MediaCodecSetting mediaCodecSetting, MediaCodecRendererMetaParameters mediaCodecRendererMetaParameters, MediaCodecSelector mediaCodecSelector, DrmSessionManager<FrameworkMediaCrypto> drmSessionManager, boolean z, boolean z2, Handler handler, AudioRendererEventListener audioRendererEventListener, HeroPlayerSetting heroPlayerSetting, AudioProcessor... audioProcessorArr) {
        super(context, mediaCodecSetting, mediaCodecRendererMetaParameters, mediaCodecSelector, drmSessionManager, true, z2, heroPlayerSetting.isAudioDataSummaryEnabled, handler, audioRendererEventListener, null, audioProcessorArr);
        this.joiningDeadlineMs = -9223372036854775807L;
        this.mHeroPlayerSetting = heroPlayerSetting;
    }

    @Override // com.google.android.exoplayer2.audio.MediaCodecAudioRenderer, com.google.android.exoplayer2.mediacodec.MediaCodecRenderer, com.google.android.exoplayer2.BaseRenderer
    public final void onEnabled(boolean z) throws ExoPlaybackException {
        if (z) {
            setJoiningDeadlineMs();
        } else {
            this.joiningDeadlineMs = -9223372036854775807L;
        }
        super.onEnabled(z);
    }

    @Override // com.google.android.exoplayer2.audio.MediaCodecAudioRenderer, com.google.android.exoplayer2.BaseRenderer, com.google.android.exoplayer2.PlayerMessage.Target
    public final void handleMessage(int i, Object obj) throws ExoPlaybackException {
        if (i == 2) {
            this.mVolume = ((Float) obj).floatValue();
            if (this.mVolume > 0.0f) {
                this.mLastVolumeOnTime = SystemClock.elapsedRealtime();
            }
            if (this.mHeroPlayerSetting.audioLazyLoadSetting.allowJoiningOnSetVolume) {
                setJoiningDeadlineMs();
            }
        }
        super.handleMessage(i, obj);
    }

    @Override // com.google.android.exoplayer2.audio.MediaCodecAudioRenderer, com.google.android.exoplayer2.mediacodec.MediaCodecRenderer, com.google.android.exoplayer2.BaseRenderer
    public final void onPositionReset(long j, boolean z) throws ExoPlaybackException {
        if (z) {
            setJoiningDeadlineMs();
        } else {
            this.joiningDeadlineMs = -9223372036854775807L;
        }
        super.onPositionReset(j, z);
    }

    @Override // com.google.android.exoplayer2.audio.MediaCodecAudioRenderer, com.google.android.exoplayer2.mediacodec.MediaCodecRenderer, com.google.android.exoplayer2.Renderer
    public final boolean isReady() {
        if (this.joiningDeadlineMs == -9223372036854775807L || SystemClock.elapsedRealtime() >= this.joiningDeadlineMs) {
            return super.isReady();
        }
        return true;
    }

    @Override // com.google.android.exoplayer2.audio.MediaCodecAudioRenderer, com.google.android.exoplayer2.mediacodec.MediaCodecRenderer, com.google.android.exoplayer2.BaseRenderer
    public final void onStopped() {
        super.onStopped();
        this.joiningDeadlineMs = -9223372036854775807L;
    }

    @Override // com.google.android.exoplayer2.audio.MediaCodecAudioRenderer, com.google.android.exoplayer2.mediacodec.MediaCodecRenderer, com.google.android.exoplayer2.Renderer
    public final boolean isEnded() {
        if (this.mHeroPlayerSetting.audioLazyLoadSetting.fixClockSwitchJump && isReady()) {
            if (this.mHeroPlayerSetting.audioLazyLoadSetting.fixClockSwitchJumpEnableFbEnded) {
                return isFbEnded();
            }
            return super.isEnded();
        }
        return isFbEnded();
    }

    private boolean isFbEnded() {
        return this.mVolume <= 0.0f || SystemClock.elapsedRealtime() - this.mLastVolumeOnTime < ((long) this.mHeroPlayerSetting.audioLazyLoadSetting.maxLoadTimeBeforeStallMs) || super.isEnded();
    }

    private void setJoiningDeadlineMs() {
        long j = this.mHeroPlayerSetting.audioLazyLoadSetting.allowJoiningTimeMs;
        this.joiningDeadlineMs = j > 0 ? SystemClock.elapsedRealtime() + j : -9223372036854775807L;
    }
}
