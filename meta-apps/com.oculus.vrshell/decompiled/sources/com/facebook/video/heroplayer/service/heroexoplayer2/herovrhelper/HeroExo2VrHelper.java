package com.facebook.video.heroplayer.service.heroexoplayer2.herovrhelper;

import android.content.Context;
import android.net.Uri;
import android.os.Handler;
import android.support.v4.media.session.MediaSessionCompat;
import android.text.TextUtils;
import android.util.Log;
import android.util.Pair;
import android.util.Size;
import android.view.Surface;
import androidx.annotation.RequiresApi;
import com.facebook.exoplayer.monitor.FbTransferListenerAnnouncer;
import com.facebook.exoplayer.monitor.HttpTransferEventTracker;
import com.facebook.exoplayer.monitor.iface.FbTransferListener;
import com.facebook.infer.annotation.Assertions;
import com.facebook.spherical.video.spatialaudio.oculus.java.TbeAudioSpatializer;
import com.facebook.video.heroplayer.common.Util;
import com.facebook.video.heroplayer.common.oculus.AudioSpatializerController;
import com.facebook.video.heroplayer.common.oculus.ClientAnalyticsData;
import com.facebook.video.heroplayer.common.oculus.ImageStereoMode;
import com.facebook.video.heroplayer.common.oculus.VideoProjection;
import com.facebook.video.heroplayer.common.oculus.VrPlaybackSettings;
import com.facebook.video.heroplayer.common.oculus.VrVideoInfo;
import com.facebook.video.heroplayer.common.oculus.VrVideoPlayerListener;
import com.facebook.video.heroplayer.exocustom.DebugEventLogger;
import com.facebook.video.heroplayer.exocustom.MediaCodecRendererMetaParameters;
import com.facebook.video.heroplayer.exocustom.MediaCodecSetting;
import com.facebook.video.heroplayer.exocustom.OculusExtractorEventListener;
import com.facebook.video.heroplayer.exocustom.vr.AudioChannelLayout;
import com.facebook.video.heroplayer.exocustom.vr.ProjectionType;
import com.facebook.video.heroplayer.ipc.VideoMetaData;
import com.facebook.video.heroplayer.ipc.VideoSource;
import com.facebook.video.heroplayer.service.HeroDependencies;
import com.facebook.video.heroplayer.service.ServiceEventCallbackImpl;
import com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2;
import com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2InitHelper;
import com.facebook.video.heroplayer.service.heroexoplayer2.oculus.OculusDashChunkSource;
import com.facebook.video.heroplayer.service.heroexoplayer2.oculus.OculusHlsPlaylistTracker;
import com.facebook.video.heroplayer.service.heroexoplayer2.oculus.OculusHttpDataSourceFactory;
import com.facebook.video.heroplayer.service.heroexoplayer2.oculus.OculusTrackSelector;
import com.facebook.video.heroplayer.service.heroexoplayer2.oculus.OculusTrackSelectorManager;
import com.facebook.video.heroplayer.service.heroexoplayer2.oculus.SubtitleSurfacePainter;
import com.facebook.video.heroplayer.service.heroexoplayer2.oculus.renderer.OculusMediaCodecVideoRenderer;
import com.facebook.video.heroplayer.service.heroexoplayer2.oculus.renderer.SpatialMediaCodecAudioDeviceRenderer;
import com.facebook.video.heroplayer.service.heroexoplayer2.oculus.renderer.SpatialOpusAudioDeviceRenderer;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import com.google.android.exoplayer2.BaseRenderer;
import com.google.android.exoplayer2.ExoPlaybackException;
import com.google.android.exoplayer2.Format;
import com.google.android.exoplayer2.PlaybackParameters;
import com.google.android.exoplayer2.Player;
import com.google.android.exoplayer2.Renderer;
import com.google.android.exoplayer2.Timeline;
import com.google.android.exoplayer2.audio.AudioProcessor;
import com.google.android.exoplayer2.audio.AudioRendererEventListener;
import com.google.android.exoplayer2.audio.MediaCodecAudioRenderer;
import com.google.android.exoplayer2.decoder.DecoderCounters;
import com.google.android.exoplayer2.drm.DrmSessionManager;
import com.google.android.exoplayer2.drm.FrameworkMediaCrypto;
import com.google.android.exoplayer2.ext.ffmpeg.FfmpegAudioRenderer;
import com.google.android.exoplayer2.ext.mediasession.MediaSessionConnector;
import com.google.android.exoplayer2.mediacodec.MediaCodecSelector;
import com.google.android.exoplayer2.metadata.Metadata;
import com.google.android.exoplayer2.metadata.MetadataOutput;
import com.google.android.exoplayer2.metadata.OculusMetadataDecoderFactory;
import com.google.android.exoplayer2.metadata.vr.CameraMotionData;
import com.google.android.exoplayer2.metadata.vr.OculusMetadataRenderer;
import com.google.android.exoplayer2.source.MediaSource;
import com.google.android.exoplayer2.source.SingleSampleMediaSource;
import com.google.android.exoplayer2.source.TrackGroup;
import com.google.android.exoplayer2.source.TrackGroupArray;
import com.google.android.exoplayer2.source.dash.manifest.AdaptationSet;
import com.google.android.exoplayer2.source.dash.manifest.DashManifest;
import com.google.android.exoplayer2.source.dash.manifest.Period;
import com.google.android.exoplayer2.source.dash.manifest.Representation;
import com.google.android.exoplayer2.source.hls.playlist.HlsMasterPlaylist;
import com.google.android.exoplayer2.source.hls.playlist.HlsMediaPlaylist;
import com.google.android.exoplayer2.text.Cue;
import com.google.android.exoplayer2.text.TextOutput;
import com.google.android.exoplayer2.text.TextRenderer;
import com.google.android.exoplayer2.trackselection.MappingTrackSelector;
import com.google.android.exoplayer2.trackselection.TrackSelection;
import com.google.android.exoplayer2.trackselection.TrackSelectionArray;
import com.google.android.exoplayer2.upstream.BandwidthMeter;
import com.google.android.exoplayer2.upstream.DataSource;
import com.google.android.exoplayer2.upstream.DefaultBandwidthMeter;
import com.google.android.exoplayer2.upstream.HttpDataSource;
import com.google.android.exoplayer2.upstream.cache.Cache;
import com.google.android.exoplayer2.util.MimeTypes;
import com.google.android.exoplayer2.util.Util;
import com.google.android.exoplayer2.video.VideoRendererEventListener;
import com.oculus.video.analytics.VideoPlayerAnalytics;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.SortedSet;
import java.util.TreeSet;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicLong;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class HeroExo2VrHelper {
    static final /* synthetic */ boolean $assertionsDisabled = false;
    String bitratePreferenceKey;
    DashUpdateListener dashUpdateListener;
    public Cache dataCache;
    public Map<String, Double> fbVqmMap;
    long frameDropReportStartTimeMs;
    boolean hasRemoteAES128IV;
    boolean hasRemoteAES128Key;
    boolean isSyncMedia;
    long lastRecordedConsumedFrameCount;
    long lastRecordedReleasedFrameCount;
    private final AudioSpatializerController mAudioSpatializerController;
    public DefaultBandwidthMeter mBandwidthMeter;
    public final Context mContext;
    public final Handler mHandler;
    private final HeroPlayerSetting mHeroPlayerSetting;
    public final HeroExoPlayer2 mHeroVrPlayer;
    public final VrPlaybackSettings mVrPlaybackSettings;
    private final VrVideoInfo mVrVideoInfo;
    final VrVideoPlayerListener mVrVideoPlayerListener;
    public MediaSessionCompat mediaSession;
    public MediaSessionConnector mediaSessionConnector;
    public Map<String, ProjectionType> projectionMap;
    VideoProjection projectionMetadata;
    final SubtitleSurfacePainter subtitleSurfacePainter;
    public OculusTrackSelectorManager trackSelectorManager;
    DecoderCounters videoDecoderCounters;
    Renderer videoRenderer;
    long lastSlidingBitrate = -1;
    List<Renderer> audioRenderers = new ArrayList();
    final AtomicLong totalConsumedFrameCount = new AtomicLong();
    final SortedSet<Long> keyFrameTimestampsUs = new TreeSet();
    boolean isMuted = false;
    float currentVolume = 1.0f;
    public PrimaryHlsPlaylistListener primaryHlsPlaylistListener = new PrimaryHlsPlaylistListener();
    public Timeline.Period timelinePeriod = new Timeline.Period();
    public final Player.EventListener mExoPlayer2EventListener = new Player.EventListener() { // from class: com.facebook.video.heroplayer.service.heroexoplayer2.herovrhelper.HeroExo2VrHelper.1
        @Override // com.google.android.exoplayer2.Player.EventListener
        public final void onPlaybackParametersChanged(PlaybackParameters playbackParameters) {
        }

        @Override // com.google.android.exoplayer2.Player.EventListener
        public final void onPositionDiscontinuity(int i) {
        }

        @Override // com.google.android.exoplayer2.Player.EventListener
        public final void onRepeatModeChanged(int i) {
        }

        @Override // com.google.android.exoplayer2.Player.EventListener
        public final void onShuffleModeEnabledChanged(boolean z) {
        }

        @Override // com.google.android.exoplayer2.Player.EventListener
        public final void onUnexpectedStopLoading(String str) {
        }

        @Override // com.google.android.exoplayer2.Player.EventListener
        public final void onTimelineChanged(Timeline timeline, Object obj, int i) {
            if (obj instanceof DashManifest) {
                if (HeroExo2VrHelper.this.dashUpdateListener == null) {
                    HeroExo2VrHelper heroExo2VrHelper = HeroExo2VrHelper.this;
                    boolean z = false;
                    z = false;
                    heroExo2VrHelper.dashUpdateListener = new DashUpdateListener(heroExo2VrHelper, z ? (byte) 1 : (byte) 0);
                    DashUpdateListener dashUpdateListener = HeroExo2VrHelper.this.dashUpdateListener;
                    VrPlaybackSettings vrPlaybackSettings = HeroExo2VrHelper.this.mVrPlaybackSettings;
                    boolean z2 = HeroExo2VrHelper.this.isSyncMedia;
                    if (vrPlaybackSettings.isActive(VrPlaybackSettings.Feature.ENABLE_FAST_SEEK_ON_DASH_LOAD) && !z2) {
                        z = true;
                    }
                    dashUpdateListener.awaitingInitChunk = z;
                }
                HeroExo2VrHelper.this.dashUpdateListener.latestManifest = (DashManifest) obj;
            }
            if (HeroExo2VrHelper.this.dashUpdateListener == null || !HeroExo2VrHelper.this.dashUpdateListener.awaitingInitChunk) {
                HeroExo2VrHelper.access$400(HeroExo2VrHelper.this);
            }
        }

        @Override // com.google.android.exoplayer2.Player.EventListener
        public final void onTracksChanged(TrackGroupArray trackGroupArray, TrackSelectionArray trackSelectionArray) {
            OculusTrackSelectorManager oculusTrackSelectorManager = HeroExo2VrHelper.this.trackSelectorManager;
            oculusTrackSelectorManager.resetInfo();
            MappingTrackSelector.MappedTrackInfo mappedTrackInfo = oculusTrackSelectorManager.trackSelector != null ? oculusTrackSelectorManager.trackSelector.currentMappedTrackInfo : null;
            if (mappedTrackInfo != null) {
                for (int i = 0; i < mappedTrackInfo.length; i++) {
                    TrackGroupArray trackGroupArray2 = mappedTrackInfo.rendererTrackGroups[i];
                    int i2 = 0;
                    while (i2 < trackGroupArray2.length) {
                        TrackGroup trackGroup = trackGroupArray2.trackGroups[i2];
                        int i3 = 0;
                        while (true) {
                            if (i3 < trackGroup.length) {
                                Format format = trackGroup.formats[i3];
                                if (MimeTypes.getTrackType(format.sampleMimeType) == 3) {
                                    oculusTrackSelectorManager.subtitleRendererIdx = i;
                                    if (format.id != null) {
                                        oculusTrackSelectorManager.subtitleTrackInfo.put(format.id, new Pair<>(Integer.valueOf(i2), Integer.valueOf(i3)));
                                    }
                                } else if (MimeTypes.getTrackType(format.sampleMimeType) == 1) {
                                    oculusTrackSelectorManager.audioRendererIdx = i;
                                    if (format.id != null) {
                                        oculusTrackSelectorManager.audioTrackInfo.put(format.id, new Pair<>(Integer.valueOf(i2), Integer.valueOf(i3)));
                                    }
                                } else if (MimeTypes.getTrackType(format.sampleMimeType) == 2) {
                                    oculusTrackSelectorManager.videoRendererIdx = i;
                                    if (format.id != null) {
                                        oculusTrackSelectorManager.videoTrackInfo.put(format.id, new Pair<>(Integer.valueOf(i2), Integer.valueOf(i3)));
                                        oculusTrackSelectorManager.videoTrackBitrateInfo.put(format.id, Integer.valueOf(format.bitrate));
                                    }
                                } else {
                                    i2 = trackGroupArray2.length;
                                    break;
                                }
                                i3++;
                            }
                        }
                        i2++;
                    }
                }
            }
            if (HeroExo2VrHelper.this.dashUpdateListener != null) {
                HeroExo2VrHelper.this.dashUpdateListener.reportDashUpdate(trackSelectionArray);
            }
        }

        @Override // com.google.android.exoplayer2.Player.EventListener
        public final void onPlayerStateChanged(boolean z, int i) {
            if (i == 2) {
                HeroExo2VrHelper.this.mVrVideoPlayerListener.onBuffering();
            } else if (i == 3) {
                HeroExo2VrHelper.this.mVrVideoPlayerListener.onReady();
            } else if (i == 4) {
                HeroExo2VrHelper.this.videoRendererEventListener.onDroppedFrames$255f656(0);
                HeroExo2VrHelper.this.mVrVideoPlayerListener.onFinish();
                HeroExo2VrHelper.this.release();
            }
            if (i != 2) {
                HeroExo2VrHelper.this.mVrVideoPlayerListener.onStopBuffering();
            }
        }

        @Override // com.google.android.exoplayer2.Player.EventListener
        public final void onPlayerError(ExoPlaybackException exoPlaybackException) {
            HeroExo2VrHelper.this.videoRendererEventListener.onDroppedFrames$255f656(0);
            HeroExo2VrHelper.this.mVrVideoPlayerListener.onError(exoPlaybackException);
            HeroExo2VrHelper.this.release();
        }

        @Override // com.google.android.exoplayer2.Player.EventListener
        public final void onSeekProcessed() {
            HeroExo2VrHelper.this.mVrVideoPlayerListener.onSeekProcessed();
        }
    };
    protected VideoRendererEventListener videoRendererEventListener = new OculusVideoRendererEventListener();
    private final AudioRendererEventListener audioRendererEventListener = new AudioRendererEventListener() { // from class: com.facebook.video.heroplayer.service.heroexoplayer2.herovrhelper.HeroExo2VrHelper.2
        @Override // com.google.android.exoplayer2.audio.AudioRendererEventListener
        public final void onAudioDataSummaryUpdated(int i) {
        }

        @Override // com.google.android.exoplayer2.audio.AudioRendererEventListener
        public final void onAudioDecoderInitialized$44be06bf(String str, long j) {
        }

        @Override // com.google.android.exoplayer2.audio.AudioRendererEventListener
        public final void onNewAudioData(byte[] bArr, long j) {
        }

        @Override // com.google.android.exoplayer2.audio.AudioRendererEventListener
        public final void onAudioInputFormatChanged(Format format) {
            if (HeroExo2VrHelper.this.audioRenderers == null) {
                return;
            }
            Renderer renderer = null;
            Iterator<Renderer> it = HeroExo2VrHelper.this.audioRenderers.iterator();
            while (true) {
                if (!it.hasNext()) {
                    break;
                }
                Renderer next = it.next();
                if ((next instanceof BaseRenderer) && (((BaseRenderer) next).supportsFormat(format) & 4) == 4) {
                    renderer = next;
                    break;
                }
            }
            HeroExo2VrHelper.this.mVrVideoPlayerListener.onAudioFormatChanged(format.id, format.sampleMimeType, renderer != null ? renderer.getClass().getName() : "null");
        }
    };
    private final TextOutput subtitleOutput = new TextOutput() { // from class: com.facebook.video.heroplayer.service.heroexoplayer2.herovrhelper.HeroExo2VrHelper.3
        @Override // com.google.android.exoplayer2.text.TextOutput
        public final void onCues(List<Cue> list) throws Surface.OutOfResourcesException, IllegalArgumentException {
            Surface subtitleSurface = HeroExo2VrHelper.this.mVrVideoPlayerListener.getSubtitleSurface();
            if (subtitleSurface != null) {
                SubtitleSurfacePainter subtitleSurfacePainter = HeroExo2VrHelper.this.subtitleSurfacePainter;
                if (subtitleSurfacePainter.cues != list) {
                    subtitleSurfacePainter.cues = list;
                    subtitleSurfacePainter.draw(subtitleSurface);
                }
            }
        }
    };
    private final BandwidthMeter.EventListener bandwidthMeterListener = new BandwidthMeter.EventListener() { // from class: com.facebook.video.heroplayer.service.heroexoplayer2.herovrhelper.HeroExo2VrHelper.4
        @Override // com.google.android.exoplayer2.upstream.BandwidthMeter.EventListener
        public final void onBandwidthSample(int i, long j, long j2) {
            long bufferedPosition = (HeroExo2VrHelper.this.mHeroVrPlayer != null ? HeroExo2VrHelper.this.mHeroVrPlayer.getBufferedPosition() : 0L) - (HeroExo2VrHelper.this.mHeroVrPlayer != null ? HeroExo2VrHelper.this.mHeroVrPlayer.getCurrentPosition() : 0L);
            StringBuilder sb = new StringBuilder("onBandwidthSample ");
            double d = j;
            Double.isNaN(d);
            double dRound = Math.round((d / 1048576.0d) * 1000.0d);
            Double.isNaN(dRound);
            sb.append(dRound / 1000.0d);
            sb.append("MB ");
            sb.append(i);
            sb.append("ms = ");
            double d2 = j2;
            Double.isNaN(d2);
            double dRound2 = Math.round((d2 / 1048576.0d) * 1000.0d);
            Double.isNaN(dRound2);
            sb.append(dRound2 / 1000.0d);
            sb.append("ms, buffered ");
            sb.append(bufferedPosition);
            sb.append("ms");
            Log.d("HeroExo2VrHelper", sb.toString());
            HeroExo2VrHelper heroExo2VrHelper = HeroExo2VrHelper.this;
            heroExo2VrHelper.lastSlidingBitrate = j2;
            if (heroExo2VrHelper.mVrVideoPlayerListener != null) {
                HeroExo2VrHelper.this.videoRendererEventListener.onDroppedFrames$255f656(0);
                HeroExo2VrHelper.this.mVrVideoPlayerListener.onStreamingSample(j, j2, bufferedPosition, i);
            }
        }
    };
    private final MetadataOutput cameraMotionDataListener = new MetadataOutput() { // from class: com.facebook.video.heroplayer.service.heroexoplayer2.herovrhelper.HeroExo2VrHelper.5
        @Override // com.google.android.exoplayer2.metadata.MetadataOutput
        public final void onMetadata(Metadata metadata, long j) {
            Metadata.Entry entry = (metadata == null || metadata.entries.length == 0) ? null : metadata.entries[0];
            if (entry instanceof CameraMotionData) {
                CameraMotionData cameraMotionData = (CameraMotionData) entry;
                HeroExo2VrHelper.this.mVrVideoPlayerListener.onCameraMotionData(cameraMotionData.timeUs, cameraMotionData.data);
            }
        }
    };
    public final OculusDashChunkSource.Callback oculusDashChunkSourceCallback = new OculusDashChunkSource.Callback() { // from class: com.facebook.video.heroplayer.service.heroexoplayer2.herovrhelper.HeroExo2VrHelper.6
        @Override // com.facebook.video.heroplayer.service.heroexoplayer2.oculus.OculusDashChunkSource.Callback
        public final void onVideoSegmentIndexLoaded() {
            byte b = 0;
            if (HeroExo2VrHelper.this.dashUpdateListener == null) {
                HeroExo2VrHelper heroExo2VrHelper = HeroExo2VrHelper.this;
                heroExo2VrHelper.dashUpdateListener = new DashUpdateListener(heroExo2VrHelper, b);
                HeroExo2VrHelper.this.dashUpdateListener.awaitingInitChunk = false;
            } else if (HeroExo2VrHelper.this.dashUpdateListener.awaitingInitChunk) {
                HeroExo2VrHelper.this.dashUpdateListener.awaitingInitChunk = false;
                HeroExo2VrHelper.access$400(HeroExo2VrHelper.this);
            }
        }
    };
    public final OculusExtractorEventListener extractorEventListener = new OculusExtractorEventListener() { // from class: com.facebook.video.heroplayer.service.heroexoplayer2.herovrhelper.HeroExo2VrHelper.7
        @Override // com.facebook.video.heroplayer.exocustom.OculusExtractorEventListener
        public final void onMovieMetadataXml(String str) {
            if (HeroExo2VrHelper.this.audioRenderers == null) {
                return;
            }
            for (Renderer renderer : HeroExo2VrHelper.this.audioRenderers) {
                if (renderer instanceof OculusExtractorEventListener) {
                    ((OculusExtractorEventListener) renderer).onMovieMetadataXml(str);
                }
            }
        }

        @Override // com.facebook.video.heroplayer.exocustom.OculusExtractorEventListener
        public final void onSphericalV1Xml(String str) {
            HeroExo2VrHelper.this.onTryExtractVideoProjection(VideoProjection.fromSphericalV1Xml(str));
        }

        @Override // com.facebook.video.heroplayer.exocustom.OculusExtractorEventListener
        public final void onFindVideoSeekTimestamp(long j) {
            synchronized (HeroExo2VrHelper.this) {
                HeroExo2VrHelper.this.keyFrameTimestampsUs.add(Long.valueOf(j));
            }
        }
    };

    public HeroExo2VrHelper(Context context, HeroExoPlayer2 heroExoPlayer2, Handler handler, VrVideoInfo vrVideoInfo, HeroDependencies heroDependencies) throws NumberFormatException {
        String str;
        long j = -1;
        this.isSyncMedia = false;
        Assertions.assertNotNull(heroDependencies.mVrVideoPlayerListener);
        Assertions.assertNotNull(heroDependencies.mVrPlaybackSettings);
        this.mContext = context;
        this.mHeroVrPlayer = heroExoPlayer2;
        this.mVrVideoPlayerListener = heroDependencies.mVrVideoPlayerListener;
        this.mHandler = handler;
        this.mVrVideoInfo = vrVideoInfo;
        if (vrVideoInfo == null) {
            str = "last_reported_bitrate";
        } else if (vrVideoInfo.videoUri != null && vrVideoInfo.videoUri.getHost() != null) {
            str = "last_reported_bitrate|" + vrVideoInfo.videoUri.getHost();
        } else {
            str = "last_reported_bitrate|" + vrVideoInfo.getProvider() + "." + vrVideoInfo.getChannel();
        }
        this.bitratePreferenceKey = str;
        this.mVrPlaybackSettings = heroDependencies.mVrPlaybackSettings;
        this.subtitleSurfacePainter = new SubtitleSurfacePainter(context);
        this.mHeroPlayerSetting = heroDependencies.heroPlayerSetting;
        this.mAudioSpatializerController = heroDependencies.mAudioSpatializerController;
        this.hasRemoteAES128Key = !TextUtils.isEmpty(vrVideoInfo.getAes128Key());
        this.hasRemoteAES128IV = !TextUtils.isEmpty(vrVideoInfo.getAes128Iv());
        this.isSyncMedia = vrVideoInfo.isSyncMedia();
        String videoUrl = vrVideoInfo.getVideoUrl();
        this.mBandwidthMeter = new DefaultBandwidthMeter(this.mHandler, TextUtils.isEmpty(videoUrl) && videoUrl.startsWith("file://") ? null : this.bandwidthMeterListener, -1L, 2000);
        try {
            j = Long.parseLong(this.mVrVideoPlayerListener.getStringPreference(this.bitratePreferenceKey));
        } catch (Exception unused) {
        }
        Assertions.assertNotNull(this.mBandwidthMeter);
        this.trackSelectorManager = new OculusTrackSelectorManager(this.mVrPlaybackSettings, this.mBandwidthMeter, vrVideoInfo.getAudioChannelLayout(), j);
    }

    protected class OculusVideoRendererEventListener implements OculusMediaCodecVideoRenderer.Callback {
        @Override // com.google.android.exoplayer2.video.VideoRendererEventListener
        public final void onRenderedFirstFrame(Surface surface) {
        }

        @Override // com.google.android.exoplayer2.video.VideoRendererEventListener
        public final void onVideoDecoderInitialized$44be06bf(String str, long j) {
        }

        protected OculusVideoRendererEventListener() {
        }

        @Override // com.google.android.exoplayer2.video.VideoRendererEventListener
        public final void onVideoEnabled(DecoderCounters decoderCounters) {
            if (HeroExo2VrHelper.this.videoDecoderCounters == null) {
                HeroExo2VrHelper heroExo2VrHelper = HeroExo2VrHelper.this;
                heroExo2VrHelper.lastRecordedReleasedFrameCount = 0L;
                heroExo2VrHelper.videoDecoderCounters = decoderCounters;
                heroExo2VrHelper.frameDropReportStartTimeMs = System.currentTimeMillis();
            }
        }

        @Override // com.google.android.exoplayer2.video.VideoRendererEventListener
        public final void onVideoInputFormatChanged(Format format) {
            Assertions.assertNotNull(format);
            String str = format.sampleMimeType != null ? format.sampleMimeType : format.containerMimeType;
            HeroExo2VrHelper.this.onTryExtractVideoProjection(VideoProjection.fromSphericalV2(format));
            HeroExo2VrHelper.this.mVrVideoPlayerListener.onVideoFormatChanged(format.id, format.width, format.height, format.pixelWidthHeightRatio == -1.0f ? 1.0f : format.pixelWidthHeightRatio, format.rotationDegrees == -1 ? 0 : format.rotationDegrees, HeroExo2VrHelper.this.projectionMetadata, format.frameRate == -1.0f ? 0.0f : format.frameRate, format.bitrate, str, HeroExo2VrHelper.this.mHeroVrPlayer.mRenderers[0] == null ? "" : HeroExo2VrHelper.this.mHeroVrPlayer.mRenderers[0].getClass().getName(), (HeroExo2VrHelper.this.fbVqmMap == null || format.id == null || !HeroExo2VrHelper.this.fbVqmMap.containsKey(format.id)) ? 0.0d : HeroExo2VrHelper.this.fbVqmMap.get(format.id).doubleValue());
        }

        @Override // com.google.android.exoplayer2.video.VideoRendererEventListener
        @RequiresApi(api = 21)
        public final void onDroppedFrames$255f656(int i) {
            long j;
            int i2;
            long j2;
            HeroExo2VrHelper heroExo2VrHelper = HeroExo2VrHelper.this;
            if (heroExo2VrHelper.videoDecoderCounters == null) {
                j = 0;
            } else {
                long j3 = heroExo2VrHelper.videoDecoderCounters.renderedOutputBufferCount;
                j = j3 - heroExo2VrHelper.lastRecordedReleasedFrameCount;
                heroExo2VrHelper.lastRecordedReleasedFrameCount = j3;
            }
            HeroExo2VrHelper heroExo2VrHelper2 = HeroExo2VrHelper.this;
            long j4 = heroExo2VrHelper2.totalConsumedFrameCount.get();
            long j5 = j4 - heroExo2VrHelper2.lastRecordedConsumedFrameCount;
            heroExo2VrHelper2.lastRecordedConsumedFrameCount = j4;
            if (j5 > 0) {
                long jMax = Math.max(j - j5, 0L);
                HeroExo2VrHelper.this.lastRecordedConsumedFrameCount -= Math.max(j5 - j, 0L);
                j2 = jMax;
                i2 = i;
            } else {
                i2 = i;
                j2 = 0;
            }
            long j6 = i2;
            long j7 = j + j6;
            long jCurrentTimeMillis = System.currentTimeMillis();
            long j8 = jCurrentTimeMillis - HeroExo2VrHelper.this.frameDropReportStartTimeMs;
            HeroExo2VrHelper heroExo2VrHelper3 = HeroExo2VrHelper.this;
            heroExo2VrHelper3.frameDropReportStartTimeMs = jCurrentTimeMillis;
            if ((heroExo2VrHelper3.mHeroVrPlayer.mRenderers[0] instanceof OculusMediaCodecVideoRenderer) && HeroExo2VrHelper.this.trackSelectorManager != null && HeroExo2VrHelper.this.trackSelectorManager.trackSelector != null) {
                OculusTrackSelector oculusTrackSelector = HeroExo2VrHelper.this.trackSelectorManager.trackSelector;
                if (oculusTrackSelector.currentVideoResolution != null) {
                    if (!oculusTrackSelector.frameDropInfo.containsKey(oculusTrackSelector.currentVideoResolution)) {
                        oculusTrackSelector.frameDropInfo.put(oculusTrackSelector.currentVideoResolution, new OculusTrackSelector.FrameDropRecord(j6, j7, j8));
                    } else {
                        OculusTrackSelector.FrameDropRecord frameDropRecord = oculusTrackSelector.frameDropInfo.get(oculusTrackSelector.currentVideoResolution);
                        frameDropRecord.frameDrops += j6;
                        frameDropRecord.decodedFrameCount += j7;
                        frameDropRecord.elapsedMs += j8;
                    }
                    com.google.android.exoplayer2.util.Assertions.checkNotNull(oculusTrackSelector.frameDropInfo.get(oculusTrackSelector.currentVideoResolution));
                }
            }
            HeroExo2VrHelper.this.mVrVideoPlayerListener.onDroppedFrames(j8, j6, j2, j7);
        }

        @Override // com.google.android.exoplayer2.video.VideoRendererEventListener
        @RequiresApi(api = 21)
        public final void onVideoSizeChanged$3b4e098e(int i, int i2, float f) {
            if (HeroExo2VrHelper.this.trackSelectorManager != null && HeroExo2VrHelper.this.trackSelectorManager.trackSelector != null) {
                HeroExo2VrHelper.this.trackSelectorManager.trackSelector.currentVideoResolution = new Size(i, i2);
            }
            Renderer renderer = HeroExo2VrHelper.this.mHeroVrPlayer.mRenderers[0];
            HeroExo2VrHelper.this.mVrVideoPlayerListener.onVideoSizeChanged(i, i2, f, renderer instanceof OculusMediaCodecVideoRenderer ? ((OculusMediaCodecVideoRenderer) renderer).reportedVideoSizeParams.getCropRect() : null);
        }

        @Override // com.google.android.exoplayer2.video.VideoRendererEventListener
        @RequiresApi(api = 21)
        public final void onVideoDisabled(DecoderCounters decoderCounters) {
            if (decoderCounters == HeroExo2VrHelper.this.videoDecoderCounters) {
                onDroppedFrames$255f656(0);
                HeroExo2VrHelper heroExo2VrHelper = HeroExo2VrHelper.this;
                heroExo2VrHelper.videoDecoderCounters = null;
                heroExo2VrHelper.frameDropReportStartTimeMs = 0L;
            }
        }

        @Override // com.facebook.video.heroplayer.service.heroexoplayer2.oculus.renderer.OculusMediaCodecVideoRenderer.Callback
        public final ProjectionType getProjectionType(Format format) {
            ProjectionType projectionType;
            if (HeroExo2VrHelper.this.projectionMetadata == null) {
                projectionType = ProjectionType.UNKNOWN;
            } else {
                projectionType = HeroExo2VrHelper.this.projectionMetadata.projectionData.projectionType;
            }
            if (HeroExo2VrHelper.this.projectionMap == null || !HeroExo2VrHelper.this.projectionMap.containsKey(format.id)) {
                return projectionType;
            }
            ProjectionType projectionType2 = HeroExo2VrHelper.this.projectionMap.get(format.id);
            projectionType2.getClass();
            return projectionType2;
        }
    }

    public final HttpDataSource.Factory buildHttpDataSourceFactory(final VrVideoInfo vrVideoInfo, final boolean z, final DashManifest dashManifest, final ServiceEventCallbackImpl serviceEventCallbackImpl) {
        String userAgent = this.mVrVideoPlayerListener.getUserAgent();
        if (TextUtils.isEmpty(userAgent)) {
            userAgent = "";
        }
        Util.logDebug("HeroExo2VrHelper", "UserAgent = " + userAgent, new Object[0]);
        OculusHttpDataSourceFactory oculusHttpDataSourceFactory = new OculusHttpDataSourceFactory(userAgent, new Util.Supplier() { // from class: com.facebook.video.heroplayer.service.heroexoplayer2.herovrhelper.-$$Lambda$HeroExo2VrHelper$0aLJ9xbqgcTIKbBlPgKU0yqZddg
            @Override // com.google.android.exoplayer2.util.Util.Supplier
            public final Object get() {
                return this.f$0.lambda$buildHttpDataSourceFactory$0$HeroExo2VrHelper(z, vrVideoInfo, serviceEventCallbackImpl, dashManifest);
            }
        });
        JSONObject httpRequestHeaders = vrVideoInfo.getHttpRequestHeaders();
        if (httpRequestHeaders != null) {
            HashMap map = new HashMap();
            Iterator<String> itKeys = httpRequestHeaders.keys();
            while (itKeys.hasNext()) {
                try {
                    String next = itKeys.next();
                    map.put(next, httpRequestHeaders.getString(next));
                } catch (JSONException unused) {
                }
            }
            oculusHttpDataSourceFactory.setDefaultRequestProperties(map);
        }
        return oculusHttpDataSourceFactory;
    }

    public /* synthetic */ FbTransferListener lambda$buildHttpDataSourceFactory$0$HeroExo2VrHelper(boolean z, VrVideoInfo vrVideoInfo, ServiceEventCallbackImpl serviceEventCallbackImpl, DashManifest dashManifest) {
        Period period;
        List<AdaptationSet> list;
        List<Representation> list2;
        FbTransferListenerAnnouncer fbTransferListenerAnnouncer = new FbTransferListenerAnnouncer();
        if (z) {
            ClientAnalyticsData clientAnalyticsData = vrVideoInfo.getClientAnalyticsData();
            if (clientAnalyticsData != null) {
                clientAnalyticsData.getSafeString("playerOrgin");
            }
            fbTransferListenerAnnouncer.addListener(new OculusBandwidthMeterListener(this.mBandwidthMeter));
        }
        new HttpTransferEventTrackerFactory();
        ClientAnalyticsData clientAnalyticsData2 = vrVideoInfo.getClientAnalyticsData();
        fbTransferListenerAnnouncer.addListener(new HttpTransferEventTracker(new VideoMetaData(vrVideoInfo.getVideoId(), clientAnalyticsData2 != null ? clientAnalyticsData2.getSafeString("playerOrgin") : "", clientAnalyticsData2 != null ? clientAnalyticsData2.getSafeString("playerSuborigin") : "", VideoMetaData.VideoRequestType.UNKNOWN, VideoSource.ContentType.GENERAL, false, false), 0L, null, 0, serviceEventCallbackImpl, false, "todo-prefetchSource", new AtomicBoolean(), new AtomicBoolean(), "OculusHttpDataSourceFactory", null, null, null, false, false, dashManifest != null && dashManifest.fbIsLiveTemplated, dashManifest != null && dashManifest.isFBMS, dashManifest != null && dashManifest.isFbPredictiveDASH, dashManifest != null && dashManifest.dynamic, false, false, true, null, (dashManifest == null || dashManifest.getPeriodCount() <= 0 || (period = dashManifest.getPeriod(0)) == null || (list = period.adaptationSets) == null || list.isEmpty() || (list2 = list.get(0).representations) == null || list2.isEmpty()) ? null : list2.get(0).format.codecs, false, 0, "todo-oneSemanticsOsParamValue", null, new DebugEventLogger.AnonymousClass1()));
        return fbTransferListenerAnnouncer;
    }

    /* renamed from: com.facebook.video.heroplayer.service.heroexoplayer2.herovrhelper.HeroExo2VrHelper$10, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass10 {
        public static final /* synthetic */ int[] $SwitchMap$com$facebook$video$heroplayer$common$oculus$ImageStereoMode = new int[ImageStereoMode.values().length];

        static {
            try {
                $SwitchMap$com$facebook$video$heroplayer$common$oculus$ImageStereoMode[ImageStereoMode.SM_LEFT_RIGHT_3D.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$facebook$video$heroplayer$common$oculus$ImageStereoMode[ImageStereoMode.SM_RIGHT_LEFT_3D.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$facebook$video$heroplayer$common$oculus$ImageStereoMode[ImageStereoMode.SM_TOP_BOTTOM_3D.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$facebook$video$heroplayer$common$oculus$ImageStereoMode[ImageStereoMode.SM_BOTTOM_TOP_3D.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                $SwitchMap$com$facebook$video$heroplayer$common$oculus$ImageStereoMode[ImageStereoMode.SM_2D.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
        }
    }

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    public ArrayList<MediaSource> buildSubtitleMediaSource(VrVideoInfo vrVideoInfo, DataSource.Factory factory) {
        Uri uri;
        ArrayList<MediaSource> arrayList = new ArrayList<>();
        JSONObject subtitleTracks = vrVideoInfo.getSubtitleTracks();
        if (subtitleTracks != null) {
            Iterator<String> itKeys = subtitleTracks.keys();
            while (itKeys.hasNext()) {
                String next = itKeys.next();
                String str = next.split("\\?")[0];
                String lowerCase = (str == null || str.indexOf(46) <= 0) ? "" : str.substring(str.lastIndexOf(".") + 1, str.length()).toLowerCase();
                char c = 65535;
                switch (lowerCase.hashCode()) {
                    case 96897:
                        if (lowerCase.equals("ass")) {
                            c = 1;
                            break;
                        }
                        break;
                    case 114165:
                        if (lowerCase.equals("srt")) {
                            c = 0;
                            break;
                        }
                        break;
                    case 114177:
                        if (lowerCase.equals("ssa")) {
                            c = 2;
                            break;
                        }
                        break;
                    case 117110:
                        if (lowerCase.equals("vtt")) {
                            c = 3;
                            break;
                        }
                        break;
                }
                String str2 = c != 0 ? (c == 1 || c == 2) ? "text/x-ssa" : c != 3 ? null : "text/vtt" : "application/x-subrip";
                if (str2 != null) {
                    try {
                        SingleSampleMediaSource.Factory factory2 = new SingleSampleMediaSource.Factory(factory);
                        if (next.startsWith("/")) {
                            uri = Uri.parse("file://" + next);
                        } else {
                            uri = Uri.parse(next);
                        }
                        arrayList.add(factory2.createMediaSource(uri, Format.createTextSampleFormat(next, str2, 0, subtitleTracks.getString(next)), -9223372036854775807L));
                    } catch (JSONException unused) {
                    }
                }
            }
        }
        return arrayList;
    }

    public final Renderer[] buildRenderers(DrmSessionManager<FrameworkMediaCrypto> drmSessionManager, VrVideoInfo vrVideoInfo) {
        ArrayList arrayList = new ArrayList();
        this.videoRenderer = getVideoRenderer(vrVideoInfo, drmSessionManager);
        arrayList.add(this.videoRenderer);
        this.audioRenderers = getAudioRenderers(vrVideoInfo, drmSessionManager);
        arrayList.addAll(this.audioRenderers);
        arrayList.add(new TextRenderer(this.subtitleOutput, this.mHandler.getLooper(), HeroExoPlayer2InitHelper.getSubtitleDecoderFactory(this.mHeroPlayerSetting)));
        arrayList.add(new OculusMetadataRenderer(this.cameraMotionDataListener, this.mHandler.getLooper(), new OculusMetadataDecoderFactory()));
        return (Renderer[]) arrayList.toArray(new Renderer[arrayList.size()]);
    }

    private Renderer getVideoRenderer(VrVideoInfo vrVideoInfo, DrmSessionManager<FrameworkMediaCrypto> drmSessionManager) {
        Assertions.assertNotNull(MediaCodecSelector.DEFAULT);
        return new OculusMediaCodecVideoRenderer(MediaCodecSelector.DEFAULT, 5000L, vrVideoInfo.hasCameraMotionData(), this.mVrPlaybackSettings.isActive(VrPlaybackSettings.Feature.ENABLE_EARLY_FRAME_RELEASE), drmSessionManager, false, this.mHandler, this.videoRendererEventListener);
    }

    private List<Renderer> getAudioRenderers(VrVideoInfo vrVideoInfo, DrmSessionManager<FrameworkMediaCrypto> drmSessionManager) {
        boolean zIsActive;
        ArrayList arrayList = new ArrayList();
        AudioChannelLayout audioChannelLayout = vrVideoInfo.getAudioChannelLayout();
        if (!audioChannelLayout.isSpatializationLayout()) {
            arrayList.add(new FfmpegAudioRenderer(this.mHandler, this.audioRendererEventListener, new AudioProcessor[0]));
        }
        VrPlaybackSettings vrPlaybackSettings = this.mVrPlaybackSettings;
        int i = VrPlaybackSettings.AnonymousClass1.$SwitchMap$com$facebook$video$heroplayer$exocustom$vr$AudioChannelLayout[vrVideoInfo.getAudioChannelLayout().ordinal()];
        if (i == 1 || i == 2 || i == 3 || i == 4) {
            zIsActive = ((vrVideoInfo.getProjectionType() == ProjectionType.RECT) || (vrVideoInfo.getProjectionType() == ProjectionType.EQUIRECTANGULAR && (vrVideoInfo.getFovX() > 180.0d ? 1 : (vrVideoInfo.getFovX() == 180.0d ? 0 : -1)) <= 0)) ? vrPlaybackSettings.isActive(VrPlaybackSettings.Feature.ENABLE_AUDIO_VIRTUALIZATION) : false;
        } else {
            zIsActive = true;
        }
        if (zIsActive && TbeAudioSpatializer.handlesAudioChannelLayout(vrVideoInfo.getAudioChannelLayout())) {
            TbeAudioSpatializer tbeAudioSpatializer = new TbeAudioSpatializer(audioChannelLayout);
            tbeAudioSpatializer.setAudioSpatializerController(this.mAudioSpatializerController);
            if (audioChannelLayout == AudioChannelLayout.TBE_4_4_2) {
                int i2 = 0;
                while (i2 < 3) {
                    Handler handler = this.mHandler;
                    AudioRendererEventListener audioRendererEventListener = this.audioRendererEventListener;
                    JSONObject audioTracks = vrVideoInfo.getAudioTracks();
                    arrayList.add(new SpatialMediaCodecAudioDeviceRenderer(null, true, handler, audioRendererEventListener, tbeAudioSpatializer, ((audioTracks == null || audioTracks.length() <= 0) ? -1 : Integer.parseInt(audioTracks.keys().next())) + i2, i2 == 0));
                    i2++;
                }
                return arrayList;
            }
            if (drmSessionManager == null && !audioChannelLayout.isVirtualizationLayout()) {
                arrayList.add(new SpatialOpusAudioDeviceRenderer(this.mHandler, this.audioRendererEventListener, tbeAudioSpatializer));
            }
            arrayList.add(new SpatialMediaCodecAudioDeviceRenderer(drmSessionManager, true, this.mHandler, this.audioRendererEventListener, tbeAudioSpatializer));
        }
        arrayList.add(new MediaCodecAudioRenderer(this.mContext, MediaCodecSetting.DEFAULT_MEDIA_CODEC_SETTING, new MediaCodecRendererMetaParameters(null), MediaCodecSelector.DEFAULT, drmSessionManager, true, false, false, this.mHandler, this.audioRendererEventListener));
        return arrayList;
    }

    public void onTryExtractVideoProjection(VideoProjection videoProjection) {
        if (videoProjection != null) {
            this.mVrVideoPlayerListener.onExtractProjectionMetadata(videoProjection);
        }
        this.projectionMetadata = VideoProjection.selectPreferred(this.projectionMetadata, videoProjection);
    }

    class DashUpdateListener {
        boolean awaitingInitChunk;
        public DashManifest latestManifest;

        private DashUpdateListener() {
            this.awaitingInitChunk = false;
        }

        /* synthetic */ DashUpdateListener(HeroExo2VrHelper heroExo2VrHelper, byte b) {
            this();
        }

        void reportDashUpdate(TrackSelectionArray trackSelectionArray) {
            if (this.latestManifest == null || trackSelectionArray == null) {
                return;
            }
            TrackSelection[] all = trackSelectionArray.getAll();
            ArrayList arrayList = new ArrayList();
            for (TrackSelection trackSelection : all) {
                if (trackSelection != null) {
                    TrackGroup trackGroup = trackSelection.getTrackGroup();
                    for (int i = 0; i < trackGroup.length; i++) {
                        Map mapAccess$2400 = HeroExo2VrHelper.access$2400(trackGroup.formats[i]);
                        if (mapAccess$2400.size() != 0) {
                            arrayList.add(mapAccess$2400);
                        }
                    }
                }
            }
            if (arrayList.size() == 0) {
                return;
            }
            Format selectedFormat = null;
            int length = all.length;
            int i2 = 0;
            while (true) {
                if (i2 >= length) {
                    break;
                }
                TrackSelection trackSelection2 = all[i2];
                if (trackSelection2 != null && HeroExo2VrHelper.access$2400(trackSelection2.getSelectedFormat()).size() > 0) {
                    selectedFormat = trackSelection2.getSelectedFormat();
                    break;
                }
                i2++;
            }
            Map<String, Object> mapAccess$24002 = HeroExo2VrHelper.access$2400(selectedFormat);
            DashManifest dashManifest = this.latestManifest;
            HashMap map = new HashMap();
            if (dashManifest != null) {
                map.put(VideoPlayerAnalytics.PLAYLIST_DASH_IS_DYNAMIC, Boolean.valueOf(dashManifest.dynamic));
                map.put(VideoPlayerAnalytics.PLAYLIST_PROFILE_HAS_EMBEDDED_UTC, Integer.valueOf(dashManifest.utcTiming != null ? 1 : 0));
                if (dashManifest.minBufferTimeMs != -9223372036854775807L) {
                    map.put(VideoPlayerAnalytics.PLAYLIST_PROFILE_DASH_MIN_BUFFER_TIME_MS, Long.valueOf(dashManifest.minBufferTimeMs));
                }
                if (dashManifest.minUpdatePeriodMs != -9223372036854775807L) {
                    map.put(VideoPlayerAnalytics.PLAYLIST_PROFILE_DASH_MIN_UPDATE_PERIOD_MS, Long.valueOf(dashManifest.minUpdatePeriodMs));
                }
                if (dashManifest.timeShiftBufferDepthMs != -9223372036854775807L) {
                    map.put(VideoPlayerAnalytics.PLAYLIST_PROFILE_DASH_TIME_SHIFT_BUFFER_DEPTH_MS, Long.valueOf(dashManifest.timeShiftBufferDepthMs));
                }
                if (dashManifest.timeShiftBufferDepthMs != -9223372036854775807L) {
                    map.put(VideoPlayerAnalytics.PLAYLIST_PROFILE_DASH_SUGGESTED_PRESENTATION_DELAY_MS, Long.valueOf(dashManifest.suggestedPresentationDelayMs));
                }
            }
            mapAccess$24002.putAll(map);
            if (mapAccess$24002.size() == 0) {
                return;
            }
            HeroExo2VrHelper.access$2600(mapAccess$24002, arrayList);
            HeroExo2VrHelper.this.mVrVideoPlayerListener.onAdaptivePlaylistUpdate(mapAccess$24002, arrayList);
        }
    }

    /* JADX INFO: Access modifiers changed from: protected */
    public class PrimaryHlsPlaylistListener implements OculusHlsPlaylistTracker.PrimaryPlaylistListener {
        protected PrimaryHlsPlaylistListener() {
        }

        @Override // com.facebook.video.heroplayer.service.heroexoplayer2.oculus.OculusHlsPlaylistTracker.PrimaryPlaylistListener
        public final void onPrimaryPlaylistRefreshed(HlsMediaPlaylist hlsMediaPlaylist, HlsMasterPlaylist.HlsUrl hlsUrl, HlsMasterPlaylist hlsMasterPlaylist) {
            if (hlsUrl == null || hlsUrl.format == null) {
                return;
            }
            ArrayList arrayList = new ArrayList();
            List<HlsMasterPlaylist.HlsUrl> list = hlsMasterPlaylist.variants;
            for (int i = 0; i < list.size(); i++) {
                Map mapAccess$2400 = HeroExo2VrHelper.access$2400(list.get(i).format);
                if (mapAccess$2400.size() != 0) {
                    arrayList.add(mapAccess$2400);
                }
            }
            Map<String, Object> mapAccess$24002 = HeroExo2VrHelper.access$2400(hlsUrl.format);
            HeroExo2VrHelper heroExo2VrHelper = HeroExo2VrHelper.this;
            HashMap map = new HashMap();
            if (hlsMediaPlaylist != null) {
                map.put(VideoPlayerAnalytics.PLAYLIST_PROFILE_ITEM_TARGET_DURATION_US, Long.valueOf(hlsMediaPlaylist.targetDurationUs));
                int i2 = hlsMediaPlaylist.playlistType;
                map.put(VideoPlayerAnalytics.PLAYLIST_HLS_TYPE, i2 != 1 ? i2 != 2 ? "UNKNOWN" : "EVENT" : "VOD");
                map.put(VideoPlayerAnalytics.PLAYLIST_PROFILE_HAS_EMBEDDED_UTC, Integer.valueOf(hlsMediaPlaylist.hasProgramDateTime ? 1 : 0));
                map.put(VideoPlayerAnalytics.PLAYLIST_PROFILE_HAS_REMOTE_KEY, Integer.valueOf(heroExo2VrHelper.hasRemoteAES128Key ? 1 : 0));
                map.put(VideoPlayerAnalytics.PLAYLIST_PROFILE_HAS_REMOTE_IV, Integer.valueOf(heroExo2VrHelper.hasRemoteAES128IV ? 1 : 0));
                long size = hlsMediaPlaylist.segments != null ? hlsMediaPlaylist.segments.size() : 0L;
                map.put(VideoPlayerAnalytics.PLAYLIST_SEGMENT_COUNT, Long.valueOf(size));
                if (size > 0) {
                    HlsMediaPlaylist.Segment segment = hlsMediaPlaylist.segments.get(0);
                    map.put(VideoPlayerAnalytics.PLAYLIST_PROFILE_HAS_EMBEDDED_KEY, Integer.valueOf(!TextUtils.isEmpty(segment.fullSegmentEncryptionKeyUri) ? 1 : 0));
                    map.put(VideoPlayerAnalytics.PLAYLIST_PROFILE_HAS_EMBEDDED_IV, Integer.valueOf(!TextUtils.isEmpty(segment.encryptionIV) ? 1 : 0));
                }
            }
            mapAccess$24002.putAll(map);
            if (arrayList.size() == 0 || mapAccess$24002.size() == 0) {
                return;
            }
            HeroExo2VrHelper.access$2600(mapAccess$24002, arrayList);
            HeroExo2VrHelper.this.mVrVideoPlayerListener.onAdaptivePlaylistUpdate(mapAccess$24002, arrayList);
        }
    }

    public final long getSeekPositionMs(long j) {
        if (!(this.mVrPlaybackSettings.useFastSeek(this.isSyncMedia) && this.keyFrameTimestampsUs.size() > 1)) {
            return j;
        }
        long j2 = j * 1000;
        SortedSet<Long> sortedSetHeadSet = this.keyFrameTimestampsUs.headSet(Long.valueOf(1 + j2));
        long jLongValue = sortedSetHeadSet.size() == 0 ? 0L : sortedSetHeadSet.last().longValue();
        return Math.abs(j2 - jLongValue) <= 10000000 ? 10 + (jLongValue / 1000) : j;
    }

    public final void release() {
        this.mHandler.post(new Runnable() { // from class: com.facebook.video.heroplayer.service.heroexoplayer2.herovrhelper.HeroExo2VrHelper.9
            @Override // java.lang.Runnable
            public final void run() {
                HeroExo2VrHelper.this.videoRendererEventListener.onDroppedFrames$255f656(0);
                if (HeroExo2VrHelper.this.lastSlidingBitrate != -1) {
                    VrVideoPlayerListener vrVideoPlayerListener = HeroExo2VrHelper.this.mVrVideoPlayerListener;
                    String str = HeroExo2VrHelper.this.bitratePreferenceKey;
                    StringBuilder sb = new StringBuilder();
                    sb.append(HeroExo2VrHelper.this.lastSlidingBitrate);
                    vrVideoPlayerListener.setStringPreference(str, sb.toString());
                }
                HeroExo2VrHelper heroExo2VrHelper = HeroExo2VrHelper.this;
                heroExo2VrHelper.mBandwidthMeter = null;
                heroExo2VrHelper.videoDecoderCounters = null;
                heroExo2VrHelper.frameDropReportStartTimeMs = 0L;
                heroExo2VrHelper.keyFrameTimestampsUs.clear();
                heroExo2VrHelper.videoRenderer = null;
                heroExo2VrHelper.audioRenderers = null;
                OculusTrackSelectorManager oculusTrackSelectorManager = heroExo2VrHelper.trackSelectorManager;
                oculusTrackSelectorManager.trackSelector = null;
                oculusTrackSelectorManager.resetInfo();
                heroExo2VrHelper.isMuted = false;
                heroExo2VrHelper.currentVolume = 1.0f;
                heroExo2VrHelper.totalConsumedFrameCount.set(0L);
                heroExo2VrHelper.lastRecordedReleasedFrameCount = 0L;
                heroExo2VrHelper.lastRecordedConsumedFrameCount = 0L;
                heroExo2VrHelper.fbVqmMap = null;
                heroExo2VrHelper.projectionMap = null;
                heroExo2VrHelper.projectionMetadata = null;
                heroExo2VrHelper.isSyncMedia = false;
                heroExo2VrHelper.hasRemoteAES128Key = false;
                heroExo2VrHelper.hasRemoteAES128IV = false;
                heroExo2VrHelper.bitratePreferenceKey = null;
                heroExo2VrHelper.lastSlidingBitrate = -1L;
                heroExo2VrHelper.timelinePeriod = null;
                heroExo2VrHelper.dashUpdateListener = null;
                HeroExo2VrHelper.this.mVrVideoPlayerListener.onRelease();
            }
        });
    }

    static /* synthetic */ void access$400(HeroExo2VrHelper heroExo2VrHelper) {
        HeroExoPlayer2 heroExoPlayer2 = heroExo2VrHelper.mHeroVrPlayer;
        if (heroExoPlayer2 != null) {
            VrVideoPlayerListener vrVideoPlayerListener = heroExo2VrHelper.mVrVideoPlayerListener;
            long duration = heroExoPlayer2.getDuration();
            long currentPosition = heroExo2VrHelper.mHeroVrPlayer.getCurrentPosition();
            boolean zIsCurrentWindowSeekable = heroExo2VrHelper.mHeroVrPlayer.mExoPlayer.isCurrentWindowSeekable();
            HeroExoPlayer2 heroExoPlayer22 = heroExo2VrHelper.mHeroVrPlayer;
            vrVideoPlayerListener.onTimelineChanged(duration, currentPosition, zIsCurrentWindowSeekable, heroExoPlayer22 != null && (heroExoPlayer22.mExoPlayer.isCurrentWindowDynamic() || heroExo2VrHelper.mHeroVrPlayer.getDuration() == -9223372036854775807L));
        }
    }

    static /* synthetic */ Map access$2400(Format format) {
        HashMap map = new HashMap();
        if (format != null) {
            if (format.id != null) {
                map.put(VideoPlayerAnalytics.PLAYLIST_PROFILE_ITEM_FORMAT_ID, format.id);
            }
            if (format.codecs != null) {
                map.put(VideoPlayerAnalytics.PLAYLIST_PROFILE_ITEM_CODECS, format.codecs);
            }
            if (format.width > 0) {
                map.put(VideoPlayerAnalytics.PLAYLIST_PROFILE_ITEM_WIDTH, Integer.valueOf(format.width));
            }
            if (format.height > 0) {
                map.put(VideoPlayerAnalytics.PLAYLIST_PROFILE_ITEM_HEIGHT, Integer.valueOf(format.height));
            }
            if (format.bitrate > 0) {
                map.put(VideoPlayerAnalytics.PLAYLIST_PROFILE_ITEM_BITRATE, Integer.valueOf(format.bitrate));
            }
            if (format.frameRate > 0.0f) {
                map.put(VideoPlayerAnalytics.PLAYLIST_PROFILE_ITEM_FPS, Integer.valueOf((int) (format.frameRate + 0.5f)));
            }
        }
        return map;
    }

    static /* synthetic */ void access$2600(Map map, List list) {
        if (map.containsKey(VideoPlayerAnalytics.PLAYLIST_PROFILE_ITEM_BITRATE) && map.containsKey(VideoPlayerAnalytics.PLAYLIST_PROFILE_ITEM_WIDTH)) {
            Object obj = map.get(VideoPlayerAnalytics.PLAYLIST_PROFILE_ITEM_BITRATE);
            Assertions.assertNotNull(obj);
            int iIntValue = ((Integer) obj).intValue();
            int i = 0;
            Iterator it = list.iterator();
            while (it.hasNext()) {
                Map map2 = (Map) it.next();
                if (map2.containsKey(VideoPlayerAnalytics.PLAYLIST_PROFILE_ITEM_BITRATE) && map2.containsKey(VideoPlayerAnalytics.PLAYLIST_PROFILE_ITEM_WIDTH)) {
                    Object obj2 = map2.get(VideoPlayerAnalytics.PLAYLIST_PROFILE_ITEM_BITRATE);
                    Assertions.assertNotNull(obj2);
                    if (((Integer) obj2).intValue() > iIntValue) {
                        i++;
                    }
                }
            }
            map.put(VideoPlayerAnalytics.PLAYLIST_PROFILE_ITEM_BITRATE_INDEX, Integer.valueOf(i));
        }
    }
}
