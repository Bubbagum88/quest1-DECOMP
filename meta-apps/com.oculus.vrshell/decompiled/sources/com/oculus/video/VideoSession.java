package com.oculus.video;

import android.graphics.Rect;
import android.os.Handler;
import android.text.TextUtils;
import android.util.Log;
import android.view.Surface;
import com.oculus.video.VideoPlayer;
import com.oculus.video.metadata.CameraMotionData;
import com.oculus.video.projection.VideoProjection;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class VideoSession implements VideoPlayer.EventListener {
    static final /* synthetic */ boolean $assertionsDisabled = false;
    static final String TAG = "VideoSession";
    boolean didStartPlayback;
    EventListener eventListener;
    boolean isSeeking;
    boolean needsFallbackPlayer;
    boolean playWhenReady;
    Handler playbackHandler;
    VideoPlayer player;
    final Settings playerSettings;
    final long sessionId;
    Video sessionVideo;
    VideoInfoExtractor videoInfoExtractor;
    Surface videoSurface;

    interface EventListener {
        String getStringPreference(String str);

        Surface getSubtitleSurface(VideoSession videoSession);

        String getUserAgent();

        void onAdaptivePlaylistUpdate(VideoSession videoSession, Map<String, Object> map, List<Map<String, Object>> list);

        void onAudioFormatChanged(VideoSession videoSession, String str, String str2, String str3);

        void onBuffering(VideoSession videoSession);

        void onCameraMotionData(VideoSession videoSession, CameraMotionData cameraMotionData);

        void onDroppedFrames(VideoSession videoSession, long j, long j2, long j3, long j4);

        void onError(VideoSession videoSession, Exception exc);

        void onExtractProjectionMetadata(VideoSession videoSession, VideoProjection videoProjection);

        void onFinish(VideoSession videoSession);

        void onHttpConnect(VideoSession videoSession, String str, String str2, String str3, int i, long j);

        void onReady(VideoSession videoSession);

        void onRelease(VideoSession videoSession);

        void onSeekComplete(VideoSession videoSession);

        void onStartVideo(VideoSession videoSession);

        void onStopBuffering(VideoSession videoSession);

        void onStreamingSample(VideoSession videoSession, long j, long j2, long j3, long j4);

        void onTimelineChanged(VideoSession videoSession, long j, long j2, boolean z, boolean z2);

        void onVideoFormatChanged(VideoSession videoSession, String str, int i, int i2, float f, int i3, VideoProjection videoProjection, float f2, int i4, String str2, String str3, double d);

        void onVideoPrepared(VideoSession videoSession, boolean z);

        void onVideoSizeChanged(VideoSession videoSession, int i, int i2, float f, Rect rect);

        void setStringPreference(String str, String str2);
    }

    VideoSession(long j, Settings settings, Handler handler, EventListener eventListener) {
        Log.d(TAG, j + " - created");
        this.sessionId = j;
        this.playerSettings = settings;
        this.playbackHandler = handler;
        this.eventListener = eventListener;
        this.isSeeking = false;
        this.needsFallbackPlayer = false;
        this.didStartPlayback = false;
    }

    final boolean isPlaying() {
        VideoPlayer videoPlayer = this.player;
        return videoPlayer != null && videoPlayer.isPlaying();
    }

    final int getPosition() {
        VideoPlayer videoPlayer = this.player;
        if (videoPlayer != null) {
            return (int) videoPlayer.getCurrentPositionMs();
        }
        return 0;
    }

    final boolean selectSubtitle(String str) {
        String next;
        boolean z;
        if (this.player == null) {
            return false;
        }
        String str2 = null;
        if (!TextUtils.isEmpty(str)) {
            JSONObject subtitleTracks = this.sessionVideo.getSubtitleTracks();
            if (subtitleTracks == null) {
                next = null;
                z = false;
                if (z) {
                }
                return false;
            }
            Iterator<String> itKeys = subtitleTracks.keys();
            while (itKeys.hasNext()) {
                try {
                    next = itKeys.next();
                } catch (JSONException unused) {
                }
                if (subtitleTracks.getString(next).equals(str)) {
                    z = true;
                    break;
                }
            }
            next = null;
            z = false;
            if (z || TextUtils.isEmpty(next)) {
                return false;
            }
            str2 = next;
        }
        Log.d(TAG, this.sessionId + " - selectSubtitle: language=" + str);
        return this.player.selectSubtitle(str2);
    }

    final boolean selectVideoTrack(int i) throws JSONException {
        if (this.player == null) {
            return false;
        }
        String string = null;
        if (i == -1) {
            string = "";
        } else {
            JSONObject videoTracks = this.sessionVideo.getVideoTracks();
            if (videoTracks == null || !videoTracks.has(Integer.toString(i))) {
                return false;
            }
            try {
                JSONObject jSONObject = new JSONObject(videoTracks.getString(Integer.toString(i)));
                if (!jSONObject.has("Id")) {
                    return false;
                }
                string = jSONObject.getString("Id");
            } catch (JSONException unused) {
            }
        }
        Log.d(TAG, this.sessionId + " - select video track: " + string);
        return this.player.selectVideoTrack(string);
    }

    @Override // com.oculus.video.VideoPlayer.EventListener
    public final void onStartVideo() {
        this.eventListener.onStartVideo(this);
    }

    @Override // com.oculus.video.VideoPlayer.EventListener
    public final void onReady() {
        Log.d(TAG, this.sessionId + " - onReady");
        this.didStartPlayback = true;
        this.eventListener.onReady(this);
    }

    @Override // com.oculus.video.VideoPlayer.EventListener
    public final void onFinish() {
        Log.d(TAG, this.sessionId + " - onFinish");
        if (this.isSeeking) {
            this.isSeeking = false;
            this.eventListener.onSeekComplete(this);
        }
        this.eventListener.onFinish(this);
    }

    @Override // com.oculus.video.VideoPlayer.EventListener
    public final void onRelease() {
        Log.d(TAG, this.sessionId + " - onRelease");
        this.eventListener.onRelease(this);
        this.player = null;
    }

    @Override // com.oculus.video.VideoPlayer.EventListener
    public final void onBuffering() {
        Log.d(TAG, this.sessionId + " - onBuffering");
        this.eventListener.onBuffering(this);
    }

    @Override // com.oculus.video.VideoPlayer.EventListener
    public final void onStopBuffering() {
        Log.d(TAG, this.sessionId + " - onStopBuffering");
        this.eventListener.onStopBuffering(this);
    }

    @Override // com.oculus.video.VideoPlayer.EventListener
    public final void onError(Exception exc) {
        Log.d(TAG, this.sessionId + " - onError", exc);
        if (this.isSeeking) {
            this.isSeeking = false;
            this.eventListener.onSeekComplete(this);
        }
        this.eventListener.onError(this, exc);
    }

    @Override // com.oculus.video.VideoPlayer.EventListener
    public final void onSeekProcessed() {
        Log.d(TAG, this.sessionId + " - onSeekProcessed");
        if (this.isSeeking) {
            this.isSeeking = false;
            this.eventListener.onSeekComplete(this);
        } else {
            Log.w(TAG, "Unidentified Seek Processed!");
        }
    }

    @Override // com.oculus.video.VideoPlayer.EventListener
    public final void onTimelineChanged(long j, long j2, boolean z, boolean z2) {
        String str = TAG;
        StringBuilder sb = new StringBuilder();
        sb.append(this.sessionId);
        sb.append(" - onTimelineChanged: duration=");
        sb.append(j);
        sb.append(", position=");
        sb.append(j2);
        sb.append(", isSeekable=");
        sb.append(z ? "true" : "false");
        sb.append(", isLive=");
        sb.append(z2 ? "true" : "false");
        Log.d(str, sb.toString());
        this.eventListener.onTimelineChanged(this, j, j2, z, z2);
    }

    @Override // com.oculus.video.VideoPlayer.EventListener
    public final void onVideoFormatChanged(String str, int i, int i2, float f, int i3, VideoProjection videoProjection, float f2, int i4, String str2, String str3, double d) {
        Log.d(TAG, this.sessionId + " - onVideoFormatChanged: formatId=" + str + ", width=" + i + ", height=" + i2 + ", pixelWidthHeightRatio=" + f + ", rotationDegrees=" + i3 + ", frameRate=" + f2 + ", bitrate=" + i4 + ", videoMimeType=" + str2 + ", videoRendererName=" + str3 + ", VQM=" + d);
        this.eventListener.onVideoFormatChanged(this, str, i, i2, f, i3, videoProjection, f2, i4, str2, str3, d);
    }

    @Override // com.oculus.video.VideoPlayer.EventListener
    public final void onAudioFormatChanged(String str, String str2, String str3) {
        Log.d(TAG, this.sessionId + " - onAudioFormatChanged: formatId=" + str + ", audioMimeType=" + str2 + ", rendererName=" + str3);
        this.eventListener.onAudioFormatChanged(this, str, str2, str3);
    }

    @Override // com.oculus.video.VideoPlayer.EventListener
    public final void onVideoSizeChanged(int i, int i2, float f, Rect rect) {
        Log.d(TAG, this.sessionId + " - onVideoSizeChanged: width=" + i + ", height=" + i2);
        this.eventListener.onVideoSizeChanged(this, i, i2, f, rect);
    }

    @Override // com.oculus.video.VideoPlayer.EventListener
    public final void onCameraMotionData(CameraMotionData cameraMotionData) {
        this.eventListener.onCameraMotionData(this, cameraMotionData);
    }

    @Override // com.oculus.video.VideoPlayer.EventListener
    public final void onStreamingSample(long j, long j2, long j3, long j4) {
        Log.v(TAG, this.sessionId + " - onStreamingSample: bytesStreamed=" + j + ", bitrate=" + j2 + ", bufferLengthMs=" + j3 + ", elapsedMs=" + j4);
        this.eventListener.onStreamingSample(this, j, j2, j3, j4);
    }

    @Override // com.oculus.video.VideoPlayer.EventListener
    public final void onDroppedFrames(long j, long j2, long j3, long j4) {
        Log.v(TAG, this.sessionId + " - onDroppedFrames: elapsedTimeMs=" + j + ", delayedCount=" + j2 + ", unconsumedCount=" + j3 + ", decodedFrameCount=" + j4);
        this.eventListener.onDroppedFrames(this, j, j2, j3, j4);
    }

    @Override // com.oculus.video.VideoPlayer.EventListener
    public final void onHttpConnect(String str, String str2, String str3, int i, long j) {
        Log.v(TAG, this.sessionId + " - onHttpConnect: uri=" + str + ", ipAddress=" + str2 + ", method=" + str3 + ", responseCode=" + i + ", responseTimeMs=" + j);
        this.eventListener.onHttpConnect(this, str, str2, str3, i, j);
    }

    @Override // com.oculus.video.VideoPlayer.EventListener
    public final void onAdaptivePlaylistUpdate(Map<String, Object> map, List<Map<String, Object>> list) {
        this.eventListener.onAdaptivePlaylistUpdate(this, map, list);
    }

    @Override // com.oculus.video.VideoPlayer.EventListener
    public final void onExtractProjectionMetadata(VideoProjection videoProjection) {
        this.eventListener.onExtractProjectionMetadata(this, videoProjection);
    }

    @Override // com.oculus.video.VideoPlayer.EventListener
    public final Surface getSubtitleSurface() {
        return this.eventListener.getSubtitleSurface(this);
    }

    @Override // com.oculus.video.VideoPlayer.EventListener
    public final String getStringPreference(String str) {
        EventListener eventListener = this.eventListener;
        if (eventListener != null) {
            return eventListener.getStringPreference(str);
        }
        return null;
    }

    @Override // com.oculus.video.VideoPlayer.EventListener
    public final String getUserAgent() {
        EventListener eventListener = this.eventListener;
        if (eventListener != null) {
            return eventListener.getUserAgent();
        }
        return null;
    }

    @Override // com.oculus.video.VideoPlayer.EventListener
    public final void setStringPreference(String str, String str2) {
        EventListener eventListener = this.eventListener;
        if (eventListener != null) {
            eventListener.setStringPreference(str, str2);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:53:0x00b5 A[Catch: JSONException -> 0x010a, TryCatch #0 {JSONException -> 0x010a, blocks: (B:3:0x0006, B:5:0x0018, B:15:0x003a, B:17:0x0042, B:18:0x0044, B:20:0x0048, B:22:0x004c, B:32:0x0064, B:38:0x0073, B:39:0x007a, B:40:0x0081, B:42:0x0085, B:44:0x0098, B:53:0x00b5, B:57:0x00c0, B:59:0x00c4, B:60:0x00cc, B:62:0x00d4, B:64:0x00d8, B:46:0x00a9, B:48:0x00ad, B:65:0x00e0, B:67:0x00eb, B:69:0x00f0, B:68:0x00ee, B:70:0x00f4, B:72:0x00ff, B:74:0x0104, B:73:0x0102, B:75:0x0107), top: B:79:0x0006 }] */
    /* JADX WARN: Removed duplicated region for block: B:60:0x00cc A[Catch: JSONException -> 0x010a, TryCatch #0 {JSONException -> 0x010a, blocks: (B:3:0x0006, B:5:0x0018, B:15:0x003a, B:17:0x0042, B:18:0x0044, B:20:0x0048, B:22:0x004c, B:32:0x0064, B:38:0x0073, B:39:0x007a, B:40:0x0081, B:42:0x0085, B:44:0x0098, B:53:0x00b5, B:57:0x00c0, B:59:0x00c4, B:60:0x00cc, B:62:0x00d4, B:64:0x00d8, B:46:0x00a9, B:48:0x00ad, B:65:0x00e0, B:67:0x00eb, B:69:0x00f0, B:68:0x00ee, B:70:0x00f4, B:72:0x00ff, B:74:0x0104, B:73:0x0102, B:75:0x0107), top: B:79:0x0006 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    void onVideoPrepared(com.oculus.video.Video r19, boolean r20) {
        /*
            Method dump skipped, instructions count: 305
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.video.VideoSession.onVideoPrepared(com.oculus.video.Video, boolean):void");
    }
}
