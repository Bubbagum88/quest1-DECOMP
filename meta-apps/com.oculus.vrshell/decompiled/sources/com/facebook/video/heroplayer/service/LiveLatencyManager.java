package com.facebook.video.heroplayer.service;

import com.facebook.proguard.annotations.DoNotStripAny;
import com.facebook.video.heroplayer.exocustom.DebugEventLogger;
import com.facebook.video.heroplayer.exocustom.LiveJumpRateLimiter;
import com.facebook.video.heroplayer.exocustom.LiveLowLatencyDecisions;
import com.facebook.video.heroplayer.exocustom.RewindableVideoMode;
import com.facebook.video.heroplayer.ipc.LiveState;
import com.facebook.video.heroplayer.ipc.ServicePlayerState;
import com.facebook.video.heroplayer.ipc.VideoPlayRequest;
import com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import com.facebook.video.heroplayer.tracelogger.TraceLogger;
import com.google.android.exoplayer2.Format;
import com.google.android.exoplayer2.upstream.BandwidthMeter;
import com.google.android.exoplayer2.upstream.TransferListener;
import kotlin.jvm.internal.Intrinsics;

/* compiled from: LiveLatencyManager.kt */
@DoNotStripAny
/* loaded from: classes.dex */
public final class LiveLatencyManager {
    public static final Companion Companion = new Companion(0);
    private final DebugEventLogger debugEventLogger;
    private final HeroExoPlayer2 exoPlayer;
    private final HeroDependencies heroDependencies;
    private final HeroPlayerSetting heroPlayerSetting;
    private final LiveJumpRateLimiter liveJumpRateLimiter;
    private final LiveLatencySelector liveLatencySelector;
    private final LiveLowLatencyDecisions liveLowLatencyDecisions;
    private final VideoPlayRequest request;
    private final RewindableVideoMode rewindableVideoMode;
    private final TraceLogger traceLogger;

    public final String getCurrentLatencyConfigName() {
        return null;
    }

    public final int getStreamLatencyToggleState() {
        return -1;
    }

    public final TransferListener<Object> getTransferListener() {
        return null;
    }

    public final boolean isBufferingStartedBySeek() {
        return false;
    }

    public final boolean isBufferingStoppedBySeekAndClear() {
        return false;
    }

    public final void maybeChangePlaybackSpeed(long j) {
    }

    public final boolean maybeSetDynamicLoadCursorPosition() {
        return false;
    }

    public final void maybeUpdateStreamLatencyModePIDValues() {
    }

    public final void notifyBufferingStarted(ServicePlayerState playerState, LiveState liveState, boolean z) {
        Intrinsics.checkNotNullParameter(playerState, "playerState");
        Intrinsics.checkNotNullParameter(liveState, "liveState");
    }

    public final void notifyBufferingStopped(ServicePlayerState playerState, LiveState liveState, boolean z) {
        Intrinsics.checkNotNullParameter(playerState, "playerState");
        Intrinsics.checkNotNullParameter(liveState, "liveState");
    }

    public final void notifyLiveStateChanged(LiveState liveState) {
        Intrinsics.checkNotNullParameter(liveState, "liveState");
    }

    public final void notifyPaused(ServicePlayerState playerState) {
        Intrinsics.checkNotNullParameter(playerState, "playerState");
    }

    public final void onDownstreamFormatChange(Format format) {
        Intrinsics.checkNotNullParameter(format, "format");
    }

    public final void refreshPlayerState(ServicePlayerState playerState) {
        Intrinsics.checkNotNullParameter(playerState, "playerState");
    }

    public final void setBandwidthMeter(BandwidthMeter bandwidthMeter) {
    }

    public final void setLiveLowLatencyOptimization(boolean z) {
    }

    public final void setPlaybackSpeed(float f) {
    }

    public final void setStreamLatencyMode(int i) {
    }

    public final boolean useToggleOverride() {
        return false;
    }

    public LiveLatencyManager(HeroPlayerSetting heroPlayerSetting, HeroExoPlayer2 exoPlayer, RewindableVideoMode rewindableVideoMode, VideoPlayRequest request, LiveLowLatencyDecisions liveLowLatencyDecisions, LiveJumpRateLimiter liveJumpRateLimiter, HeroDependencies heroDependencies, HeroServicePlayerCallback heroServicePlayerCallback, LiveLatencySelector liveLatencySelector, TraceLogger traceLogger, DebugEventLogger debugEventLogger) {
        Intrinsics.checkNotNullParameter(heroPlayerSetting, "heroPlayerSetting");
        Intrinsics.checkNotNullParameter(exoPlayer, "exoPlayer");
        Intrinsics.checkNotNullParameter(rewindableVideoMode, "rewindableVideoMode");
        Intrinsics.checkNotNullParameter(request, "request");
        Intrinsics.checkNotNullParameter(liveLowLatencyDecisions, "liveLowLatencyDecisions");
        Intrinsics.checkNotNullParameter(liveJumpRateLimiter, "liveJumpRateLimiter");
        Intrinsics.checkNotNullParameter(heroDependencies, "heroDependencies");
        Intrinsics.checkNotNullParameter(heroServicePlayerCallback, "heroServicePlayerCallback");
        Intrinsics.checkNotNullParameter(liveLatencySelector, "liveLatencySelector");
        Intrinsics.checkNotNullParameter(debugEventLogger, "debugEventLogger");
        this.heroPlayerSetting = heroPlayerSetting;
        this.exoPlayer = exoPlayer;
        this.rewindableVideoMode = rewindableVideoMode;
        this.request = request;
        this.liveLowLatencyDecisions = liveLowLatencyDecisions;
        this.liveJumpRateLimiter = liveJumpRateLimiter;
        this.heroDependencies = heroDependencies;
        this.liveLatencySelector = liveLatencySelector;
        this.traceLogger = traceLogger;
        this.debugEventLogger = debugEventLogger;
    }

    /* compiled from: LiveLatencyManager.kt */
    public static final class Companion {
        public /* synthetic */ Companion(byte b) {
            this();
        }

        private Companion() {
        }
    }
}
