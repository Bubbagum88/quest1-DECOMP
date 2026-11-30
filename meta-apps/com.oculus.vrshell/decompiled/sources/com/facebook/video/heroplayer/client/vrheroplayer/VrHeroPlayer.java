package com.facebook.video.heroplayer.client.vrheroplayer;

import android.content.Context;
import android.os.Handler;
import android.os.SystemClock;
import com.facebook.infer.annotation.Assertions;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.video.heroplayer.client.DummyHeroPlayerLifecycleMarkerLogger;
import com.facebook.video.heroplayer.client.DummyVideoPlaybackStartPerfLogger;
import com.facebook.video.heroplayer.client.HeroPlayer;
import com.facebook.video.heroplayer.client.HeroPlayerListener;
import com.facebook.video.heroplayer.client.HeroPlayerSeekRequest;
import com.facebook.video.heroplayer.client.vrheroplayer.VrHeroUtil;
import com.facebook.video.heroplayer.common.HeroStallSummary;
import com.facebook.video.heroplayer.common.Util;
import com.facebook.video.heroplayer.common.VideoErrorInfo;
import com.facebook.video.heroplayer.common.oculus.VrPlaybackSettings;
import com.facebook.video.heroplayer.ipc.LiveState;
import com.facebook.video.heroplayer.ipc.ParcelableCue;
import com.facebook.video.heroplayer.ipc.ParcelableFormat;
import com.facebook.video.heroplayer.ipc.ParcelableTimeRange;
import com.facebook.video.heroplayer.ipc.ServicePlayerState;
import com.facebook.video.heroplayer.manager.HeroManager;
import com.facebook.video.heroplayer.manager.HeroManagerCallback;
import com.facebook.video.heroplayer.service.HeroDependencies;
import com.facebook.video.heroplayer.service.HeroLogger;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import com.facebook.video.heroplayer.setting.IntentBasedBufferingConfig;
import com.facebook.video.heroplayer.warmup.WarmupCallback;
import com.oculus.video.analytics.FalcoEventLogger;
import com.oculus.video.analytics.VideoPlayerAnalyticsContextProvider;
import com.oculus.video.audio.AudioSpatializerController;
import com.oculus.video.hero.HeroVrVideoPlayer;
import java.util.HashMap;
import java.util.HashSet;
import java.util.List;
import java.util.Map;

/* loaded from: classes.dex */
public class VrHeroPlayer implements HeroVrVideoPlayer {
    private static final HeroPlayerSetting mOculusHeroPlayerSetting;
    private final HeroManager mHeroManager;
    final HeroPlayer mHeroPlayer;
    private OculusVideoPlaybackQPLMarkerLogger mOculusVideoPlaybackQPLMarkerLogger;
    private OculusVideoStateBasedLogger mOculusVideoStateBasedLogger;
    private final long mSessionId;
    private boolean isMuted = false;
    private float currentVolume = 1.0f;
    private float currentPlaybackSpeed = 1.0f;

