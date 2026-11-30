package com.facebook.video.heroplayer.client;

import android.util.LruCache;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.client.HeroPlayerListener;
import com.facebook.video.heroplayer.common.HeroStallSummary;
import com.facebook.video.heroplayer.common.Util;
import com.facebook.video.heroplayer.common.VideoErrorInfo;
import com.facebook.video.heroplayer.ipc.LiveState;
import com.facebook.video.heroplayer.ipc.ParcelableCue;
import com.facebook.video.heroplayer.ipc.ParcelableFormat;
import com.facebook.video.heroplayer.ipc.ParcelableTimeRange;
import com.facebook.video.heroplayer.ipc.ServicePlayerState;
import com.facebook.video.heroplayer.ipc.VideoPlayRequest;
import com.facebook.video.heroplayer.ipc.VideoSource;
import com.facebook.video.heroplayer.logging.CompositeVideoStateBasedLogger;
import com.facebook.video.heroplayer.logging.StallTimeCalculation;
import com.facebook.video.heroplayer.logging.api.CancelledRequestedPlayingLogEvent;
import com.facebook.video.heroplayer.logging.api.DashStreamInfo;
import com.facebook.video.heroplayer.logging.api.ErrorLogEvent;
import com.facebook.video.heroplayer.logging.api.FinishedPlayingLogEvent;
import com.facebook.video.heroplayer.logging.api.MediaFormat;
import com.facebook.video.heroplayer.logging.api.PausedLogEvent;
import com.facebook.video.heroplayer.logging.api.PlaybackFormatInfo;
import com.facebook.video.heroplayer.logging.api.PlayerWarningLogEvent;
import com.facebook.video.heroplayer.logging.api.RepresentationEndedLogEvent;
import com.facebook.video.heroplayer.logging.api.RequestedPlayingLogEvent;
import com.facebook.video.heroplayer.logging.api.Stall;
import com.facebook.video.heroplayer.logging.api.StallLogging;
import com.facebook.video.heroplayer.logging.api.StallSessionInfo;
import com.facebook.video.heroplayer.logging.api.StartedPlayingLogEvent;
import com.facebook.video.heroplayer.logging.api.UnpausedLogEvent;
import com.facebook.video.heroplayer.logging.api.VideoStateBasedLogger;
import java.lang.ref.WeakReference;
import java.util.Collections;
import java.util.Iterator;
import java.util.LinkedList;
import java.util.List;
import java.util.Set;
import java.util.concurrent.atomic.AtomicBoolean;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class VideoStateLoggingDispatcher implements HeroPlayerListener {
    private static final AtomicBoolean sIsFirstPlaybackRequested = new AtomicBoolean(false);
    private static final LruCache<String, String> sWatchedVideos = new LruCache<>(200);
    private DashStreamInfo currentAudioDashStreamInfo;
    private ParcelableFormat currentAudioFormat;
    private DashStreamInfo currentVideoDashStreamInfo;
    private ParcelableFormat currentVideoFormat;
    private final WeakReference<HeroPlayer> mHeroPlayer;
    private final StallTimeCalculation mStallTimeCalculation = new StallTimeCalculation(new StallTimeCalculation.ErrorReportingFunction() { // from class: com.facebook.video.heroplayer.client.-$$Lambda$VideoStateLoggingDispatcher$0CpwDzQvBb4cwDNafdCAi9CUjhk
        @Override // com.facebook.video.heroplayer.logging.StallTimeCalculation.ErrorReportingFunction
        public final void log(String str, String str2) {
            VideoStateLoggingDispatcher.logWarn(str, str2);
        }
    }, new StallTimeCalculation.ClockImpl());
    private final CompositeVideoStateBasedLogger mVideoStateBasedLogger;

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
    public /* synthetic */ void onStopped() {
        HeroPlayerListener.CC.$default$onStopped(this);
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
    public final void onVideoEncodedFrameDataReceived(String str, String str2) {
    }

    @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
    public final void onVideoServiceConnected() {
    }

    @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
    public final void onVideoSizeChanged(int i, int i2, float f) {
    }

    @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
    public final void onVisualPlayStateChanged(boolean z, boolean z2) {
    }

    @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
    public final void onVolumeChanged(float f) {
    }

    public VideoStateLoggingDispatcher(Set<VideoStateBasedLogger> set, HeroPlayer heroPlayer) {
        this.mVideoStateBasedLogger = new CompositeVideoStateBasedLogger(set);
        this.mHeroPlayer = new WeakReference<>(heroPlayer);
    }

    @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
    public final void onVideoRequestedPlaying() {
        long currentPositionMs;
        long bufferedPositionMs;
        boolean zCompareAndSet = sIsFirstPlaybackRequested.compareAndSet(false, true);
        HeroPlayer heroPlayer = this.mHeroPlayer.get();
        if (heroPlayer != null) {
            currentPositionMs = heroPlayer.getCurrentPositionMs();
            bufferedPositionMs = heroPlayer.getBufferedPositionMs();
        } else {
            currentPositionMs = -1;
            bufferedPositionMs = -1;
        }
        this.mStallTimeCalculation.clear();
        if (currentPositionMs == -1) {
            this.mStallTimeCalculation.begin();
        } else {
            this.mStallTimeCalculation.begin(currentPositionMs);
        }
        this.mVideoStateBasedLogger.logRequestedPlaying(new RequestedPlayingLogEvent(currentPositionMs, bufferedPositionMs, zCompareAndSet, shouldLogStarted(getVideoId(), false) ? "started" : "unpaused", getStreamingFormat(null, null), getPlayerSessionId()));
    }

    @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
    public final void onVideoStartedPlaying(ServicePlayerState servicePlayerState, LiveState liveState, boolean z, boolean z2, String str, String str2, long j, String str3, String str4, String str5) {
        String videoId = getVideoId();
        if (videoId == null) {
            return;
        }
        this.mStallTimeCalculation.end();
        StallLogging stallLogging = getStallLogging(str);
        if (shouldLogStarted(videoId, true)) {
            this.mVideoStateBasedLogger.logStartedPlaying(new StartedPlayingLogEvent(servicePlayerState, liveState, z, z2, str2, str3, str4, stallLogging, getStreamingFormat(null, servicePlayerState), getPlaybackFormatInfo(null), str5));
        } else {
            this.mVideoStateBasedLogger.logUnpausedPlaying(new UnpausedLogEvent(servicePlayerState, liveState, z, z2, str2, str3, str4, stallLogging, getStreamingFormat(null, servicePlayerState), getPlaybackFormatInfo(null), str5));
        }
        this.currentVideoDashStreamInfo = new DashStreamInfo(servicePlayerState.mNumDashStreams, DashStreamInfo.StreamType.VIDEO);
        this.currentAudioDashStreamInfo = new DashStreamInfo(servicePlayerState.mNumDashAudioStreams, DashStreamInfo.StreamType.AUDIO);
    }

    private StallLogging getStallLogging(String str) {
        StallTimeCalculation.StallInfo stallInformation = this.mStallTimeCalculation.getStallInformation();
        StallSessionInfo stallSessionInfo = new StallSessionInfo(stallInformation.stallTime, stallInformation.stallCount, stallInformation.stallCount200Ms);
        Stall stallTransform = stallInformation.firstStall != null ? transform(stallInformation.firstStall) : null;
        LinkedList linkedList = new LinkedList();
        Iterator<StallTimeCalculation.Stall> it = stallInformation.recentStallsInternal.iterator();
        while (it.hasNext()) {
            linkedList.add(transform(it.next()));
        }
        return new StallLogging(stallSessionInfo, stallTransform, linkedList, stallInformation.abandonInStall, str);
    }

    private static Stall transform(StallTimeCalculation.Stall stall) {
        return new Stall(stall.startPosition, stall.startTime, stall.durationMs);
    }

    @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
    public final void onVideoComplete(ServicePlayerState servicePlayerState, LiveState liveState, HeroStallSummary heroStallSummary, Util.StreamingFormat streamingFormat, boolean z, boolean z2, String str) {
        long currentPositionMs;
        long bufferedPositionMs;
        HeroPlayer heroPlayer = this.mHeroPlayer.get();
        if (heroPlayer != null) {
            currentPositionMs = heroPlayer.getCurrentPositionMs();
            bufferedPositionMs = heroPlayer.getBufferedPositionMs();
        } else {
            currentPositionMs = -1;
            bufferedPositionMs = -1;
        }
        this.mVideoStateBasedLogger.logFinishedPlayingEvent(new FinishedPlayingLogEvent(currentPositionMs, bufferedPositionMs, new StallLogging(new StallSessionInfo(heroStallSummary.totalStallTimeMs, heroStallSummary.totalStallCount, heroStallSummary.totalStallCount200Ms), null, Collections.emptyList(), servicePlayerState.isStalling(), null), servicePlayerState.mDroppedFrameCount, servicePlayerState.mRenderedFrameCount, servicePlayerState.mAvgDecodeTimeInMs, servicePlayerState.mAvgRenderTimeInMs, getStreamingFormat(streamingFormat, null), getPlaybackFormatInfo(null), str));
    }

    @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
    public final void onVideoPaused(ServicePlayerState servicePlayerState, LiveState liveState, HeroStallSummary heroStallSummary, long j, Util.StreamingFormat streamingFormat, long j2, String str, String str2, boolean z, String str3) {
        long currentPositionMs;
        long bufferedPositionMs;
        HeroPlayer heroPlayer = this.mHeroPlayer.get();
        if (heroPlayer != null) {
            currentPositionMs = heroPlayer.getCurrentPositionMs();
            bufferedPositionMs = heroPlayer.getBufferedPositionMs();
        } else {
            currentPositionMs = -1;
            bufferedPositionMs = -1;
        }
        this.mVideoStateBasedLogger.logPaused(new PausedLogEvent(currentPositionMs, bufferedPositionMs, new StallLogging(new StallSessionInfo(heroStallSummary.totalStallTimeMs, heroStallSummary.totalStallCount, heroStallSummary.totalStallCount200Ms), null, Collections.emptyList(), servicePlayerState.isStalling(), null), str, str2, servicePlayerState.mDroppedFrameCount, servicePlayerState.mRenderedFrameCount, servicePlayerState.mAvgDecodeTimeInMs, servicePlayerState.mAvgRenderTimeInMs, getStreamingFormat(streamingFormat, null), getPlaybackFormatInfo(null), str3));
    }

    @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
    public final void onVideoCancelled(ServicePlayerState servicePlayerState, LiveState liveState, String str, String str2, String str3, long j, boolean z, String str4) {
        this.mStallTimeCalculation.end();
        this.mVideoStateBasedLogger.logCancelledRequestedPlaying(new CancelledRequestedPlayingLogEvent(servicePlayerState, str, str2, str3, getStallLogging(null), getStreamingFormat(getStreamingFormat(null, servicePlayerState), null), str4));
    }

    @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
    public final void onPlaybackError(ServicePlayerState servicePlayerState, LiveState liveState, HeroStallSummary heroStallSummary, VideoErrorInfo videoErrorInfo, String str) {
        this.mVideoStateBasedLogger.logError(new ErrorLogEvent(servicePlayerState, liveState, heroStallSummary, videoErrorInfo, str, getStreamingFormat(null, servicePlayerState), str));
    }

    @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
    public final void onWarn(VideoErrorInfo videoErrorInfo) {
        this.mVideoStateBasedLogger.logPlayerWarning(new PlayerWarningLogEvent(videoErrorInfo, getPlayerSessionId()));
    }

    private static boolean shouldLogStarted(String str, boolean z) {
        boolean z2;
        if (str == null) {
            return false;
        }
        synchronized (sWatchedVideos) {
            z2 = sWatchedVideos.get(str) == null;
            if (z) {
                sWatchedVideos.put(str, str);
            }
        }
        return z2;
    }

    private VideoPlayRequest getVideoPlayRequest() {
        HeroPlayer heroPlayer = this.mHeroPlayer.get();
        if (heroPlayer != null) {
            return heroPlayer.mInternal.mPlayRequest;
        }
        return null;
    }

    private String getVideoId() {
        VideoPlayRequest videoPlayRequest = getVideoPlayRequest();
        if (videoPlayRequest != null) {
            return videoPlayRequest.mVideoSource.mVideoId;
        }
        return null;
    }

    private Util.StreamingFormat getStreamingFormat(Util.StreamingFormat streamingFormat, ServicePlayerState servicePlayerState) {
        VideoPlayRequest videoPlayRequest = getVideoPlayRequest();
        if (videoPlayRequest != null) {
            int i = AnonymousClass1.$SwitchMap$com$facebook$video$heroplayer$ipc$VideoSource$VideoType[videoPlayRequest.mVideoSource.mVideoType.ordinal()];
            if (i == 1) {
                return Util.StreamingFormat.PROGRESSIVE_DOWNLOAD;
            }
            if (i == 2) {
                return Util.StreamingFormat.DASH;
            }
            if (i == 3) {
                return Util.StreamingFormat.DASH_LIVE;
            }
            return Util.StreamingFormat.UNKNOWN;
        }
        if (servicePlayerState != null && servicePlayerState.mStreamingFormat != null) {
            try {
                return Util.StreamingFormat.valueOf(servicePlayerState.mStreamingFormat);
            } catch (IllegalArgumentException | NullPointerException unused) {
            }
        }
        return streamingFormat != null ? streamingFormat : Util.StreamingFormat.UNKNOWN;
    }

    /* renamed from: com.facebook.video.heroplayer.client.VideoStateLoggingDispatcher$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$facebook$video$heroplayer$ipc$VideoSource$VideoType = new int[VideoSource.VideoType.values().length];

        static {
            try {
                $SwitchMap$com$facebook$video$heroplayer$ipc$VideoSource$VideoType[VideoSource.VideoType.PROGRESSIVE.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$facebook$video$heroplayer$ipc$VideoSource$VideoType[VideoSource.VideoType.DASH_VOD.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$facebook$video$heroplayer$ipc$VideoSource$VideoType[VideoSource.VideoType.DASH_LIVE.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static void logWarn(String str, String str2) {
        Util.logDebug(str, str2, new Object[0]);
    }

    private static MediaFormat getMediaFormatFrom(ParcelableFormat parcelableFormat) {
        if (parcelableFormat == null) {
            return null;
        }
        return new MediaFormat(parcelableFormat.id, parcelableFormat.mimeType, parcelableFormat.bitrate, parcelableFormat.fbQualityLabel, parcelableFormat.height, parcelableFormat.width);
    }

    private PlaybackFormatInfo getPlaybackFormatInfo(MediaFormat mediaFormat) {
        return new PlaybackFormatInfo(getMediaFormatFrom(this.currentVideoFormat), getMediaFormatFrom(this.currentAudioFormat), mediaFormat, this.currentVideoDashStreamInfo, this.currentAudioDashStreamInfo);
    }

    private String getPlayerSessionId() {
        VideoPlayRequest videoPlayRequest = getVideoPlayRequest();
        if (videoPlayRequest != null) {
            return videoPlayRequest.mSessionId;
        }
        return null;
    }

    @Override // com.facebook.video.heroplayer.client.HeroPlayerListener
    public final void onDownstreamFormatChanged(ParcelableFormat parcelableFormat, long j, String str, List<String> list) {
        Util.StreamingFormat streamingFormat = getStreamingFormat(null, null);
        String str2 = parcelableFormat.mimeType;
        boolean z = str2 != null && str2.contains("video");
        boolean z2 = str2 != null && str2.contains("audio");
        if (z || z2) {
            this.mVideoStateBasedLogger.logRepresentationEnded(new RepresentationEndedLogEvent((int) j, getPlaybackFormatInfo(getMediaFormatFrom(parcelableFormat)), streamingFormat, getPlayerSessionId()));
            if (z) {
                this.currentVideoFormat = parcelableFormat;
            }
            if (z2) {
                this.currentAudioFormat = parcelableFormat;
            }
        }
    }
}
