package com.facebook.video.heroplayer.client;

import com.facebook.video.heroplayer.common.HeroStallSummary;
import com.facebook.video.heroplayer.common.Util;
import com.facebook.video.heroplayer.common.VideoErrorInfo;
import com.facebook.video.heroplayer.ipc.LiveState;
import com.facebook.video.heroplayer.ipc.ParcelableCue;
import com.facebook.video.heroplayer.ipc.ParcelableFormat;
import com.facebook.video.heroplayer.ipc.ParcelableTimeRange;
import com.facebook.video.heroplayer.ipc.ServicePlayerState;
import java.util.List;

/* loaded from: classes.dex */
public interface HeroPlayerListener {

    /* renamed from: com.facebook.video.heroplayer.client.HeroPlayerListener$-CC, reason: invalid class name */
    public final /* synthetic */ class CC {
        public static void $default$onImfEventEmsgReceived(HeroPlayerListener heroPlayerListener, byte[] bArr, String str, long j) {
        }

        public static void $default$onStopped(HeroPlayerListener heroPlayerListener) {
        }
    }

    void onAudioDataSummaryUpdated(int i);

    void onAudioFrameChecksum(long j, long j2);

    void onCues(List<ParcelableCue> list);

    void onDecoderInitialized(String str, boolean z, long j);

    void onDecoderPerfReport(int i, int i2, int i3, int i4);

    void onDownstreamFormatChanged(ParcelableFormat parcelableFormat, long j, String str, List<String> list);

    void onDrawnToSurface();

    void onErrorRecoveryAttempt(long j, String str, VideoErrorInfo videoErrorInfo, String str2, String str3);

    void onImfEventEmsgReceived(byte[] bArr, String str, long j);

    void onLatencyJump(long j, long j2, long j3, long j4, String str);

    void onLiveBroadcastInterruptStatusChanged(boolean z);

    void onLiveEmsg(byte[] bArr, String str, long j, long j2);

    void onNewAudioData(byte[] bArr, long j);

    void onPlaybackError(ServicePlayerState servicePlayerState, LiveState liveState, HeroStallSummary heroStallSummary, VideoErrorInfo videoErrorInfo, String str);

    void onPlaybackSpeedChanged(float f, long j, ServicePlayerState servicePlayerState);

    void onPrepared(long j, String str);

    void onPreparing();

    void onSeeking(long j);

    void onSpatialAudioBufferUnderrun(int i);

    void onStartBuffering(ServicePlayerState servicePlayerState, LiveState liveState, boolean z, boolean z2, long j, String str);

    void onStopBuffering(long j, boolean z, boolean z2);

    void onStopped();

    void onStreamDryoutStatusChanged(boolean z);

    void onTimestampGapsChanged(List<ParcelableTimeRange> list);

    void onTrackSelectionFallback(ParcelableFormat parcelableFormat, ParcelableFormat parcelableFormat2, long j, String str, List<String> list, String str2, VideoErrorInfo videoErrorInfo);

    void onVideoCancelled(ServicePlayerState servicePlayerState, LiveState liveState, String str, String str2, String str3, long j, boolean z, String str4);

    void onVideoComplete(ServicePlayerState servicePlayerState, LiveState liveState, HeroStallSummary heroStallSummary, Util.StreamingFormat streamingFormat, boolean z, boolean z2, String str);

    void onVideoEncodedFrameDataReceived(String str, String str2);

    void onVideoPaused(ServicePlayerState servicePlayerState, LiveState liveState, HeroStallSummary heroStallSummary, long j, Util.StreamingFormat streamingFormat, long j2, String str, String str2, boolean z, String str3);

    void onVideoRequestedPlaying();

    void onVideoServiceConnected();

    void onVideoSizeChanged(int i, int i2, float f);

    void onVideoStartedPlaying(ServicePlayerState servicePlayerState, LiveState liveState, boolean z, boolean z2, String str, String str2, long j, String str3, String str4, String str5);

    void onVisualPlayStateChanged(boolean z, boolean z2);

    void onVolumeChanged(float f);

    void onWarn(VideoErrorInfo videoErrorInfo);
}