    @DoNotStrip
    public VrHeroPlayer(Context context, Handler handler, Map<String, Boolean> map, AudioSpatializerController audioSpatializerController, long j, FalcoEventLogger falcoEventLogger, VideoPlayerAnalyticsContextProvider videoPlayerAnalyticsContextProvider) {
        this.mSessionId = j;
        this.mHeroManager = HeroManager.getInstance(new HashMap(), mOculusHeroPlayerSetting, context, WarmupCallback.EMPTY, null, null, null, null, null);
        HeroLogger.DEBUG_LOG_ENABLED = false;
        VrPlaybackSettings vrPlaybackSettings = VrHeroUtil.getVrPlaybackSettings(map);
        HeroDependencies heroDependencies = this.mHeroManager.mHeroDependencies;
        Assertions.assertNotNull(heroDependencies);
        heroDependencies.mVrPlaybackSettings = vrPlaybackSettings;
        VrHeroUtil.AnonymousClass1 anonymousClass1 = new com.facebook.video.heroplayer.common.oculus.AudioSpatializerController() { // from class: com.facebook.video.heroplayer.client.vrheroplayer.VrHeroUtil.1
            AnonymousClass1() {
            }

            @Override // com.facebook.video.heroplayer.common.oculus.AudioSpatializerController
            public final float[] getHeadOrientationMatrix() {
                return audioSpatializerController.getHeadOrientationMatrix();
            }

            @Override // com.facebook.video.heroplayer.common.oculus.AudioSpatializerController
            public final boolean getFocusEnabled() {
                return audioSpatializerController.getFocusEnabled();
            }

            @Override // com.facebook.video.heroplayer.common.oculus.AudioSpatializerController
            public final float getOffFocusLeveldB() {
                return audioSpatializerController.getOffFocusLeveldB();
            }

            @Override // com.facebook.video.heroplayer.common.oculus.AudioSpatializerController
            public final float getFocusWidthDegrees() {
                return audioSpatializerController.getFocusWidthDegrees();
            }
        };
        HeroDependencies heroDependencies2 = this.mHeroManager.mHeroDependencies;
        Assertions.assertNotNull(heroDependencies2);
        heroDependencies2.mAudioSpatializerController = anonymousClass1;
        HashSet hashSet = new HashSet();
        if (vrPlaybackSettings.isActive(VrPlaybackSettings.Feature.ENABLE_HEROPLAYER_ANALYTICS)) {
            this.mOculusVideoStateBasedLogger = new OculusVideoStateBasedLogger(falcoEventLogger);
            hashSet.add(this.mOculusVideoStateBasedLogger);
            HeroManager heroManager = this.mHeroManager;
            heroManager.mHeroManagerCallbackRef.set(new HeroManagerCallback(new OculusAnalyticsEventLogger(j, videoPlayerAnalyticsContextProvider, falcoEventLogger), heroManager.mPrefetchFilter, null));
        }
        if (vrPlaybackSettings.isActive(VrPlaybackSettings.Feature.ENABLE_VIDEO_PLAYBACK_QPL_EVENTS)) {
            this.mOculusVideoPlaybackQPLMarkerLogger = new OculusVideoPlaybackQPLMarkerLogger(videoPlayerAnalyticsContextProvider, j);
            hashSet.add(this.mOculusVideoPlaybackQPLMarkerLogger);
        }
        this.mHeroPlayer = new HeroPlayer(this.mHeroManager, handler.getLooper(), handler, new HeroVrPlayerListenerImpl(this), mOculusHeroPlayerSetting, new DummyHeroPlayerLifecycleMarkerLogger(), new DummyVideoPlaybackStartPerfLogger(), hashSet);
        OculusVideoPlaybackQPLMarkerLogger oculusVideoPlaybackQPLMarkerLogger = this.mOculusVideoPlaybackQPLMarkerLogger;
        if (oculusVideoPlaybackQPLMarkerLogger != null) {
            oculusVideoPlaybackQPLMarkerLogger.mPlayerId = String.valueOf(this.mHeroPlayer.mPlayerId);
        }
    }

    @Override // com.oculus.video.hero.HeroVrVideoPlayer
    public final void stop() {
        HeroPlayer heroPlayer = this.mHeroPlayer;
        heroPlayer.verboseDebug("stop", new Object[0]);
        heroPlayer.sendMessage(heroPlayer.mHandler.obtainMessage(37));
    }

    @Override // com.oculus.video.hero.HeroVrVideoPlayer
    public final void pause() {
        HeroPlayer heroPlayer = this.mHeroPlayer;
        heroPlayer.verboseDebug("pause", new Object[0]);
        heroPlayer.sendMessage(heroPlayer.mHandler.obtainMessage(3, null));
        if (heroPlayer.mSnaplLoggerProductRequestingEventsListener != null) {
            heroPlayer.getCurrentPositionMs();
        }
    }

    @Override // com.oculus.video.hero.HeroVrVideoPlayer
    public final void resume() {
        this.mHeroPlayer.play();
    }

