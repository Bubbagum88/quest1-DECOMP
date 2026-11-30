package com.oculus.video;

import android.content.Context;
import android.graphics.Rect;
import android.os.Handler;
import android.view.Surface;
import com.oculus.video.Settings;
import com.oculus.video.VideoPlayer;
import com.oculus.video.analytics.FalcoEventLogger;
import com.oculus.video.analytics.VideoPlayerAnalytics;
import com.oculus.video.analytics.VideoPlayerAnalyticsContextProvider;
import com.oculus.video.audio.AudioSpatializerController;
import com.oculus.video.hero.HeroVrVideoPlayer;
import com.oculus.video.metadata.CameraMotionData;
import com.oculus.video.projection.VideoProjection;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class OculusHeroPlayer implements VideoPlayer {
    static final /* synthetic */ boolean $assertionsDisabled = false;
    private final AudioSpatializerController audioSpatializerController;
    private final Context context;
    private final Handler eventHandler;
    private HeroVrVideoPlayer mVrHeroPlayer;
    private final Settings playbackSettings;
    private final long sessionId;
    private final VideoPlayerAnalytics videoPlayerAnalytics;

    @Override // com.oculus.video.VideoPlayer
    public final String getName() {
        return "OculusHeroPlayer";
    }

    @Override // com.oculus.video.VideoPlayer
    public final void updateMediaSessionCustomAction(String str) {
    }

    public OculusHeroPlayer(Context context, AudioSpatializerController audioSpatializerController, Handler handler, long j, Settings settings, VideoPlayerAnalytics videoPlayerAnalytics) {
        this.context = context;
        this.audioSpatializerController = audioSpatializerController;
        this.eventHandler = handler;
        this.sessionId = j;
        this.playbackSettings = settings;
        this.videoPlayerAnalytics = videoPlayerAnalytics;
    }

    private static Map<String, Boolean> getFeatureStateMap(Settings settings) {
        HashMap map = new HashMap();
        for (Map.Entry<Settings.Feature, Boolean> entry : settings.featureStateMap.entrySet()) {
            map.put(entry.getKey().name, entry.getValue());
        }
        return map;
    }

    @Override // com.oculus.video.VideoPlayer
    public final void start(Video video, boolean z, Surface surface, final VideoPlayer.EventListener eventListener) {
        stop();
        eventListener.onStartVideo();
        try {
            this.mVrHeroPlayer = (HeroVrVideoPlayer) Class.forName("com.facebook.video.heroplayer.client.vrheroplayer.VrHeroPlayer").getConstructor(Context.class, Handler.class, Map.class, AudioSpatializerController.class, Long.TYPE, FalcoEventLogger.class, VideoPlayerAnalyticsContextProvider.class).newInstance(this.context, this.eventHandler, getFeatureStateMap(this.playbackSettings), this.audioSpatializerController, Long.valueOf(this.sessionId), this.videoPlayerAnalytics, this.videoPlayerAnalytics);
            this.mVrHeroPlayer.start$a12991(video.toString(), surface, new HeroVrVideoPlayer.HeroVrEventListener() { // from class: com.oculus.video.OculusHeroPlayer.1
                @Override // com.oculus.video.hero.HeroVrVideoPlayer.HeroVrEventListener
                public final void onReady() {
                    eventListener.onReady();
                }

                @Override // com.oculus.video.hero.HeroVrVideoPlayer.HeroVrEventListener
                public final void onFinish() {
                    eventListener.onFinish();
                }

                @Override // com.oculus.video.hero.HeroVrVideoPlayer.HeroVrEventListener
                public final void onRelease() {
                    eventListener.onRelease();
                }

                @Override // com.oculus.video.hero.HeroVrVideoPlayer.HeroVrEventListener
                public final void onBuffering() {
                    eventListener.onBuffering();
                }

                @Override // com.oculus.video.hero.HeroVrVideoPlayer.HeroVrEventListener
                public final void onStopBuffering() {
                    eventListener.onBuffering();
                }

                @Override // com.oculus.video.hero.HeroVrVideoPlayer.HeroVrEventListener
                public final void onError(Exception exc) {
                    eventListener.onError(exc);
                }

                @Override // com.oculus.video.hero.HeroVrVideoPlayer.HeroVrEventListener
                public final void onSeekProcessed() {
                    eventListener.onSeekProcessed();
                }

                @Override // com.oculus.video.hero.HeroVrVideoPlayer.HeroVrEventListener
                public final void onTimelineChanged(long j, long j2, boolean z2, boolean z3) {
                    eventListener.onTimelineChanged(j, j2, z2, z3);
                }

                @Override // com.oculus.video.hero.HeroVrVideoPlayer.HeroVrEventListener
                public final void onVideoFormatChanged(String str, int i, int i2, float f, int i3, JSONObject jSONObject, float f2, int i4, String str2, String str3, double d) {
                    try {
                        eventListener.onVideoFormatChanged(str, i, i2, f, i3, jSONObject == null ? null : new VideoProjection(jSONObject), f2, i4, str2, str3, d);
                    } catch (JSONException e) {
                        e.printStackTrace();
                    }
                }

                @Override // com.oculus.video.hero.HeroVrVideoPlayer.HeroVrEventListener
                public final void onAudioFormatChanged(String str, String str2, String str3) {
                    eventListener.onAudioFormatChanged(str, str2, str3);
                }

                @Override // com.oculus.video.hero.HeroVrVideoPlayer.HeroVrEventListener
                public final void onVideoSizeChanged(int i, int i2, float f, Rect rect) {
                    eventListener.onVideoSizeChanged(i, i2, f, rect);
                }

                @Override // com.oculus.video.hero.HeroVrVideoPlayer.HeroVrEventListener
                public final void onCameraMotionData(long j, float[] fArr) {
                    eventListener.onCameraMotionData(new CameraMotionData(j, fArr));
                }

                @Override // com.oculus.video.hero.HeroVrVideoPlayer.HeroVrEventListener
                public final void onStreamingSample(long j, long j2, long j3, long j4) {
                    eventListener.onStreamingSample(j, j2, j3, j4);
                }

                @Override // com.oculus.video.hero.HeroVrVideoPlayer.HeroVrEventListener
                public final void onDroppedFrames(long j, long j2, long j3, long j4) {
                    eventListener.onDroppedFrames(j, j2, j3, j4);
                }

                @Override // com.oculus.video.hero.HeroVrVideoPlayer.HeroVrEventListener
                public final void onAdaptivePlaylistUpdate(Map<String, Object> map, List<Map<String, Object>> list) {
                    eventListener.onAdaptivePlaylistUpdate(map, list);
                }

                @Override // com.oculus.video.hero.HeroVrVideoPlayer.HeroVrEventListener
                public final void onExtractProjectionMetadata(JSONObject jSONObject) {
                    try {
                        eventListener.onExtractProjectionMetadata(new VideoProjection(jSONObject));
                    } catch (JSONException e) {
                        e.printStackTrace();
                    }
                }

                @Override // com.oculus.video.hero.HeroVrVideoPlayer.HeroVrEventListener
                public final Surface getSubtitleSurface() {
                    return eventListener.getSubtitleSurface();
                }

                @Override // com.oculus.video.hero.HeroVrVideoPlayer.HeroVrEventListener
                public final String getStringPreference(String str) {
                    return eventListener.getStringPreference(str);
                }

                @Override // com.oculus.video.hero.HeroVrVideoPlayer.HeroVrEventListener
                public final void setStringPreference(String str, String str2) {
                    eventListener.setStringPreference(str, str2);
                }

                @Override // com.oculus.video.hero.HeroVrVideoPlayer.HeroVrEventListener
                public final String getUserAgent() {
                    return eventListener.getUserAgent();
                }
            });
        } catch (Exception e) {
            eventListener.onError(e);
            release();
        }
    }

    @Override // com.oculus.video.VideoPlayer
    public final void stop() {
        if (this.mVrHeroPlayer == null) {
            return;
        }
        release();
    }

    @Override // com.oculus.video.VideoPlayer
    public final void pause() {
        HeroVrVideoPlayer heroVrVideoPlayer = this.mVrHeroPlayer;
        if (heroVrVideoPlayer == null) {
            return;
        }
        heroVrVideoPlayer.pause();
    }

    @Override // com.oculus.video.VideoPlayer
    public final void resume() {
        HeroVrVideoPlayer heroVrVideoPlayer = this.mVrHeroPlayer;
        if (heroVrVideoPlayer == null) {
            return;
        }
        heroVrVideoPlayer.resume();
    }

    @Override // com.oculus.video.VideoPlayer
    public final void seekTo(long j) {
        HeroVrVideoPlayer heroVrVideoPlayer = this.mVrHeroPlayer;
        if (heroVrVideoPlayer == null) {
            return;
        }
        heroVrVideoPlayer.seekTo(j);
    }

    @Override // com.oculus.video.VideoPlayer
    public final long getCurrentPositionMs() {
        HeroVrVideoPlayer heroVrVideoPlayer = this.mVrHeroPlayer;
        if (heroVrVideoPlayer == null) {
            return 0L;
        }
        return heroVrVideoPlayer.getCurrentPositionMs();
    }

    @Override // com.oculus.video.VideoPlayer
    public final long getCurrentEpochTimePositionMs() {
        HeroVrVideoPlayer heroVrVideoPlayer = this.mVrHeroPlayer;
        if (heroVrVideoPlayer == null) {
            return 0L;
        }
        return heroVrVideoPlayer.getCurrentEpochTimePositionMs();
    }

    @Override // com.oculus.video.VideoPlayer
    public final boolean isPlaying() {
        HeroVrVideoPlayer heroVrVideoPlayer = this.mVrHeroPlayer;
        return heroVrVideoPlayer != null && heroVrVideoPlayer.isPlaying();
    }

    @Override // com.oculus.video.VideoPlayer
    public final boolean isBuffering() {
        HeroVrVideoPlayer heroVrVideoPlayer = this.mVrHeroPlayer;
        return heroVrVideoPlayer != null && heroVrVideoPlayer.isBuffering();
    }

    @Override // com.oculus.video.VideoPlayer
    public final long getBufferedPositionMs() {
        HeroVrVideoPlayer heroVrVideoPlayer = this.mVrHeroPlayer;
        if (heroVrVideoPlayer == null) {
            return -1L;
        }
        return heroVrVideoPlayer.getBufferedPositionMs();
    }

    @Override // com.oculus.video.VideoPlayer
    public final void setVolume(float f) {
        HeroVrVideoPlayer heroVrVideoPlayer = this.mVrHeroPlayer;
        if (heroVrVideoPlayer == null) {
            return;
        }
        heroVrVideoPlayer.setVolume(f);
    }

    @Override // com.oculus.video.VideoPlayer
    public final float getVolume() {
        HeroVrVideoPlayer heroVrVideoPlayer = this.mVrHeroPlayer;
        if (heroVrVideoPlayer == null) {
            return 0.0f;
        }
        return heroVrVideoPlayer.getVolume();
    }

    @Override // com.oculus.video.VideoPlayer
    public final boolean setPlaybackSpeed(float f) {
        HeroVrVideoPlayer heroVrVideoPlayer = this.mVrHeroPlayer;
        return heroVrVideoPlayer != null && heroVrVideoPlayer.setPlaybackSpeed(f);
    }

    @Override // com.oculus.video.VideoPlayer
    public final float getPlaybackSpeed() {
        HeroVrVideoPlayer heroVrVideoPlayer = this.mVrHeroPlayer;
        if (heroVrVideoPlayer == null) {
            return 1.0f;
        }
        return heroVrVideoPlayer.getPlaybackSpeed();
    }

    @Override // com.oculus.video.VideoPlayer
    public final void setMute(boolean z) {
        HeroVrVideoPlayer heroVrVideoPlayer = this.mVrHeroPlayer;
        if (heroVrVideoPlayer == null) {
            return;
        }
        heroVrVideoPlayer.setMute(z);
    }

    @Override // com.oculus.video.VideoPlayer
    public final boolean isMuted() {
        HeroVrVideoPlayer heroVrVideoPlayer = this.mVrHeroPlayer;
        return heroVrVideoPlayer != null && heroVrVideoPlayer.isMuted();
    }

    @Override // com.oculus.video.VideoPlayer
    public final boolean selectSubtitle(String str) {
        HeroVrVideoPlayer heroVrVideoPlayer = this.mVrHeroPlayer;
        return heroVrVideoPlayer != null && heroVrVideoPlayer.selectSubtitle(str);
    }

    @Override // com.oculus.video.VideoPlayer
    public final boolean selectVideoTrack(String str) {
        HeroVrVideoPlayer heroVrVideoPlayer = this.mVrHeroPlayer;
        return heroVrVideoPlayer != null && heroVrVideoPlayer.selectVideoTrack(str);
    }

    @Override // com.oculus.video.VideoPlayer
    public final void onBeforeRender(long j) {
        HeroVrVideoPlayer heroVrVideoPlayer = this.mVrHeroPlayer;
        if (heroVrVideoPlayer == null) {
            return;
        }
        heroVrVideoPlayer.onBeforeRender(j);
    }

    @Override // com.oculus.video.VideoPlayer
    public final void onRender(boolean z) {
        HeroVrVideoPlayer heroVrVideoPlayer = this.mVrHeroPlayer;
        if (heroVrVideoPlayer == null) {
            return;
        }
        heroVrVideoPlayer.onRender(z);
    }

    private void release() {
        HeroVrVideoPlayer heroVrVideoPlayer = this.mVrHeroPlayer;
        if (heroVrVideoPlayer != null) {
            heroVrVideoPlayer.stop();
        }
    }

    @Override // com.oculus.video.VideoPlayer
    public final long getLastPresentationTimeUs() {
        HeroVrVideoPlayer heroVrVideoPlayer = this.mVrHeroPlayer;
        if (heroVrVideoPlayer == null) {
            return -1L;
        }
        return heroVrVideoPlayer.getLastPresentationTimeUs();
    }
}
