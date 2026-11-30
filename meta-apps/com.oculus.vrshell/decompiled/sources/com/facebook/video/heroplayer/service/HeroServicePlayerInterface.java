package com.facebook.video.heroplayer.service;

import android.os.ResultReceiver;
import android.view.Surface;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.ipc.DeviceOrientationFrame;
import com.facebook.video.heroplayer.ipc.SpatialAudioFocusParams;
import com.facebook.video.heroplayer.ipc.VideoPlayRequest;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface HeroServicePlayerInterface {
    void convertStereoToMono(boolean z);

    void enableVideoTrack(boolean z);

    long getCurrentEpochTimePositionMs();

    long getId();

    long getLastPresentationTimeUs();

    Surface getSurface();

    VideoPlayRequest getVideoPlayRequest();

    void onBeforeRender(long j);

    void onRender(boolean z);

    void pause(boolean z, String str);

    void pauseAndMoveToWarmup(boolean z);

    void play(long j, boolean z);

    void preSeekTo(long j);

    void prepareAndMayPlay(VideoPlayRequest videoPlayRequest, boolean z, float f, boolean z2, boolean z3);

    void releaseSurface(ResultReceiver resultReceiver);

    void reset();

    void retry();

    void seekTo(long j, long j2, boolean z);

    boolean selectSubtitle(String str);

    boolean selectVrVideoTrack(String str);

    void setAudioUsage(int i);

    void setCustomQuality(String str);

    void setDeviceOrientationFrame(DeviceOrientationFrame deviceOrientationFrame);

    void setLiveLowLatencyOptimization(boolean z);

    void setLooping(boolean z);

    void setPlaybackSpeed(float f);

    void setRelativePosition(long j);

    void setRewindableVideoMode(boolean z);

    void setSpatialAudioFocus(SpatialAudioFocusParams spatialAudioFocusParams);

    void setStreamLatencyMode(int i);

    void setSurface(Surface surface);

    void setVolume(float f);

    void setWakeLock(boolean z);

    void stop();
}
