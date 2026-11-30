package com.facebook.video.heroplayer.common.oculus;

import android.graphics.Rect;
import android.view.Surface;
import java.util.List;
import java.util.Map;

/* loaded from: classes.dex */
public interface VrVideoPlayerListener {
    String getStringPreference(String str);

    Surface getSubtitleSurface();

    String getUserAgent();

    void onAdaptivePlaylistUpdate(Map<String, Object> map, List<Map<String, Object>> list);

    void onAudioFormatChanged(String str, String str2, String str3);

    void onBuffering();

    void onCameraMotionData(long j, float[] fArr);

    void onDroppedFrames(long j, long j2, long j3, long j4);

    void onError(Exception exc);

    void onExtractProjectionMetadata(VideoProjection videoProjection);

    void onFinish();

    void onReady();

    void onRelease();

    void onSeekProcessed();

    void onStopBuffering();

    void onStreamingSample(long j, long j2, long j3, long j4);

    void onTimelineChanged(long j, long j2, boolean z, boolean z2);

    void onVideoFormatChanged(String str, int i, int i2, float f, int i3, VideoProjection videoProjection, float f2, int i4, String str2, String str3, double d);

    void onVideoSizeChanged(int i, int i2, float f, Rect rect);

    void setStringPreference(String str, String str2);
}