    @Override // com.oculus.video.hero.HeroVrVideoPlayer
    public final void seekTo(long j) {
        int iMax;
        HeroPlayer heroPlayer = this.mHeroPlayer;
        HeroPlayerSeekRequest.Builder builder = new HeroPlayerSeekRequest.Builder();
        builder.seekTimeMsWithPreview = (int) j;
        HeroPlayerSeekRequest heroPlayerSeekRequest = new HeroPlayerSeekRequest(builder, (byte) 0);
        int i = heroPlayerSeekRequest.seekTimeMsWithPreview;
        if (heroPlayer.mHeroPlayerSetting.enableBufferAwareJumpSeek) {
            iMax = heroPlayerSeekRequest.seekTimeMsWithPreview;
            if (heroPlayerSeekRequest.jumpSeek) {
                long currentPositionMs = heroPlayer.getCurrentPositionMs();
                long j2 = iMax;
                if (j2 > currentPositionMs) {
                    int i2 = heroPlayer.mHeroPlayerSetting.jumpSeekPosLeftoverBufferDurationMs;
                    int i3 = heroPlayer.mHeroPlayerSetting.jumpSeekReductionFactorPct;
                    int i4 = (int) (j2 - currentPositionMs);
                    if (heroPlayer.getBufferedPositionMs() - j2 < i2) {
                        iMax = Math.max(0, iMax - ((i4 * i3) / 100));
                    }
                }
            }
        } else {
            iMax = i;
        }
        heroPlayer.verboseDebug("seekTo: seekTimeMsWithPreview: %d, jumpSeek: %s", Integer.valueOf(i), Boolean.valueOf(heroPlayerSeekRequest.jumpSeek));
        heroPlayer.mSeekRequestPositionMs = iMax;
        heroPlayer.mSeekRequestSeqNum = HeroPlayer.SEQ_NUM_GEN.incrementAndGet();
        heroPlayer.mSeekRequestTimestamp = SystemClock.elapsedRealtime();
        Handler handler = heroPlayer.mHandler;
        long[] jArr = new long[3];
        jArr[0] = heroPlayer.mSeekRequestPositionMs;
        jArr[1] = heroPlayer.mSeekRequestSeqNum;
        jArr[2] = heroPlayerSeekRequest.optimizeSeek ? 1L : 0L;
        heroPlayer.sendMessage(handler.obtainMessage(4, jArr));
    }

    @Override // com.oculus.video.hero.HeroVrVideoPlayer
    public final long getCurrentPositionMs() {
        return this.mHeroPlayer.getCurrentPositionMs();
    }

    @Override // com.oculus.video.hero.HeroVrVideoPlayer
    public final long getCurrentEpochTimePositionMs() {
        return this.mHeroPlayer.mInternal.getCurrentEpochTimePositionMs();
    }

    @Override // com.oculus.video.hero.HeroVrVideoPlayer
    public final boolean isPlaying() {
        HeroPlayer heroPlayer = this.mHeroPlayer;
        return heroPlayer.isPlayerValid() && heroPlayer.mServicePlayerStateRef.get().mIsPlaying;
    }

    @Override // com.oculus.video.hero.HeroVrVideoPlayer
    public final boolean isBuffering() {
        HeroPlayer heroPlayer = this.mHeroPlayer;
        return heroPlayer.isPlayerValid() && heroPlayer.mServicePlayerStateRef.get().mIsBuffering;
    }

    @Override // com.oculus.video.hero.HeroVrVideoPlayer
    public final long getBufferedPositionMs() {
        return this.mHeroPlayer.getBufferedPositionMs();
    }

    @Override // com.oculus.video.hero.HeroVrVideoPlayer
    public final void setVolume(float f) {
        this.currentVolume = f;
        setMute(this.isMuted);
    }

    @Override // com.oculus.video.hero.HeroVrVideoPlayer
    public final boolean isMuted() {
        return this.isMuted;
    }

    @Override // com.oculus.video.hero.HeroVrVideoPlayer
    public final float getVolume() {
        return this.currentVolume;
    }

    @Override // com.oculus.video.hero.HeroVrVideoPlayer
    public final void setMute(boolean z) {
        this.mHeroPlayer.setVolume(z ? 0.0f : this.currentVolume);
        this.isMuted = z;
    }

    @Override // com.oculus.video.hero.HeroVrVideoPlayer
    public final boolean setPlaybackSpeed(float f) {
        HeroPlayer heroPlayer = this.mHeroPlayer;
        if (heroPlayer == null || this.currentPlaybackSpeed == f) {
            return false;
        }
        heroPlayer.verboseDebug("setPlaybackSpeed", new Object[0]);
        heroPlayer.sendMessage(heroPlayer.mHandler.obtainMessage(26, Float.valueOf(f)));
        this.currentPlaybackSpeed = f;
        return true;
    }

    @Override // com.oculus.video.hero.HeroVrVideoPlayer
    public final float getPlaybackSpeed() {
        return this.currentPlaybackSpeed;
    }

