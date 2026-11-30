package com.oculus.video.hero;

import android.graphics.Rect;
import android.view.Surface;
import java.util.List;
import java.util.Map;
import org.json.JSONObject;

/* loaded from: classes.dex */
public interface HeroVrVideoPlayer {

    public interface HeroVrEventListener {
        String getStringPreference(String str);

        Surface getSubtitleSurface();

        String getUserAgent();

        void onAdaptivePlaylistUpdate(Map<String, Object> map, List<Map<String, Object>> list);

        void onAudioFormatChanged(String str, String str2, String str3);

        void onBuffering();

        void onCameraMotionData(long j, float[] fArr);

        void onDroppedFrames(long j, long j2, long j3, long j4);

        void onError(Exception exc);

        void onExtractProjectionMetadata(JSONObject jSONObject);

        void onFinish();

        void onReady();

        void onRelease();

        void onSeekProcessed();

        void onStopBuffering();

        void onStreamingSample(long j, long j2, long j3, long j4);

        void onTimelineChanged(long j, long j2, boolean z, boolean z2);

        void onVideoFormatChanged(String str, int i, int i2, float f, int i3, JSONObject jSONObject, float f2, int i4, String str2, String str3, double d);

        void onVideoSizeChanged(int i, int i2, float f, Rect rect);

        void setStringPreference(String str, String str2);
    }

    long getBufferedPositionMs();

    long getCurrentEpochTimePositionMs();

    long getCurrentPositionMs();

    long getLastPresentationTimeUs();

    float getPlaybackSpeed();

    float getVolume();

    boolean isBuffering();

    boolean isMuted();

    boolean isPlaying();

    void onBeforeRender(long j);

    void onRender(boolean z);

    void pause();

    void resume();

    void seekTo(long j);

    boolean selectSubtitle(String str);

    boolean selectVideoTrack(String str);

    void setMute(boolean z);

    boolean setPlaybackSpeed(float f);

    void setVolume(float f);

    void start$a12991(String str, Surface surface, HeroVrEventListener heroVrEventListener);

    void stop();
}
