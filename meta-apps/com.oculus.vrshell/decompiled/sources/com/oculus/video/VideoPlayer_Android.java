package com.oculus.video;

import android.content.Context;
import android.content.SharedPreferences;
import android.graphics.Canvas;
import android.graphics.PorterDuff;
import android.graphics.Rect;
import android.net.Uri;
import android.net.http.HttpResponseCache;
import android.os.Handler;
import android.os.HandlerThread;
import android.text.TextUtils;
import android.util.Log;
import android.view.Surface;
import com.oculus.android.exoplayer2.DefaultLoadControl;
import com.oculus.android.exoplayer2.ExoPlaybackException;
import com.oculus.android.exoplayer2.ExoPlayerFactory;
import com.oculus.android.exoplayer2.Renderer;
import com.oculus.android.exoplayer2.source.MediaSource;
import com.oculus.android.exoplayer2.source.MediaSourceEventListener;
import com.oculus.android.exoplayer2.source.dash.DashMediaSource;
import com.oculus.android.exoplayer2.source.dash.DefaultDashChunkSource;
import com.oculus.android.exoplayer2.source.hls.playlist.HlsPlaylist;
import com.oculus.android.exoplayer2.trackselection.AdaptiveTrackSelection;
import com.oculus.android.exoplayer2.trackselection.DefaultTrackSelector;
import com.oculus.android.exoplayer2.upstream.DataSpec;
import com.oculus.android.exoplayer2.upstream.DefaultBandwidthMeter;
import com.oculus.android.exoplayer2.upstream.DefaultDataSourceFactory;
import com.oculus.android.exoplayer2.upstream.HttpDataSource;
import com.oculus.android.exoplayer2.upstream.ParsingLoadable;
import com.oculus.android.exoplayer2.util.Util;
import com.oculus.video.Settings;
import com.oculus.video.VideoInfoExtractor;
import com.oculus.video.VideoSession;
import com.oculus.video.analytics.VideoPlayerAnalytics;
import com.oculus.video.audio.AudioChannelLayout;
import com.oculus.video.audio.AudioSpatializerController;
import com.oculus.video.extractor.source.OculusExtractorMediaSource;
import com.oculus.video.metadata.CameraMotionData;
import com.oculus.video.projection.ProjectionType;
import com.oculus.video.projection.VideoProjection;
import com.oculus.video.source.dash.OculusDashManifest;
import com.oculus.video.source.dash.OculusDashManifestParser;
import com.oculus.video.source.hls.OculusHlsMediaSource;
import com.oculus.video.source.hls.OculusHlsPlaylistParser;
import com.oculus.video.ui.DebugSurface;
import com.oculus.video.upstream.OculusDataSourceFactory;
import java.io.IOException;
import java.lang.Thread;
import java.net.InetAddress;
import java.net.URL;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import java.util.TreeMap;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class VideoPlayer_Android implements VideoSession.EventListener {
    private static final String TAG = "VideoPlayer_Android";
    private static final String VIDEO_SDK_DEEFAULT_USER_AGENT = "oculus_video_sdk";
    private static final String VIDEO_SDK_PREFERENCE_NAME = "oculus_video_sdk_pref";
    private static final String VIDEO_UPDATE_REASON_AUDIO_METADATA = "AUDIO_METADATA";
    private static final String VIDEO_UPDATE_REASON_PREPARE = "PREPARE";
    private static final String VIDEO_UPDATE_REASON_TIMELINE_METADATA = "TIMELINE_METADATA";
    private static final String VIDEO_UPDATE_REASON_VIDEO_METADATA = "VIDEO_METADATA";
    private final Context context;
    private DebugSurface debugSurface;
    private Map<String, String> dynamicDebugInfo;
    private long nativePtr;
    private SharedPreferences preferences;
    private Map<String, String> staticDebugInfo;
    private VideoPlayerAnalytics videoPlayerAnalytics;
    private Handler videoPlayerHandler;
    private HandlerThread videoPlayerThread;
    private Map<Long, VideoSession> videoSessions = new HashMap();
    private String userAgentString = VIDEO_SDK_DEEFAULT_USER_AGENT;
    private final Settings playerSettings = new Settings();
    private final OculusAudioSpatializerController audioSpatializerController = new OculusAudioSpatializerController(this, 0);

    /* JADX INFO: Access modifiers changed from: private */
    public native float[] nativeGetHeadOrientationMatrix(long j);

    private native Surface nativeGetSubtitleSurface(long j, long j2);

    private native void nativeOnStartBuffering(long j, long j2);

    private native void nativePlaybackFailed(long j, long j2, Throwable th);

    private native void nativePlaybackFinished(long j, long j2);

    private native void nativePlayerReleased(long j, long j2);

    private native void nativeSeekFinished(long j, long j2);

    private native void nativeSetCameraMotion(long j, long j2, long j3, float[] fArr);

    private native void nativeSetVideoSize(long j, long j2, int i, int i2, float f, int i3, int i4, int i5, int i6);

    private native void nativeUpdateVideo(long j, long j2, String str, String str2);

    @Override // com.oculus.video.VideoSession.EventListener
    public void onStartVideo(VideoSession videoSession) {
    }

    public final class OculusDataSpec extends DataSpec {
        public final String ipAddress;

        public OculusDataSpec(DataSpec dataSpec) {
            String hostAddress;
            super(dataSpec.uri, dataSpec.postBody, dataSpec.absoluteStreamPosition, dataSpec.position, dataSpec.length, dataSpec.key, dataSpec.flags);
            try {
                hostAddress = InetAddress.getByName(new URL(dataSpec.uri.toString()).getHost()).getHostAddress();
            } catch (Exception unused) {
                hostAddress = "";
            }
            this.ipAddress = hostAddress;
        }
    }

    class OculusAudioSpatializerController implements AudioSpatializerController {
        Video video;

        private OculusAudioSpatializerController() {
        }

        /* synthetic */ OculusAudioSpatializerController(VideoPlayer_Android videoPlayer_Android, byte b) {
            this();
        }

        @Override // com.oculus.video.audio.AudioSpatializerController
        public final float[] getHeadOrientationMatrix() {
            VideoPlayer_Android videoPlayer_Android = VideoPlayer_Android.this;
            return videoPlayer_Android.nativeGetHeadOrientationMatrix(videoPlayer_Android.nativePtr);
        }

        @Override // com.oculus.video.audio.AudioSpatializerController
        public final boolean getFocusEnabled() {
            Video video = this.video;
            return video != null && video.isSpatialAudioFocusEnabled();
        }

        @Override // com.oculus.video.audio.AudioSpatializerController
        public final float getOffFocusLeveldB() {
            Video video = this.video;
            if (video != null) {
                return (float) video.getSpatialAudioOffFocusLevel();
            }
            return 0.0f;
        }

        @Override // com.oculus.video.audio.AudioSpatializerController
        public final float getFocusWidthDegrees() {
            Video video = this.video;
            if (video != null) {
                return (float) video.getSpatialAudioFocusWidthDegrees();
            }
            return 0.0f;
        }
    }

    public VideoPlayer_Android(Context context, long j) {
        this.nativePtr = 0L;
        this.context = context;
        this.nativePtr = j;
        configureVideoPlayerHandler();
        configurePreferences();
        this.videoPlayerAnalytics = new VideoPlayerAnalytics(context, this.playerSettings, this.videoPlayerHandler);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void configureVideoPlayerHandler() {
        this.videoPlayerThread = new HandlerThread("VideoPlayerThread", 5);
        this.videoPlayerThread.setUncaughtExceptionHandler(new Thread.UncaughtExceptionHandler() { // from class: com.oculus.video.VideoPlayer_Android.1
            @Override // java.lang.Thread.UncaughtExceptionHandler
            public final void uncaughtException(Thread thread, Throwable th) {
                Log.d(VideoPlayer_Android.TAG, "videoPlayerThread.uncaughtException", th);
                try {
                    VideoPlayer_Android.this.videoPlayerThread.quit();
                } catch (Throwable unused) {
                }
                VideoPlayer_Android.this.configureVideoPlayerHandler();
            }
        });
        this.videoPlayerThread.start();
        this.videoPlayerHandler = new Handler(this.videoPlayerThread.getLooper());
    }

    public void shutDown() {
        HttpResponseCache installed = HttpResponseCache.getInstalled();
        if (installed != null) {
            installed.flush();
        }
        this.videoPlayerAnalytics.release();
        this.nativePtr = 0L;
        this.videoPlayerThread.quitSafely();
    }

    public long getNativePtr() {
        return this.nativePtr;
    }

    public void setUserAgent(String str) {
        if (TextUtils.isEmpty(str)) {
            str = VIDEO_SDK_DEEFAULT_USER_AGENT;
        }
        this.userAgentString = str;
    }

    @Override // com.oculus.video.VideoSession.EventListener
    public String getUserAgent() {
        return this.userAgentString;
    }

    public void setMute(long j, boolean z) {
        VideoSession videoSession = this.videoSessions.get(Long.valueOf(j));
        if (videoSession == null) {
            Log.w(TAG, "VideoSession not found in setMute: " + j);
            return;
        }
        if (videoSession.player != null) {
            videoSession.player.setMute(z);
        }
    }

    public boolean isMuted(long j) {
        VideoSession videoSession = this.videoSessions.get(Long.valueOf(j));
        if (videoSession != null) {
            return videoSession.player != null && videoSession.player.isMuted();
        }
        Log.w(TAG, "VideoSession not found in isMuted: " + j);
        return false;
    }

    public void setVolume(long j, float f) {
        VideoSession videoSession = this.videoSessions.get(Long.valueOf(j));
        if (videoSession == null) {
            Log.w(TAG, "VideoSession not found in setVolume: " + j);
            return;
        }
        if (videoSession.player != null) {
            videoSession.player.setVolume(f);
        }
    }

    public float getVolume(long j) {
        VideoSession videoSession = this.videoSessions.get(Long.valueOf(j));
        if (videoSession == null) {
            Log.w(TAG, "VideoSession not found in getVolume: " + j);
            return 0.0f;
        }
        if (videoSession.player != null) {
            return videoSession.player.getVolume();
        }
        return 0.0f;
    }

    public boolean setPlaybackSpeed(long j, float f) {
        boolean playbackSpeed;
        VideoSession videoSession = this.videoSessions.get(Long.valueOf(j));
        if (videoSession == null) {
            Log.w(TAG, "VideoSession not found in setPlaybackSpeed: " + j);
            return false;
        }
        if (videoSession.player == null) {
            playbackSpeed = false;
        } else {
            Log.d(VideoSession.TAG, videoSession.sessionId + " - setPlaybackSpeed: " + f);
            playbackSpeed = videoSession.player.setPlaybackSpeed(f);
        }
        if (!playbackSpeed) {
            return false;
        }
        this.videoPlayerAnalytics.onPlaybackSpeedInfo(j, f);
        return true;
    }

    public float getPlaybackSpeed(long j) {
        VideoSession videoSession = this.videoSessions.get(Long.valueOf(j));
        if (videoSession == null) {
            Log.w(TAG, "VideoSession not found in getPlaybackSpeed: " + j);
            return 1.0f;
        }
        if (videoSession.player != null) {
            return videoSession.player.getPlaybackSpeed();
        }
        return 1.0f;
    }

    public void clearSurface(Surface surface) throws Surface.OutOfResourcesException, IllegalArgumentException {
        if (surface != null) {
            try {
                Canvas canvasLockCanvas = surface.lockCanvas(null);
                canvasLockCanvas.drawColor(0, PorterDuff.Mode.CLEAR);
                surface.unlockCanvasAndPost(canvasLockCanvas);
            } catch (Exception unused) {
            }
        }
    }

    public void setDebugSurface(long j, Surface surface) throws Surface.OutOfResourcesException, IllegalArgumentException {
        if (surface != null) {
            this.debugSurface = new DebugSurface(surface);
            if (this.staticDebugInfo == null) {
                this.staticDebugInfo = new TreeMap();
            }
            if (this.dynamicDebugInfo == null) {
                this.dynamicDebugInfo = new TreeMap();
            }
            boolean z = !isPlaying(j);
            this.debugSurface.setContent(z ? this.staticDebugInfo : this.dynamicDebugInfo, z);
            return;
        }
        this.debugSurface = null;
    }

    public void prepareVideo(long j, String str) throws Surface.OutOfResourcesException, IllegalArgumentException {
        if (this.videoSessions.get(Long.valueOf(j)) != null) {
            Log.w(TAG, "VideoSession already exists: " + j);
            return;
        }
        try {
            final VideoSession videoSession = new VideoSession(j, this.playerSettings, this.videoPlayerHandler, this);
            this.videoSessions.put(Long.valueOf(j), videoSession);
            if (this.staticDebugInfo != null) {
                this.staticDebugInfo.clear();
            }
            if (this.dynamicDebugInfo != null) {
                this.dynamicDebugInfo.clear();
            }
            if (this.debugSurface != null) {
                this.debugSurface.setContent(null, false);
            }
            final Video video = new Video(str);
            this.videoPlayerAnalytics.onExtractProjectionMetadata(j, video.projectionMetadata);
            final Context context = this.context;
            int iInferContentType = Util.inferContentType(video.videoUri);
            boolean z = iInferContentType == 3 && video.dashManifest == null && TextUtils.isEmpty(video.getDrmProxyUrl()) && !video.getProvider().equalsIgnoreCase("phone");
            Log.d(VideoSession.TAG, videoSession.sessionId + " - prepareVideo: url=" + video.getVideoUrl());
            if (!z && !(video.dashManifest instanceof OculusDashManifest) && iInferContentType != 2 && iInferContentType != 0) {
                videoSession.onVideoPrepared(video, false);
                return;
            }
            if (video.isLcevcMedia()) {
                Log.d(VideoSession.TAG, "Use LCEVC Codec, skipping video info extraction");
                videoSession.onVideoPrepared(video, true);
            } else {
                videoSession.playbackHandler.post(new Runnable() { // from class: com.oculus.video.VideoSession.1
                    @Override // java.lang.Runnable
                    public final void run() {
                        MediaSource mediaSourceCreateMediaSource;
                        VideoSession.this.videoInfoExtractor = new VideoInfoExtractor(video);
                        VideoInfoExtractor videoInfoExtractor = VideoSession.this.videoInfoExtractor;
                        Context context2 = context;
                        Handler handler = VideoSession.this.playbackHandler;
                        VideoInfoExtractor.Listener listener = new VideoInfoExtractor.Listener() { // from class: com.oculus.video.VideoSession.1.1
                            @Override // com.oculus.video.VideoInfoExtractor.Listener
                            public final void onFinish(boolean z2) {
                                VideoSession.this.onVideoPrepared(video, z2);
                                VideoSession.this.videoInfoExtractor = null;
                            }
                        };
                        if (!VideoInfoExtractor.$assertionsDisabled && context2 == null) {
                            throw new AssertionError();
                        }
                        if (!VideoInfoExtractor.$assertionsDisabled && handler == null) {
                            throw new AssertionError();
                        }
                        videoInfoExtractor.listener = listener;
                        if (!VideoInfoExtractor.$assertionsDisabled && videoInfoExtractor.extractorPlayer != null) {
                            throw new AssertionError();
                        }
                        videoInfoExtractor.extractorPlayer = ExoPlayerFactory.newInstance(new Renderer[]{videoInfoExtractor.noOpRenderer}, new DefaultTrackSelector(new AdaptiveTrackSelection.Factory(new DefaultBandwidthMeter())), new DefaultLoadControl());
                        videoInfoExtractor.extractorPlayer.addListener(videoInfoExtractor.playerEventListener);
                        videoInfoExtractor.extractorPlayer.setPlayWhenReady(false);
                        OculusDataSourceFactory oculusDataSourceFactory = new OculusDataSourceFactory(context2, null, new DefaultDataSourceFactory(context2, "oculus_video_sdk"), null);
                        if (videoInfoExtractor.video.dashManifest != null) {
                            mediaSourceCreateMediaSource = new DashMediaSource.Factory(new DefaultDashChunkSource.Factory(oculusDataSourceFactory), null).createMediaSource(videoInfoExtractor.video.dashManifest, (Handler) null, (MediaSourceEventListener) null);
                        } else {
                            int iInferContentType2 = Util.inferContentType(videoInfoExtractor.video.videoUri);
                            if (iInferContentType2 == 0) {
                                mediaSourceCreateMediaSource = new DashMediaSource.Factory(new DefaultDashChunkSource.Factory(oculusDataSourceFactory), oculusDataSourceFactory).setManifestParser(new OculusDashManifestParser()).createMediaSource(videoInfoExtractor.video.videoUri, handler, (MediaSourceEventListener) null);
                            } else if (iInferContentType2 == 2) {
                                mediaSourceCreateMediaSource = new OculusHlsMediaSource.Factory(oculusDataSourceFactory).setPlaylistParser((ParsingLoadable.Parser<HlsPlaylist>) new OculusHlsPlaylistParser(videoInfoExtractor.video.getAes128Key(), videoInfoExtractor.video.getAes128Iv())).createMediaSource(videoInfoExtractor.video.videoUri, handler, null, null);
                            } else {
                                videoInfoExtractor.oculusExtractorsFactory.extractorEventListener = videoInfoExtractor.extractorListener;
                                mediaSourceCreateMediaSource = new OculusExtractorMediaSource(context2, videoInfoExtractor.video.videoUri, oculusDataSourceFactory, videoInfoExtractor.oculusExtractorsFactory, handler);
                            }
                        }
                        videoInfoExtractor.extractorPlayer.prepare(mediaSourceCreateMediaSource);
                    }
                });
            }
        } catch (JSONException e) {
            nativePlaybackFailed(this.nativePtr, j, e);
        }
    }

    public void startVideo(long j, final boolean z, final Surface surface) {
        final VideoSession videoSession = this.videoSessions.get(Long.valueOf(j));
        if (videoSession == null) {
            Log.w(TAG, "VideoSession not found in startVideo:: " + j);
            return;
        }
        try {
            Video video = videoSession.sessionVideo;
            Settings settings = videoSession.playerSettings;
            this.audioSpatializerController.video = video;
            final VideoPlayer videoPlayerConfigureOculusPlayer = configureOculusPlayer(videoSession, video, settings);
            if (!VideoSession.$assertionsDisabled && videoSession.sessionVideo == null) {
                throw new AssertionError();
            }
            if (!VideoSession.$assertionsDisabled && videoPlayerConfigureOculusPlayer == null) {
                throw new AssertionError();
            }
            if (!VideoSession.$assertionsDisabled && surface == null) {
                throw new AssertionError();
            }
            videoSession.playbackHandler.post(new Runnable() { // from class: com.oculus.video.VideoSession.2
                @Override // java.lang.Runnable
                public final void run() {
                    Log.d(VideoSession.TAG, VideoSession.this.sessionId + " - startVideo: player=" + videoPlayerConfigureOculusPlayer.getName() + ", playWhenReady=" + z);
                    VideoSession videoSession2 = VideoSession.this;
                    videoSession2.playWhenReady = z;
                    videoSession2.videoSurface = surface;
                    videoSession2.player = videoPlayerConfigureOculusPlayer;
                    videoSession2.needsFallbackPlayer = false;
                    videoSession2.player.start(VideoSession.this.sessionVideo, z, VideoSession.this.videoSurface, VideoSession.this);
                }
            });
        } catch (Exception e) {
            onError(videoSession, e);
        }
    }

    public void stopVideo(long j) {
        final VideoSession videoSession = this.videoSessions.get(Long.valueOf(j));
        if (videoSession == null) {
            Log.w(TAG, "VideoSession not found in stopVideo: " + j);
            return;
        }
        videoSession.playbackHandler.post(new Runnable() { // from class: com.oculus.video.VideoSession.3
            @Override // java.lang.Runnable
            public final void run() {
                if (VideoSession.this.player == null) {
                    return;
                }
                Log.d(VideoSession.TAG, VideoSession.this.sessionId + " - stopVideo");
                VideoSession.this.player.stop();
            }
        });
    }

    public void releaseVideo(long j) {
        if (this.videoSessions.get(Long.valueOf(j)) == null) {
            Log.w(TAG, "VideoSession not found in releaseVideo: " + j);
            return;
        }
        Log.d("VideoSession", j + " - deleted");
        this.videoSessions.remove(Long.valueOf(j));
        this.audioSpatializerController.video = null;
    }

    public void pauseVideo(long j) {
        final VideoSession videoSession = this.videoSessions.get(Long.valueOf(j));
        if (videoSession == null) {
            Log.w(TAG, "VideoSession not found in pauseVideo: " + j);
            return;
        }
        System.currentTimeMillis();
        videoSession.playbackHandler.post(new Runnable() { // from class: com.oculus.video.VideoSession.4
            @Override // java.lang.Runnable
            public final void run() {
                if (VideoSession.this.player == null) {
                    return;
                }
                Log.d(VideoSession.TAG, VideoSession.this.sessionId + " - pauseVideo");
                VideoSession.this.player.pause();
            }
        });
    }

    public void resumeVideo(long j) {
        final VideoSession videoSession = this.videoSessions.get(Long.valueOf(j));
        if (videoSession == null) {
            Log.w(TAG, "VideoSession not found in resumeVideo: " + j);
            return;
        }
        videoSession.playbackHandler.post(new Runnable() { // from class: com.oculus.video.VideoSession.5
            @Override // java.lang.Runnable
            public final void run() {
                if (VideoSession.this.player == null) {
                    return;
                }
                Log.d(VideoSession.TAG, VideoSession.this.sessionId + " - resumeVideo");
                VideoSession.this.player.resume();
            }
        });
    }

    public void updateMediaSessionCustomAction(long j, final String str) {
        final VideoSession videoSession = this.videoSessions.get(Long.valueOf(j));
        if (videoSession == null) {
            Log.w(TAG, "VideoSession not found in resumeVideo: " + j);
            return;
        }
        videoSession.playbackHandler.post(new Runnable() { // from class: com.oculus.video.VideoSession.6
            @Override // java.lang.Runnable
            public final void run() {
                if (VideoSession.this.player == null) {
                    return;
                }
                Log.d(VideoSession.TAG, VideoSession.this.sessionId + " - updateMediaSessionCustomAction - " + str);
                VideoSession.this.player.updateMediaSessionCustomAction(str);
            }
        });
    }

    public void seekVideo(long j, int i) {
        final VideoSession videoSession = this.videoSessions.get(Long.valueOf(j));
        if (videoSession == null) {
            Log.w(TAG, "VideoSession not found in seekVideo: " + j);
            return;
        }
        final long j2 = i;
        videoSession.playbackHandler.post(new Runnable() { // from class: com.oculus.video.VideoSession.7
            @Override // java.lang.Runnable
            public final void run() {
                if (VideoSession.this.player == null) {
                    return;
                }
                if (j2 == VideoSession.this.getPosition()) {
                    VideoSession.this.eventListener.onSeekComplete(VideoSession.this);
                    return;
                }
                Log.d(VideoSession.TAG, VideoSession.this.sessionId + " - seekTo: position=" + j2);
                VideoSession videoSession2 = VideoSession.this;
                videoSession2.isSeeking = true;
                videoSession2.player.seekTo(j2);
            }
        });
    }

    public boolean selectSubtitle(long j, String str) {
        VideoSession videoSession = this.videoSessions.get(Long.valueOf(j));
        if (videoSession == null) {
            Log.w(TAG, "VideoSession not found in selectSubtitle: " + j);
            return false;
        }
        if (!videoSession.selectSubtitle(str)) {
            return false;
        }
        try {
            JSONArray subtitleMimeTypes = videoSession.sessionVideo.getSubtitleMimeTypes();
            this.videoPlayerAnalytics.onSubtitleInfo(j, subtitleMimeTypes == null ? "" : subtitleMimeTypes.join(","), str, videoSession.sessionVideo.getAvailableSubtitles());
            return true;
        } catch (JSONException unused) {
            Log.w(TAG, "Failed to parse subtitle info");
            return true;
        }
    }

    public boolean selectVideoTrack(long j, int i) {
        VideoSession videoSession = this.videoSessions.get(Long.valueOf(j));
        if (videoSession == null) {
            Log.w(TAG, "VideoSession not found in selectVideoTrack: " + j);
            return false;
        }
        if (!videoSession.selectVideoTrack(i)) {
            return false;
        }
        JSONObject videoTracks = videoSession.sessionVideo.getVideoTracks();
        if (videoTracks == null || videoTracks.length() <= 0) {
            return true;
        }
        this.videoPlayerAnalytics.onVideoTrackInfo(videoSession.sessionId, i, videoTracks.length());
        return true;
    }

    public boolean isPlaying(long j) {
        VideoSession videoSession = this.videoSessions.get(Long.valueOf(j));
        if (videoSession == null) {
            Log.w(TAG, "VideoSession not found in isPlaying: " + j);
            return false;
        }
        return videoSession.isPlaying();
    }

    public boolean isBuffering(long j) {
        VideoSession videoSession = this.videoSessions.get(Long.valueOf(j));
        if (videoSession != null) {
            return videoSession.player != null && videoSession.player.isBuffering();
        }
        Log.w(TAG, "VideoSession not found in isBuffering: " + j);
        return false;
    }

    public int getBufferedPosition(long j) {
        VideoSession videoSession = this.videoSessions.get(Long.valueOf(j));
        if (videoSession == null) {
            Log.w(TAG, "VideoSession not found in getBufferedPosition: " + j);
            return -1;
        }
        if (videoSession.player != null) {
            return (int) videoSession.player.getBufferedPositionMs();
        }
        return -1;
    }

    public int getPosition(long j) {
        VideoSession videoSession = this.videoSessions.get(Long.valueOf(j));
        if (videoSession == null) {
            Log.w(TAG, "VideoSession not found in getPosition: " + j);
            return 0;
        }
        return videoSession.getPosition();
    }

    public long getEpochTimePosition(long j) {
        VideoSession videoSession = this.videoSessions.get(Long.valueOf(j));
        if (videoSession == null) {
            Log.w(TAG, "VideoSession not found in getEpochTimePosition: " + j);
            return 0L;
        }
        if (videoSession.player != null) {
            return videoSession.player.getCurrentEpochTimePositionMs();
        }
        return 0L;
    }

    public void onBeforeRender(long j, long j2) {
        VideoSession videoSession = this.videoSessions.get(Long.valueOf(j));
        if (videoSession == null) {
            Log.w(TAG, "VideoSession not found in onBeforeRender: " + j);
            return;
        }
        if (videoSession.player != null) {
            videoSession.player.onBeforeRender(j2);
        }
    }

    public void onRender(long j, boolean z) {
        VideoSession videoSession = this.videoSessions.get(Long.valueOf(j));
        if (videoSession == null) {
            Log.w(TAG, "VideoSession not found in onRender: " + j);
            return;
        }
        if (videoSession.player != null) {
            videoSession.player.onRender(z);
        }
    }

    public long getLastPresentationTimeUs(long j) {
        VideoSession videoSession = this.videoSessions.get(Long.valueOf(j));
        if (videoSession == null || videoSession.player == null) {
            return -1L;
        }
        return videoSession.player.getLastPresentationTimeUs();
    }

    public void applySetting(String str, boolean z) {
        this.playerSettings.configure(str, z);
    }

    public void setClientAnalyticsData(long j, String str) {
        this.videoPlayerAnalytics.onClientAnalyticsDataUpdate(j, str);
    }

    @Override // com.oculus.video.VideoSession.EventListener
    public String getStringPreference(String str) {
        return this.preferences.getString(str, "");
    }

    @Override // com.oculus.video.VideoSession.EventListener
    public void setStringPreference(String str, String str2) {
        SharedPreferences.Editor editorEdit = this.preferences.edit();
        editorEdit.putString(str, str2);
        editorEdit.apply();
    }

    public Object getVideoPlayerAnalytics() {
        return this.videoPlayerAnalytics;
    }

    private void configurePreferences() {
        this.preferences = this.context.getSharedPreferences(VIDEO_SDK_PREFERENCE_NAME, 0);
    }

    private VideoPlayer configureOculusPlayer(VideoSession videoSession, Video video, Settings settings) throws Exception {
        if (video.isLcevcMedia()) {
            Log.d(TAG, "Using VNovaVideoPlayer");
        }
        boolean zShouldUseHeroPlayer = video.shouldUseHeroPlayer();
        OculusHeroPlayer oculusHeroPlayer = null;
        if (zShouldUseHeroPlayer) {
            Log.d(TAG, "Using OculusHeroPlayer");
            try {
                settings.configure(Settings.Feature.ENABLE_OCULUS_LOAD_CONTROL.name, video.shouldUseOculusLoadControl());
                settings.configure(Settings.Feature.ENABLE_HEROPLAYER_ANALYTICS.name, video.shouldUseHeroPlayerAnalytics());
                settings.configure(Settings.Feature.ENABLE_VIDEO_PLAYBACK_QPL_EVENTS.name, video.shouldEnableVideoPlaybackQplEvents());
                settings.configure(Settings.Feature.ENABLE_HEROPLAYER_MEDIA_SESSION.name, video.getMediaSessionConfig() != null);
                oculusHeroPlayer = new OculusHeroPlayer(this.context, this.audioSpatializerController, this.videoPlayerHandler, videoSession.sessionId, settings, this.videoPlayerAnalytics);
            } catch (Exception e) {
                onError(videoSession, e);
            }
        }
        if (zShouldUseHeroPlayer && oculusHeroPlayer != null) {
            return oculusHeroPlayer;
        }
        Log.d(TAG, "Using OculusExoPlayer");
        return new OculusExoPlayer(this.context, this.audioSpatializerController, this.videoPlayerHandler, settings);
    }

    public static boolean isSideLoaded(String str) {
        Uri uri;
        return (TextUtils.isEmpty(str) || (uri = Uri.parse(str)) == null || !Util.isLocalFileUri(uri)) ? false : true;
    }

    @Override // com.oculus.video.VideoSession.EventListener
    public void onReady(VideoSession videoSession) throws Surface.OutOfResourcesException, IllegalArgumentException {
        if (this.debugSurface != null) {
            boolean z = !videoSession.isPlaying();
            this.debugSurface.setContent(z ? this.staticDebugInfo : this.dynamicDebugInfo, z);
        }
    }

    @Override // com.oculus.video.VideoSession.EventListener
    public void onFinish(VideoSession videoSession) {
        nativePlaybackFinished(this.nativePtr, videoSession.sessionId);
    }

    @Override // com.oculus.video.VideoSession.EventListener
    public void onRelease(VideoSession videoSession) {
        nativePlayerReleased(this.nativePtr, videoSession.sessionId);
    }

    @Override // com.oculus.video.VideoSession.EventListener
    public void onBuffering(VideoSession videoSession) {
        nativeOnStartBuffering(this.nativePtr, videoSession.sessionId);
        this.videoPlayerAnalytics.onBuffering(videoSession.sessionId);
    }

    @Override // com.oculus.video.VideoSession.EventListener
    public void onStopBuffering(VideoSession videoSession) {
        this.videoPlayerAnalytics.onStopBuffering(videoSession.sessionId);
    }

    @Override // com.oculus.video.VideoSession.EventListener
    public void onSeekComplete(VideoSession videoSession) {
        nativeSeekFinished(this.nativePtr, videoSession.sessionId);
    }

    @Override // com.oculus.video.VideoSession.EventListener
    public void onError(VideoSession videoSession, Exception exc) {
        Exception httpDataSourceException;
        videoSession.getPosition();
        if ((exc instanceof ExoPlaybackException) && (exc.getCause() instanceof HttpDataSource.HttpDataSourceException)) {
            HttpDataSource.HttpDataSourceException httpDataSourceException2 = (HttpDataSource.HttpDataSourceException) exc.getCause();
            httpDataSourceException = new HttpDataSource.HttpDataSourceException(httpDataSourceException2.getMessage(), httpDataSourceException2.getCause() instanceof IOException ? (IOException) httpDataSourceException2.getCause() : null, new OculusDataSpec(httpDataSourceException2.dataSpec), httpDataSourceException2.type);
        } else {
            httpDataSourceException = exc;
        }
        nativePlaybackFailed(this.nativePtr, videoSession.sessionId, httpDataSourceException);
    }

    public void onSoftError(VideoSession videoSession, long j, Throwable th) {
        this.videoPlayerAnalytics.onSoftError(videoSession.sessionId, j, th);
    }

    @Override // com.oculus.video.VideoSession.EventListener
    public void onVideoSizeChanged(VideoSession videoSession, int i, int i2, float f, Rect rect) {
        Map<String, String> map = this.staticDebugInfo;
        if (map != null) {
            map.put("Size Width", Integer.toString(i));
            this.staticDebugInfo.put("Size Height", Integer.toString(i2));
        }
        Rect rect2 = rect == null ? new Rect() : rect;
        nativeSetVideoSize(this.nativePtr, videoSession.sessionId, i, i2, f, rect2.top, rect2.left, rect2.bottom, rect2.right);
    }

    @Override // com.oculus.video.VideoSession.EventListener
    public void onCameraMotionData(VideoSession videoSession, CameraMotionData cameraMotionData) {
        nativeSetCameraMotion(this.nativePtr, videoSession.sessionId, cameraMotionData.timeUs, cameraMotionData.data);
    }

    @Override // com.oculus.video.VideoSession.EventListener
    public void onStreamingSample(VideoSession videoSession, long j, long j2, long j3, long j4) {
        this.videoPlayerAnalytics.onStreamingSample(videoSession.sessionId, videoSession.getPosition(), j, j2, j3, j4);
    }

    @Override // com.oculus.video.VideoSession.EventListener
    public void onDroppedFrames(VideoSession videoSession, long j, long j2, long j3, long j4) {
        this.videoPlayerAnalytics.onDroppedFrames(videoSession.sessionId, videoSession.getPosition(), j, j2, j3, j4);
    }

    @Override // com.oculus.video.VideoSession.EventListener
    public void onHttpConnect(VideoSession videoSession, String str, String str2, String str3, int i, long j) {
        this.videoPlayerAnalytics.onHttpConnect(videoSession.sessionId, str, str2, str3, i, j);
    }

    @Override // com.oculus.video.VideoSession.EventListener
    public void onAdaptivePlaylistUpdate(VideoSession videoSession, Map<String, Object> map, List<Map<String, Object>> list) {
        this.videoPlayerAnalytics.onAdaptivePlaylistUpdate(videoSession.sessionId, map, list);
    }

    @Override // com.oculus.video.VideoSession.EventListener
    public void onExtractProjectionMetadata(VideoSession videoSession, VideoProjection videoProjection) {
        this.videoPlayerAnalytics.onExtractProjectionMetadata(videoSession.sessionId, videoProjection);
    }

    @Override // com.oculus.video.VideoSession.EventListener
    public Surface getSubtitleSurface(VideoSession videoSession) {
        return nativeGetSubtitleSurface(this.nativePtr, videoSession.sessionId);
    }

    @Override // com.oculus.video.VideoSession.EventListener
    public void onVideoPrepared(VideoSession videoSession, boolean z) {
        Video video = videoSession.sessionVideo;
        Map<String, String> map = this.staticDebugInfo;
        if (map != null) {
            map.put("Video Uri", video.videoUri.getLastPathSegment());
            VideoProjection videoProjection = video.projectionMetadata;
            this.staticDebugInfo.put("Video Stereo Mode", videoProjection.getStereoModeString());
            this.staticDebugInfo.put("Video Projection", videoProjection.projectionData.projectionType.videoLayout);
        }
        try {
            JSONArray subtitleMimeTypes = video.getSubtitleMimeTypes();
            if (subtitleMimeTypes != null && subtitleMimeTypes.length() > 0) {
                this.videoPlayerAnalytics.onSubtitleInfo(videoSession.sessionId, subtitleMimeTypes.join(","), "", video.getAvailableSubtitles());
            }
        } catch (JSONException unused) {
            Log.w(TAG, "Failed to log subtitle info");
        }
        JSONObject videoTracks = video.getVideoTracks();
        if (videoTracks != null && videoTracks.length() > 0) {
            this.videoPlayerAnalytics.onVideoTrackInfo(videoSession.sessionId, -1, videoTracks.length());
        }
        nativeUpdateVideo(this.nativePtr, videoSession.sessionId, z ? video.toString() : null, VIDEO_UPDATE_REASON_PREPARE);
    }

    @Override // com.oculus.video.VideoSession.EventListener
    public void onTimelineChanged(VideoSession videoSession, long j, long j2, boolean z, boolean z2) {
        Video video = videoSession.sessionVideo;
        if (video == null) {
            return;
        }
        long j3 = 0;
        if (j >= 0) {
            j3 = j;
        }
        try {
            video.put("Duration", j3);
            try {
                video.put("IsSeekable", z);
                video.put("IsLiveMedia", z2);
            } catch (JSONException unused) {
            }
        } catch (JSONException unused2) {
        }
        this.videoPlayerAnalytics.onTimelineChanged(videoSession.sessionId, j, j2);
        nativeUpdateVideo(this.nativePtr, videoSession.sessionId, video.toString(), VIDEO_UPDATE_REASON_TIMELINE_METADATA);
        Map<String, String> map = this.staticDebugInfo;
        if (map != null) {
            map.put("Duration (ms)", Long.toString(j));
            this.staticDebugInfo.put("Is Seekable", Boolean.toString(z));
        }
    }

    private void apply5k360HevcMkvRotationHack(Video video) throws JSONException {
        if (video.videoUri == null) {
            return;
        }
        String lastPathSegment = video.videoUri.getLastPathSegment();
        if (TextUtils.isEmpty(lastPathSegment) || !lastPathSegment.toLowerCase().endsWith("mkv") || !video.getVideoMimeType().equalsIgnoreCase("video/hevc") || video.getInitialHeight() <= 4096 || video.getFrameAspectRatio() > 0.6666667f || video.projectionMetadata.projectionData.projectionType == ProjectionType.UNKNOWN || video.projectionMetadata.projectionData.projectionType == ProjectionType.RECT || video.getFovX() < 270.0d) {
            return;
        }
        video.setFrameRotation(270);
    }

    @Override // com.oculus.video.VideoSession.EventListener
    public void onVideoFormatChanged(VideoSession videoSession, String str, int i, int i2, float f, int i3, VideoProjection videoProjection, float f2, int i4, String str2, String str3, double d) {
        Video video = videoSession.sessionVideo;
        if (video == null) {
            return;
        }
        if (!videoSession.didStartPlayback) {
            try {
                try {
                    Video videoMimeType = video.setInitialWidth(i).setInitialHeight(i2).setFrameRotation(i3).setFrameAspectRatio((i * f) / i2).setFrameRate(f2).setVideoMimeType(str2);
                    if (!TextUtils.isEmpty(str3)) {
                        videoMimeType.put("VideoRendererName", str3);
                    }
                    videoMimeType.setProjectionMetadata(videoProjection);
                    apply5k360HevcMkvRotationHack(video);
                } catch (JSONException unused) {
                }
            } catch (JSONException unused2) {
            }
            this.videoPlayerAnalytics.onSelectProjectionMetadata(videoSession.sessionId, video.projectionMetadata);
            nativeUpdateVideo(this.nativePtr, videoSession.sessionId, video.toString(), VIDEO_UPDATE_REASON_VIDEO_METADATA);
        }
        this.videoPlayerAnalytics.onVideoFormatChanged(videoSession.sessionId, videoSession.getPosition(), str, f2, i4, d);
        Map<String, String> map = this.staticDebugInfo;
        if (map != null) {
            map.put("Size Width", Integer.toString(i));
            this.staticDebugInfo.put("Size Height", Integer.toString(i2));
            this.staticDebugInfo.put("Frame Rate", Float.toString(f2));
            this.staticDebugInfo.put("Video Mime", video.getVideoMimeType());
            this.staticDebugInfo.put("Video Renderer", str3);
            this.staticDebugInfo.put("Video Quality Metric", Double.toString(d));
        }
    }

    @Override // com.oculus.video.VideoSession.EventListener
    public void onAudioFormatChanged(VideoSession videoSession, String str, String str2, String str3) {
        Video video = videoSession.sessionVideo;
        if (video == null) {
            return;
        }
        JSONObject audioTracks = video.getAudioTracks();
        int length = audioTracks != null ? audioTracks.length() : 0;
        AudioChannelLayout audioChannelLayout = video.getAudioChannelLayout();
        if (!videoSession.didStartPlayback) {
            try {
                Video audioMimeType = video.setAudioMimeType(str2);
                if (!TextUtils.isEmpty(str3)) {
                    audioMimeType.put("AudioRendererName", str3);
                }
                audioMimeType.setAudioChannelLayout(audioChannelLayout);
            } catch (JSONException unused) {
            }
            nativeUpdateVideo(this.nativePtr, videoSession.sessionId, video.toString(), VIDEO_UPDATE_REASON_AUDIO_METADATA);
        }
        this.videoPlayerAnalytics.onAudioFormatChanged(videoSession.sessionId, videoSession.getPosition(), str);
        Map<String, String> map = this.staticDebugInfo;
        if (map != null) {
            map.put("Audio Mime", str2);
            this.staticDebugInfo.put("Audio Renderer", str3.substring(str3.lastIndexOf(46) + 1));
            this.staticDebugInfo.put("Audio Tracks", Integer.toString(length));
            this.staticDebugInfo.put("Audio Layout", audioChannelLayout.key);
        }
    }
}