    @Override // com.oculus.video.hero.HeroVrVideoPlayer
    public final boolean selectSubtitle(String str) {
        return this.mHeroPlayer.mInternal.selectSubtitle(str);
    }

    @Override // com.oculus.video.hero.HeroVrVideoPlayer
    public final boolean selectVideoTrack(String str) {
        return this.mHeroPlayer.mInternal.selectVrVideoTrack(str);
    }

    @Override // com.oculus.video.hero.HeroVrVideoPlayer
    public final void onBeforeRender(long j) {
        HeroPlayer heroPlayer = this.mHeroPlayer;
        heroPlayer.verboseDebug("onBeforeRender %d", Long.valueOf(j));
        heroPlayer.sendMessage(heroPlayer.mHandler.obtainMessage(35, Long.valueOf(j)));
    }

    @Override // com.oculus.video.hero.HeroVrVideoPlayer
    public final void onRender(boolean z) {
        HeroPlayer heroPlayer = this.mHeroPlayer;
        heroPlayer.verboseDebug("onRender %b", Boolean.valueOf(z));
        heroPlayer.sendMessage(heroPlayer.mHandler.obtainMessage(36, Boolean.valueOf(z)));
    }

    @Override // com.oculus.video.hero.HeroVrVideoPlayer
    public final long getLastPresentationTimeUs() {
        return this.mHeroPlayer.mInternal.getLastPresentationTimeUs();
    }

    static class HeroVrPlayerListenerImpl implements HeroPlayerListener {
        private final VrHeroPlayer mVrHeroPlayer;

        @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
        public final void onAudioDataSummaryUpdated(int i) {
        }

        @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
        public final void onAudioFrameChecksum(long j, long j2) {
        }

        @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
        public final void onCues(List<ParcelableCue> list) {
        }

        @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
        public final void onDecoderInitialized(String str, boolean z, long j) {
        }

        @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
        public final void onDecoderPerfReport(int i, int i2, int i3, int i4) {
        }

        @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
        public final void onDownstreamFormatChanged(ParcelableFormat parcelableFormat, long j, String str, List<String> list) {
        }

        @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
        public final void onDrawnToSurface() {
        }

        @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
        public final void onErrorRecoveryAttempt(long j, String str, VideoErrorInfo videoErrorInfo, String str2, String str3) {
        }

        @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
        public /* synthetic */ void onImfEventEmsgReceived(byte[] bArr, String str, long j) {
            HeroPlayerListener.CC.$default$onImfEventEmsgReceived(this, bArr, str, j);
        }

        @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
        public final void onLatencyJump(long j, long j2, long j3, long j4, String str) {
        }

        @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
        public final void onLiveBroadcastInterruptStatusChanged(boolean z) {
        }

        @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
        public final void onLiveEmsg(byte[] bArr, String str, long j, long j2) {
        }

        @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
        public final void onNewAudioData(byte[] bArr, long j) {
        }

        @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
        public final void onPlaybackError(ServicePlayerState servicePlayerState, LiveState liveState, HeroStallSummary heroStallSummary, VideoErrorInfo videoErrorInfo, String str) {
        }

        @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
        public final void onPlaybackSpeedChanged(float f, long j, ServicePlayerState servicePlayerState) {
        }

        @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
        public final void onPrepared(long j, String str) {
        }

        @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
        public final void onPreparing() {
        }

        @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
        public final void onSeeking(long j) {
        }

        @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
        public final void onSpatialAudioBufferUnderrun(int i) {
        }

        @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
        public final void onStartBuffering(ServicePlayerState servicePlayerState, LiveState liveState, boolean z, boolean z2, long j, String str) {
        }

        @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
        public final void onStopBuffering(long j, boolean z, boolean z2) {
        }

        @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
        public final void onStreamDryoutStatusChanged(boolean z) {
        }

        @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
        public final void onTimestampGapsChanged(List<ParcelableTimeRange> list) {
        }

        @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
        public final void onTrackSelectionFallback(ParcelableFormat parcelableFormat, ParcelableFormat parcelableFormat2, long j, String str, List<String> list, String str2, VideoErrorInfo videoErrorInfo) {
        }

        @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
        public final void onVideoCancelled(ServicePlayerState servicePlayerState, LiveState liveState, String str, String str2, String str3, long j, boolean z, String str4) {
        }

        @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
        public final void onVideoComplete(ServicePlayerState servicePlayerState, LiveState liveState, HeroStallSummary heroStallSummary, Util.StreamingFormat streamingFormat, boolean z, boolean z2, String str) {
        }

        @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
        public final void onVideoEncodedFrameDataReceived(String str, String str2) {
        }

        @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
        public final void onVideoPaused(ServicePlayerState servicePlayerState, LiveState liveState, HeroStallSummary heroStallSummary, long j, Util.StreamingFormat streamingFormat, long j2, String str, String str2, boolean z, String str3) {
        }

        @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
        public final void onVideoRequestedPlaying() {
        }

        @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
        public final void onVideoServiceConnected() {
        }

        @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
        public final void onVideoSizeChanged(int i, int i2, float f) {
        }

        @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
        public final void onVideoStartedPlaying(ServicePlayerState servicePlayerState, LiveState liveState, boolean z, boolean z2, String str, String str2, long j, String str3, String str4, String str5) {
        }

        @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
        public final void onVisualPlayStateChanged(boolean z, boolean z2) {
        }

        @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
        public final void onVolumeChanged(float f) {
        }

        @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
        public final void onWarn(VideoErrorInfo videoErrorInfo) {
        }

        public HeroVrPlayerListenerImpl(VrHeroPlayer vrHeroPlayer) {
            this.mVrHeroPlayer = vrHeroPlayer;
        }

        @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
        public final void onStopped() {
            this.mVrHeroPlayer.mHeroPlayer.release();
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:58:0x0253 A[Catch: Exception -> 0x02f1, TryCatch #2 {Exception -> 0x02f1, blocks: (B:3:0x0006, B:14:0x004c, B:20:0x00c5, B:25:0x00d1, B:31:0x01c7, B:33:0x01cb, B:34:0x01d2, B:36:0x01d6, B:37:0x01dd, B:39:0x01f6, B:41:0x01fa, B:43:0x0206, B:64:0x0272, B:66:0x027c, B:68:0x02b8, B:72:0x02c8, B:71:0x02c4, B:67:0x02a0, B:44:0x0210, B:49:0x021b, B:51:0x021f, B:52:0x0229, B:54:0x0231, B:55:0x023b, B:57:0x0249, B:58:0x0253, B:60:0x0257, B:62:0x025f, B:63:0x0269, B:19:0x0091), top: B:84:0x0006 }] */
    @Override // com.oculus.video.hero.HeroVrVideoPlayer
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void start$a12991(java.lang.String r66, android.view.Surface r67, com.oculus.video.hero.HeroVrVideoPlayer.HeroVrEventListener r68) {
        /*
            Method dump skipped, instructions count: 765
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.video.heroplayer.client.vrheroplayer.VrHeroPlayer.start$a12991(java.lang.String, android.view.Surface, com.oculus.video.hero.HeroVrVideoPlayer$HeroVrEventListener):void");
    }

    static {
        HeroPlayerSetting.Builder builder = new HeroPlayerSetting.Builder();
        builder.mDummyDefaultSetting = true;
        builder.mUserAgent = "oculus";
        builder.mPlayerRespawnExo2 = true;
        builder.mRunHeroInMainProcWithoutService = true;
        builder.mIgnoreStreamErrorsTimeoutMs = 60000L;
        IntentBasedBufferingConfig.Builder builder2 = new IntentBasedBufferingConfig.Builder();
        builder2.mWifiMinLowWaterMarkMs = 30000;
        builder2.mWifiMaxLowWaterMarkMs = 60000;
        builder2.mWifiLowWaterMarkMultiplier = 4.5f;
        builder2.mWifiHighWaterMarkDeltaMs = 1000;
        builder2.mCellMinLowWaterMarkMs = 30000;
        builder2.mCellMaxLowWaterMarkMs = 60000;
        builder2.mCellLowWaterMarkMultiplier = 4.5f;
        builder2.mCellHighWaterMarkDeltaMs = 1000;
        builder.mIntentBasedBufferingConfig = builder2.build();
        builder.mEnableDynamicMinRebufferMsController = true;
        builder.mStallCountsToUpdateDynamicRebufferThreshold = 1;
        builder.mExtendedMinRebufferThresholdMs = 12000;
        builder.mFrequentStallIntervalThresholdMs = 60000;
        builder.mEnablePauseNow = true;
        mOculusHeroPlayerSetting = builder.build();
    }
}
