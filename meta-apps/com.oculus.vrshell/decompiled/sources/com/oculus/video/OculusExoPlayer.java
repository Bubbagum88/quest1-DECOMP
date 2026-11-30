package com.oculus.video;

import android.content.Context;
import android.net.Uri;
import android.os.Handler;
import android.os.SystemClock;
import android.support.v4.media.session.MediaControllerCompat;
import android.support.v4.media.session.PlaybackStateCompat;
import android.text.TextUtils;
import android.util.Log;
import android.util.Pair;
import android.util.Size;
import android.view.Surface;
import com.oculus.android.exoplayer2.BaseRenderer;
import com.oculus.android.exoplayer2.C;
import com.oculus.android.exoplayer2.ExoPlaybackException;
import com.oculus.android.exoplayer2.ExoPlayer;
import com.oculus.android.exoplayer2.ExoPlayerFactory;
import com.oculus.android.exoplayer2.Format;
import com.oculus.android.exoplayer2.PlaybackParameters;
import com.oculus.android.exoplayer2.Player;
import com.oculus.android.exoplayer2.Renderer;
import com.oculus.android.exoplayer2.SeekParameters;
import com.oculus.android.exoplayer2.Timeline;
import com.oculus.android.exoplayer2.audio.AudioProcessor;
import com.oculus.android.exoplayer2.audio.AudioRendererEventListener;
import com.oculus.android.exoplayer2.audio.MediaCodecAudioRenderer;
import com.oculus.android.exoplayer2.decoder.DecoderCounters;
import com.oculus.android.exoplayer2.drm.DefaultDrmSessionManager;
import com.oculus.android.exoplayer2.drm.DrmSessionManager;
import com.oculus.android.exoplayer2.drm.FrameworkMediaCrypto;
import com.oculus.android.exoplayer2.drm.FrameworkMediaDrm;
import com.oculus.android.exoplayer2.drm.UnsupportedDrmException;
import com.oculus.android.exoplayer2.ext.ffmpeg.FfmpegAudioRenderer;
import com.oculus.android.exoplayer2.mediacodec.MediaCodecSelector;
import com.oculus.android.exoplayer2.metadata.Metadata;
import com.oculus.android.exoplayer2.metadata.MetadataOutput;
import com.oculus.android.exoplayer2.source.MediaSource;
import com.oculus.android.exoplayer2.source.MediaSourceEventListener;
import com.oculus.android.exoplayer2.source.MergingMediaSource;
import com.oculus.android.exoplayer2.source.SingleSampleMediaSource;
import com.oculus.android.exoplayer2.source.TrackGroup;
import com.oculus.android.exoplayer2.source.TrackGroupArray;
import com.oculus.android.exoplayer2.source.dash.DashMediaSource;
import com.oculus.android.exoplayer2.source.dash.manifest.DashManifest;
import com.oculus.android.exoplayer2.source.hls.playlist.HlsMasterPlaylist;
import com.oculus.android.exoplayer2.source.hls.playlist.HlsMediaPlaylist;
import com.oculus.android.exoplayer2.source.hls.playlist.HlsPlaylist;
import com.oculus.android.exoplayer2.source.smoothstreaming.DefaultSsChunkSource;
import com.oculus.android.exoplayer2.source.smoothstreaming.SsMediaSource;
import com.oculus.android.exoplayer2.source.smoothstreaming.manifest.SsManifestParser;
import com.oculus.android.exoplayer2.text.Cue;
import com.oculus.android.exoplayer2.text.TextOutput;
import com.oculus.android.exoplayer2.text.TextRenderer;
import com.oculus.android.exoplayer2.trackselection.MappingTrackSelector;
import com.oculus.android.exoplayer2.trackselection.TrackSelection;
import com.oculus.android.exoplayer2.trackselection.TrackSelectionArray;
import com.oculus.android.exoplayer2.upstream.BandwidthMeter;
import com.oculus.android.exoplayer2.upstream.DataSource;
import com.oculus.android.exoplayer2.upstream.DataSpec;
import com.oculus.android.exoplayer2.upstream.DefaultBandwidthMeter;
import com.oculus.android.exoplayer2.upstream.HttpDataSource;
import com.oculus.android.exoplayer2.upstream.ParsingLoadable;
import com.oculus.android.exoplayer2.upstream.cache.Cache;
import com.oculus.android.exoplayer2.upstream.cache.LeastRecentlyUsedCacheEvictor;
import com.oculus.android.exoplayer2.upstream.cache.SimpleCache;
import com.oculus.android.exoplayer2.util.Assertions;
import com.oculus.android.exoplayer2.util.MimeTypes;
import com.oculus.android.exoplayer2.util.Util;
import com.oculus.android.exoplayer2.video.VideoRendererEventListener;
import com.oculus.video.Settings;
import com.oculus.video.VideoPlayer;
import com.oculus.video.analytics.VideoPlayerAnalytics;
import com.oculus.video.audio.AudioChannelLayout;
import com.oculus.video.audio.AudioSpatializerController;
import com.oculus.video.audio.TbeAudioSpatializer;
import com.oculus.video.drm.OculusHttpMediaDrmCallback;
import com.oculus.video.extractor.OculusExtractorsFactory;
import com.oculus.video.extractor.source.OculusExtractorMediaSource;
import com.oculus.video.mediasession.OculusMediaSessionConnector;
import com.oculus.video.metadata.CameraMotionData;
import com.oculus.video.metadata.OculusMetadataDecoderFactory;
import com.oculus.video.metadata.OculusMetadataRenderer;
import com.oculus.video.projection.ProjectionType;
import com.oculus.video.projection.VideoProjection;
import com.oculus.video.renderer.FrameReleaser;
import com.oculus.video.renderer.OculusMediaCodecVideoRenderer;
import com.oculus.video.renderer.SpatialMediaCodecAudioDeviceRenderer;
import com.oculus.video.renderer.SpatialOpusAudioDeviceRenderer;
import com.oculus.video.renderer.VanillaMediaCodecVideoRenderer;
import com.oculus.video.source.dash.OculusDashChunkSource;
import com.oculus.video.source.dash.OculusDashManifest;
import com.oculus.video.source.dash.OculusDashManifestParser;
import com.oculus.video.source.hls.OculusHlsMediaSource;
import com.oculus.video.source.hls.OculusHlsPlaylistParser;
import com.oculus.video.trackselection.OculusTrackSelector;
import com.oculus.video.trackselection.OculusTrackSelectorManager;
import com.oculus.video.ui.SubtitleSurfacePainter;
import com.oculus.video.upstream.HttpConnectionListener;
import com.oculus.video.upstream.OculusCacheDataSource;
import com.oculus.video.upstream.OculusDataSourceFactory;
import com.oculus.video.upstream.OculusHttpDataSourceFactory;
import java.io.File;
import java.net.InetAddress;
import java.net.MalformedURLException;
import java.net.URL;
import java.net.UnknownHostException;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.SortedSet;
import java.util.TreeSet;
import java.util.UUID;
import java.util.concurrent.atomic.AtomicLong;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
class OculusExoPlayer implements VideoPlayer {
    static final /* synthetic */ boolean $assertionsDisabled = false;
    static final String TAG = "OculusExoPlayer";
    List<Renderer> audioRenderers;
    private final AudioSpatializerController audioSpatializerController;
    DefaultBandwidthMeter bandwidthMeter;
    private final Context context;
    Cache dataCache;
    private final Handler eventHandler;
    VideoPlayer.EventListener eventListener;
    protected ExoPlayer exoPlayer2;
    long frameDropReportStartTimeMs;
    long lastRecordedConsumedFrameCount;
    long lastRecordedReleasedFrameCount;
    protected OculusMediaSessionConnector mediaSessionConnector;
    final Settings playbackSettings;
    VideoProjection projectionMetadata;
    final SubtitleSurfacePainter subtitleSurfacePainter;
    OculusTrackSelectorManager trackSelectorManager;
    DecoderCounters videoDecoderCounters;
    Renderer videoRenderer;
    private Surface videoSurface;
    final SortedSet<Long> keyFrameTimestampsUs = new TreeSet();
    private boolean isMuted = $assertionsDisabled;
    private float currentVolume = 1.0f;
    private float currentPlaybackSpeed = 1.0f;
    Map<String, Double> fbVqmMap = null;
    Map<String, ProjectionType> projectionMap = null;
    final AtomicLong totalConsumedFrameCount = new AtomicLong();
    boolean hasRemoteAES128Key = $assertionsDisabled;
    boolean hasRemoteAES128IV = $assertionsDisabled;
    boolean isSyncMedia = $assertionsDisabled;
    private Timeline.Period timelinePeriod = new Timeline.Period();
    String bitratePreferenceKey = null;
    long lastSlidingBitrate = -1;
    private final Player.EventListener exoPlayer2EventListener = new Player.EventListener() { // from class: com.oculus.video.OculusExoPlayer.1
        @Override // com.oculus.android.exoplayer2.Player.EventListener
        public final void onPlaybackParametersChanged$11067d23() {
        }

        @Override // com.oculus.android.exoplayer2.Player.EventListener
        public final void onPositionDiscontinuity$13462e() {
        }

        @Override // com.oculus.android.exoplayer2.Player.EventListener
        public final void onRepeatModeChanged(int i) {
        }

        @Override // com.oculus.android.exoplayer2.Player.EventListener
        public final void onShuffleModeEnabledChanged(boolean z) {
        }

        @Override // com.oculus.android.exoplayer2.Player.EventListener
        public final void onTimelineChanged$7701dd06(Timeline timeline, Object obj) {
            if (obj instanceof DashManifest) {
                if (OculusExoPlayer.this.dashUpdateListener == null) {
                    OculusExoPlayer oculusExoPlayer = OculusExoPlayer.this;
                    oculusExoPlayer.dashUpdateListener = new DashUpdateListener(oculusExoPlayer, (byte) 0);
                    OculusExoPlayer.this.dashUpdateListener.awaitingInitChunk = OculusExoPlayer.this.playbackSettings.useFastSeek(OculusExoPlayer.this.isSyncMedia);
                }
                OculusExoPlayer.this.dashUpdateListener.latestManifest = (DashManifest) obj;
            }
            if (OculusExoPlayer.this.dashUpdateListener == null || !OculusExoPlayer.this.dashUpdateListener.awaitingInitChunk) {
                OculusExoPlayer.access$400(OculusExoPlayer.this);
            }
        }

        @Override // com.oculus.android.exoplayer2.Player.EventListener
        public final void onTracksChanged(TrackGroupArray trackGroupArray, TrackSelectionArray trackSelectionArray) {
            OculusTrackSelectorManager oculusTrackSelectorManager = OculusExoPlayer.this.trackSelectorManager;
            oculusTrackSelectorManager.resetInfo();
            MappingTrackSelector.MappedTrackInfo mappedTrackInfo = oculusTrackSelectorManager.trackSelector.currentMappedTrackInfo;
            if (mappedTrackInfo != null) {
                for (int i = 0; i < mappedTrackInfo.length; i++) {
                    TrackGroupArray trackGroupArray2 = mappedTrackInfo.trackGroups[i];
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
            if (OculusExoPlayer.this.dashUpdateListener != null) {
                OculusExoPlayer.this.dashUpdateListener.reportDashUpdate(trackSelectionArray);
            }
        }

        @Override // com.oculus.android.exoplayer2.Player.EventListener
        public final void onPlayerStateChanged$25dace4(int i) {
            if (i == 2) {
                OculusExoPlayer.this.eventListener.onBuffering();
            } else if (i == 3) {
                OculusExoPlayer.this.eventListener.onReady();
            } else if (i == 4) {
                OculusExoPlayer.this.videoRendererEventListener.onDroppedFrames$255f656(0);
                OculusExoPlayer.this.eventListener.onFinish();
                OculusExoPlayer.this.release();
            }
            if (i != 2) {
                OculusExoPlayer.this.eventListener.onStopBuffering();
            }
        }

        @Override // com.oculus.android.exoplayer2.Player.EventListener
        public final void onPlayerError(ExoPlaybackException exoPlaybackException) {
            OculusExoPlayer.this.videoRendererEventListener.onDroppedFrames$255f656(0);
            OculusExoPlayer.this.eventListener.onError(exoPlaybackException);
            OculusExoPlayer.this.release();
        }

        @Override // com.oculus.android.exoplayer2.Player.EventListener
        public final void onSeekProcessed() {
            OculusExoPlayer.this.eventListener.onSeekProcessed();
        }
    };
    private final OculusDashChunkSource.Callback oculusDashChunkSourceCallback = new OculusDashChunkSource.Callback() { // from class: com.oculus.video.OculusExoPlayer.2
        @Override // com.oculus.video.source.dash.OculusDashChunkSource.Callback
        public final boolean shouldUseAbr4Vbr() {
            return OculusExoPlayer.this.playbackSettings.isActive(Settings.Feature.ENABLE_ABR4VBR);
        }

        @Override // com.oculus.video.source.dash.OculusDashChunkSource.Callback
        public final void onVideoSegmentIndexLoaded() {
            byte b = 0;
            if (OculusExoPlayer.this.dashUpdateListener == null) {
                OculusExoPlayer oculusExoPlayer = OculusExoPlayer.this;
                oculusExoPlayer.dashUpdateListener = new DashUpdateListener(oculusExoPlayer, b);
                OculusExoPlayer.this.dashUpdateListener.awaitingInitChunk = OculusExoPlayer.$assertionsDisabled;
            } else if (OculusExoPlayer.this.dashUpdateListener.awaitingInitChunk) {
                OculusExoPlayer.this.dashUpdateListener.awaitingInitChunk = OculusExoPlayer.$assertionsDisabled;
                OculusExoPlayer.access$400(OculusExoPlayer.this);
            }
        }
    };
    protected VideoRendererEventListener videoRendererEventListener = new OculusVideoRendererEventListener();
    private final AudioRendererEventListener audioRendererEventListener = new AudioRendererEventListener() { // from class: com.oculus.video.OculusExoPlayer.3
        @Override // com.oculus.android.exoplayer2.audio.AudioRendererEventListener
        public final void onAudioInputFormatChanged(Format format) {
            if (OculusExoPlayer.this.audioRenderers == null) {
                return;
            }
            Renderer renderer = null;
            Iterator<Renderer> it = OculusExoPlayer.this.audioRenderers.iterator();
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
            OculusExoPlayer.this.eventListener.onAudioFormatChanged(format.id, format.sampleMimeType, renderer != null ? renderer.getClass().getName() : "null");
        }
    };
    private final TextOutput subtitleOutput = new TextOutput() { // from class: com.oculus.video.OculusExoPlayer.4
        @Override // com.oculus.android.exoplayer2.text.TextOutput
        public final void onCues(List<Cue> list) throws Surface.OutOfResourcesException, IllegalArgumentException {
            Surface subtitleSurface = OculusExoPlayer.this.eventListener.getSubtitleSurface();
            if (subtitleSurface != null) {
                SubtitleSurfacePainter subtitleSurfacePainter = OculusExoPlayer.this.subtitleSurfacePainter;
                if (subtitleSurfacePainter.cues != list) {
                    subtitleSurfacePainter.cues = list;
                    subtitleSurfacePainter.draw(subtitleSurface);
                }
            }
        }
    };
    private final HttpConnectionListener<Object> networkListener = new HttpConnectionListener<Object>() { // from class: com.oculus.video.OculusExoPlayer.5
        @Override // com.oculus.video.upstream.HttpConnectionListener
        public final void onConnect(String str, String str2, int i, long j) {
            String hostAddress;
            if (OculusExoPlayer.this.eventListener != null) {
                try {
                    hostAddress = InetAddress.getByName(new URL(str).getHost()).getHostAddress();
                } catch (MalformedURLException | UnknownHostException unused) {
                    hostAddress = "";
                }
                OculusExoPlayer.this.eventListener.onHttpConnect(str, hostAddress, str2, i, j);
            }
        }

        @Override // com.oculus.android.exoplayer2.upstream.TransferListener
        public final void onTransferStart(Object obj, DataSpec dataSpec) {
            if (OculusExoPlayer.this.bandwidthMeter != null) {
                OculusExoPlayer.this.bandwidthMeter.onTransferStart(obj, dataSpec);
            }
        }

        @Override // com.oculus.android.exoplayer2.upstream.TransferListener
        public final void onBytesTransferred(Object obj, int i) {
            if (OculusExoPlayer.this.bandwidthMeter != null) {
                OculusExoPlayer.this.bandwidthMeter.onBytesTransferred(obj, i);
            }
        }

        @Override // com.oculus.android.exoplayer2.upstream.TransferListener
        public final void onTransferEnd(Object obj) {
            if (OculusExoPlayer.this.bandwidthMeter != null) {
                OculusExoPlayer.this.bandwidthMeter.onTransferEnd(obj);
            }
        }
    };
    private final BandwidthMeter.EventListener bandwidthMeterListener = new BandwidthMeter.EventListener() { // from class: com.oculus.video.OculusExoPlayer.6
        @Override // com.oculus.android.exoplayer2.upstream.BandwidthMeter.EventListener
        public final void onBandwidthSample(int i, long j, long j2) {
            long bufferedPosition = (OculusExoPlayer.this.exoPlayer2 != null ? OculusExoPlayer.this.exoPlayer2.getBufferedPosition() : 0L) - (OculusExoPlayer.this.exoPlayer2 != null ? OculusExoPlayer.this.exoPlayer2.getCurrentPosition() : 0L);
            String str = OculusExoPlayer.TAG;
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
            Log.v(str, sb.toString());
            OculusExoPlayer oculusExoPlayer = OculusExoPlayer.this;
            oculusExoPlayer.lastSlidingBitrate = j2;
            if (oculusExoPlayer.eventListener != null) {
                OculusExoPlayer.this.videoRendererEventListener.onDroppedFrames$255f656(0);
                OculusExoPlayer.this.eventListener.onStreamingSample(j, j2, bufferedPosition, i);
            }
        }
    };
    PrimaryHlsPlaylistListener primaryHlsPlaylistListener = new PrimaryHlsPlaylistListener();
    DashUpdateListener dashUpdateListener = null;
    private final MetadataOutput cameraMotionDataListener = new MetadataOutput() { // from class: com.oculus.video.OculusExoPlayer.8
        @Override // com.oculus.android.exoplayer2.metadata.MetadataOutput
        public final void onMetadata(Metadata metadata) {
            Metadata.Entry entry = (metadata == null || metadata.entries.length == 0) ? null : metadata.entries[0];
            if (entry instanceof CameraMotionData) {
                OculusExoPlayer.this.eventListener.onCameraMotionData((CameraMotionData) entry);
            }
        }
    };
    private final OculusExtractorsFactory.EventListener extractorEventListener = new OculusExtractorsFactory.EventListener() { // from class: com.oculus.video.OculusExoPlayer.9
        @Override // com.oculus.video.extractor.OculusExtractorsFactory.EventListener
        public final void onMovieMetadataXml(String str) {
            if (OculusExoPlayer.this.audioRenderers == null) {
                return;
            }
            for (Renderer renderer : OculusExoPlayer.this.audioRenderers) {
                if (renderer instanceof OculusExtractorsFactory.EventListener) {
                    ((OculusExtractorsFactory.EventListener) renderer).onMovieMetadataXml(str);
                }
            }
        }

        @Override // com.oculus.video.extractor.OculusExtractorsFactory.EventListener
        public final void onSphericalV1Xml(String str) {
            OculusExoPlayer.this.onTryExtractVideoProjection(VideoProjection.fromSphericalV1Xml(str));
        }

        @Override // com.oculus.video.extractor.OculusExtractorsFactory.EventListener
        public final void onFindVideoSeekTimestamp(long j) {
            synchronized (OculusExoPlayer.this) {
                OculusExoPlayer.this.keyFrameTimestampsUs.add(Long.valueOf(j));
            }
        }
    };

    @Override // com.oculus.video.VideoPlayer
    public final String getName() {
        return "OculusExoPlayer";
    }

    OculusExoPlayer(Context context, AudioSpatializerController audioSpatializerController, Handler handler, Settings settings) {
        this.context = context;
        this.audioSpatializerController = audioSpatializerController;
        this.subtitleSurfacePainter = new SubtitleSurfacePainter(context);
        this.playbackSettings = settings;
        this.eventHandler = handler;
    }

    @Override // com.oculus.video.VideoPlayer
    public final void updateMediaSessionCustomAction(String str) {
        OculusMediaSessionConnector oculusMediaSessionConnector = this.mediaSessionConnector;
        if (oculusMediaSessionConnector != null) {
            try {
                MediaControllerCompat mediaControllerCompat = oculusMediaSessionConnector.mediaSession.mController;
                if (mediaControllerCompat == null) {
                    Log.d(OculusMediaSessionConnector.TAG, "No controller is in usage");
                    return;
                }
                PlaybackStateCompat playbackState = mediaControllerCompat.mImpl.getPlaybackState();
                char c = 65535;
                if (str.hashCode() == -2138732948 && str.equals("vr_action_stop_casting")) {
                    c = 0;
                }
                if (c != 0) {
                    return;
                }
                PlaybackStateCompat.CustomAction.Builder builder = new PlaybackStateCompat.CustomAction.Builder(str, oculusMediaSessionConnector.customActionFieldsMap.getJSONObject(str).getString("name"), 1);
                oculusMediaSessionConnector.mediaSession.setPlaybackState(new PlaybackStateCompat.Builder(playbackState).addCustomAction(new PlaybackStateCompat.CustomAction(builder.mAction, builder.mName, builder.mIcon, builder.mExtras)).build());
            } catch (Exception e) {
                Log.e(OculusMediaSessionConnector.TAG, "Failed to update custom action", e);
            }
        }
    }

    protected class OculusVideoRendererEventListener implements OculusMediaCodecVideoRenderer.Callback {
        protected OculusVideoRendererEventListener() {
        }

        @Override // com.oculus.android.exoplayer2.video.VideoRendererEventListener
        public final void onVideoEnabled(DecoderCounters decoderCounters) {
            if (OculusExoPlayer.this.videoDecoderCounters == null) {
                OculusExoPlayer oculusExoPlayer = OculusExoPlayer.this;
                oculusExoPlayer.lastRecordedReleasedFrameCount = 0L;
                oculusExoPlayer.videoDecoderCounters = decoderCounters;
                oculusExoPlayer.frameDropReportStartTimeMs = System.currentTimeMillis();
            }
        }

        @Override // com.oculus.android.exoplayer2.video.VideoRendererEventListener
        public final void onVideoInputFormatChanged(Format format) {
            String str = format.sampleMimeType != null ? format.sampleMimeType : format.containerMimeType;
            OculusExoPlayer.this.onTryExtractVideoProjection(VideoProjection.fromSphericalV2(format));
            OculusExoPlayer.this.eventListener.onVideoFormatChanged(format.id, format.width, format.height, format.pixelWidthHeightRatio == -1.0f ? 1.0f : format.pixelWidthHeightRatio, format.rotationDegrees == -1 ? 0 : format.rotationDegrees, OculusExoPlayer.this.projectionMetadata, format.frameRate == -1.0f ? 0.0f : format.frameRate, format.bitrate, str, OculusExoPlayer.this.videoRenderer == null ? "" : OculusExoPlayer.this.videoRenderer.getClass().getName(), (OculusExoPlayer.this.fbVqmMap == null || !OculusExoPlayer.this.fbVqmMap.containsKey(format.id)) ? 0.0d : OculusExoPlayer.this.fbVqmMap.get(format.id).doubleValue());
        }

        @Override // com.oculus.android.exoplayer2.video.VideoRendererEventListener
        public final void onDroppedFrames$255f656(int i) {
            long j;
            int i2;
            long j2;
            OculusExoPlayer oculusExoPlayer = OculusExoPlayer.this;
            if (oculusExoPlayer.videoDecoderCounters == null) {
                j = 0;
            } else {
                long j3 = oculusExoPlayer.videoDecoderCounters.renderedOutputBufferCount;
                j = j3 - oculusExoPlayer.lastRecordedReleasedFrameCount;
                oculusExoPlayer.lastRecordedReleasedFrameCount = j3;
            }
            OculusExoPlayer oculusExoPlayer2 = OculusExoPlayer.this;
            long j4 = oculusExoPlayer2.totalConsumedFrameCount.get();
            long j5 = j4 - oculusExoPlayer2.lastRecordedConsumedFrameCount;
            oculusExoPlayer2.lastRecordedConsumedFrameCount = j4;
            if (j5 > 0) {
                long jMax = Math.max(j - j5, 0L);
                OculusExoPlayer.this.lastRecordedConsumedFrameCount -= Math.max(j5 - j, 0L);
                j2 = jMax;
                i2 = i;
            } else {
                i2 = i;
                j2 = 0;
            }
            long j6 = i2;
            long j7 = j + j6;
            long jCurrentTimeMillis = System.currentTimeMillis();
            long j8 = jCurrentTimeMillis - OculusExoPlayer.this.frameDropReportStartTimeMs;
            OculusExoPlayer oculusExoPlayer3 = OculusExoPlayer.this;
            oculusExoPlayer3.frameDropReportStartTimeMs = jCurrentTimeMillis;
            if ((oculusExoPlayer3.videoRenderer instanceof OculusMediaCodecVideoRenderer) && OculusExoPlayer.this.trackSelectorManager != null && OculusExoPlayer.this.trackSelectorManager.trackSelector != null) {
                OculusTrackSelector oculusTrackSelector = OculusExoPlayer.this.trackSelectorManager.trackSelector;
                if (oculusTrackSelector.currentVideoResolution != null) {
                    if (!oculusTrackSelector.frameDropInfo.containsKey(oculusTrackSelector.currentVideoResolution)) {
                        oculusTrackSelector.frameDropInfo.put(oculusTrackSelector.currentVideoResolution, new OculusTrackSelector.FrameDropRecord(j6, j7, j8));
                    } else {
                        OculusTrackSelector.FrameDropRecord frameDropRecord = oculusTrackSelector.frameDropInfo.get(oculusTrackSelector.currentVideoResolution);
                        frameDropRecord.frameDrops += j6;
                        frameDropRecord.decodedFrameCount += j7;
                        frameDropRecord.elapsedMs += j8;
                    }
                    oculusTrackSelector.frameDropInfo.get(oculusTrackSelector.currentVideoResolution);
                }
            }
            OculusExoPlayer.this.eventListener.onDroppedFrames(j8, j6, j2, j7);
        }

        @Override // com.oculus.android.exoplayer2.video.VideoRendererEventListener
        public final void onVideoSizeChanged$3b4e098e(int i, int i2, float f) {
            if (OculusExoPlayer.this.trackSelectorManager != null && OculusExoPlayer.this.trackSelectorManager.trackSelector != null) {
                OculusExoPlayer.this.trackSelectorManager.trackSelector.currentVideoResolution = new Size(i, i2);
            }
            OculusExoPlayer.this.eventListener.onVideoSizeChanged(i, i2, f, OculusExoPlayer.this.videoRenderer instanceof OculusMediaCodecVideoRenderer ? ((OculusMediaCodecVideoRenderer) OculusExoPlayer.this.videoRenderer).reportedVideoSizeParams.getCropRect() : null);
        }

        @Override // com.oculus.android.exoplayer2.video.VideoRendererEventListener
        public final void onVideoDisabled(DecoderCounters decoderCounters) {
            if (decoderCounters == OculusExoPlayer.this.videoDecoderCounters) {
                onDroppedFrames$255f656(0);
                OculusExoPlayer oculusExoPlayer = OculusExoPlayer.this;
                oculusExoPlayer.videoDecoderCounters = null;
                oculusExoPlayer.frameDropReportStartTimeMs = 0L;
            }
        }

        @Override // com.oculus.video.renderer.OculusMediaCodecVideoRenderer.Callback
        public final ProjectionType getProjectionType(Format format) {
            ProjectionType projectionType;
            if (OculusExoPlayer.this.projectionMetadata == null) {
                projectionType = ProjectionType.UNKNOWN;
            } else {
                projectionType = OculusExoPlayer.this.projectionMetadata.projectionData.projectionType;
            }
            return (OculusExoPlayer.this.projectionMap == null || !OculusExoPlayer.this.projectionMap.containsKey(format.id)) ? projectionType : OculusExoPlayer.this.projectionMap.get(format.id);
        }
    }

    private DrmSessionManager<FrameworkMediaCrypto> buildDrmSessionManager(Video video) {
        String str;
        if (!video.getDrmProxyUrl().isEmpty()) {
            try {
                return buildDrmSessionManager(video, C.WIDEVINE_UUID, null);
            } catch (UnsupportedDrmException e) {
                if (Util.SDK_INT < 18) {
                    str = "DRM not supported";
                } else {
                    str = e.reason == 1 ? "DRM Scheme not supported" : "Unknown DRM Issue";
                }
                Log.e(TAG, str);
            }
        }
        return null;
    }

    protected class PrimaryHlsPlaylistListener implements OculusHlsMediaSource.PrimaryPlaylistListener {
        protected PrimaryHlsPlaylistListener() {
        }

        @Override // com.oculus.video.source.hls.OculusHlsMediaSource.PrimaryPlaylistListener
        public final void onPrimaryPlaylistRefreshed(HlsMediaPlaylist hlsMediaPlaylist, HlsMasterPlaylist.HlsUrl hlsUrl, HlsMasterPlaylist hlsMasterPlaylist) {
            if (hlsUrl == null || hlsUrl.format == null) {
                return;
            }
            ArrayList arrayList = new ArrayList();
            List<HlsMasterPlaylist.HlsUrl> list = hlsMasterPlaylist.variants;
            for (int i = 0; i < list.size(); i++) {
                Map mapAccess$2400 = OculusExoPlayer.access$2400(list.get(i).format);
                if (mapAccess$2400.size() != 0) {
                    arrayList.add(mapAccess$2400);
                }
            }
            Map<String, Object> mapAccess$24002 = OculusExoPlayer.access$2400(hlsUrl.format);
            OculusExoPlayer oculusExoPlayer = OculusExoPlayer.this;
            HashMap map = new HashMap();
            if (hlsMediaPlaylist != null) {
                map.put(VideoPlayerAnalytics.PLAYLIST_PROFILE_ITEM_TARGET_DURATION_US, Long.valueOf(hlsMediaPlaylist.targetDurationUs));
                int i2 = hlsMediaPlaylist.playlistType;
                map.put(VideoPlayerAnalytics.PLAYLIST_HLS_TYPE, i2 != 1 ? i2 != 2 ? "UNKNOWN" : "EVENT" : "VOD");
                map.put(VideoPlayerAnalytics.PLAYLIST_PROFILE_HAS_EMBEDDED_UTC, Integer.valueOf(hlsMediaPlaylist.hasProgramDateTime ? 1 : 0));
                map.put(VideoPlayerAnalytics.PLAYLIST_PROFILE_HAS_REMOTE_KEY, Integer.valueOf(oculusExoPlayer.hasRemoteAES128Key ? 1 : 0));
                map.put(VideoPlayerAnalytics.PLAYLIST_PROFILE_HAS_REMOTE_IV, Integer.valueOf(oculusExoPlayer.hasRemoteAES128IV ? 1 : 0));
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
            OculusExoPlayer.access$2600(mapAccess$24002, arrayList);
            OculusExoPlayer.this.eventListener.onAdaptivePlaylistUpdate(mapAccess$24002, arrayList);
        }
    }

    class DashUpdateListener {
        boolean awaitingInitChunk;
        DashManifest latestManifest;

        private DashUpdateListener() {
            this.awaitingInitChunk = OculusExoPlayer.$assertionsDisabled;
        }

        /* synthetic */ DashUpdateListener(OculusExoPlayer oculusExoPlayer, byte b) {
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
                        Map mapAccess$2400 = OculusExoPlayer.access$2400(trackGroup.formats[i]);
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
                if (trackSelection2 != null && OculusExoPlayer.access$2400(trackSelection2.getSelectedFormat()).size() > 0) {
                    selectedFormat = trackSelection2.getSelectedFormat();
                    break;
                }
                i2++;
            }
            Map<String, Object> mapAccess$24002 = OculusExoPlayer.access$2400(selectedFormat);
            OculusExoPlayer oculusExoPlayer = OculusExoPlayer.this;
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
            OculusExoPlayer.access$2600(mapAccess$24002, arrayList);
            OculusExoPlayer.this.eventListener.onAdaptivePlaylistUpdate(mapAccess$24002, arrayList);
        }
    }

    @Override // com.oculus.video.VideoPlayer
    public final void start(Video video, boolean z, Surface surface, VideoPlayer.EventListener eventListener) throws NumberFormatException {
        String str;
        Renderer vanillaMediaCodecVideoRenderer;
        long j;
        OculusCacheDataSource.Callback callback;
        int iInferContentType;
        MediaSource mediaSourceCreateMediaSource;
        stop();
        this.eventListener = eventListener;
        this.videoSurface = surface;
        this.hasRemoteAES128Key = !TextUtils.isEmpty(video.getAes128Key());
        this.hasRemoteAES128IV = !TextUtils.isEmpty(video.getAes128Iv());
        this.isSyncMedia = video.isSyncMedia();
        eventListener.onStartVideo();
        try {
            if (video.videoUri != null && video.videoUri.getHost() != null) {
                str = "last_reported_bitrate|" + video.videoUri.getHost();
            } else {
                str = "last_reported_bitrate|" + video.getProvider() + "." + video.getChannel();
            }
            this.bitratePreferenceKey = str;
            String videoUrl = video.getVideoUrl();
            this.bandwidthMeter = new DefaultBandwidthMeter(this.eventHandler, (TextUtils.isEmpty(videoUrl) || !videoUrl.startsWith("file://")) ? $assertionsDisabled : true ? null : this.bandwidthMeterListener, 2000);
            DrmSessionManager<FrameworkMediaCrypto> drmSessionManagerBuildDrmSessionManager = buildDrmSessionManager(video);
            ArrayList arrayList = new ArrayList();
            if (drmSessionManagerBuildDrmSessionManager == null) {
                vanillaMediaCodecVideoRenderer = new OculusMediaCodecVideoRenderer(MediaCodecSelector.DEFAULT, 5000L, video.hasCameraMotionData(), this.playbackSettings.isActive(Settings.Feature.ENABLE_EARLY_FRAME_RELEASE), drmSessionManagerBuildDrmSessionManager, $assertionsDisabled, this.eventHandler, this.videoRendererEventListener);
            } else {
                vanillaMediaCodecVideoRenderer = new VanillaMediaCodecVideoRenderer(this.context, MediaCodecSelector.DEFAULT, 5000L, drmSessionManagerBuildDrmSessionManager, $assertionsDisabled, this.eventHandler, this.videoRendererEventListener, 50);
            }
            this.videoRenderer = vanillaMediaCodecVideoRenderer;
            arrayList.add(this.videoRenderer);
            this.audioRenderers = getAudioRenderers(video, drmSessionManagerBuildDrmSessionManager);
            arrayList.addAll(this.audioRenderers);
            arrayList.add(new TextRenderer(this.subtitleOutput, this.eventHandler.getLooper()));
            arrayList.add(new OculusMetadataRenderer(this.cameraMotionDataListener, this.eventHandler.getLooper(), new OculusMetadataDecoderFactory()));
            Renderer[] rendererArr = (Renderer[]) arrayList.toArray(new Renderer[arrayList.size()]);
            try {
                j = Long.parseLong(this.eventListener.getStringPreference(this.bitratePreferenceKey));
            } catch (Exception unused) {
                j = -1;
            }
            this.trackSelectorManager = new OculusTrackSelectorManager(this.playbackSettings, this.bandwidthMeter, video.getAudioChannelLayout(), j);
            if (this.exoPlayer2 == null) {
                this.exoPlayer2 = ExoPlayerFactory.newInstance(rendererArr, this.trackSelectorManager.trackSelector, new OculusLoadControl());
                JSONObject mediaSessionConfig = video.getMediaSessionConfig();
                if (mediaSessionConfig != null) {
                    this.mediaSessionConnector = new OculusMediaSessionConnector(this.context, this.exoPlayer2, mediaSessionConfig);
                }
                this.exoPlayer2.addListener(this.exoPlayer2EventListener);
                if (this.playbackSettings.useFastSeek(this.isSyncMedia)) {
                    this.exoPlayer2.setSeekParameters(new SeekParameters(10000000L, 0L));
                }
                this.exoPlayer2.createMessage(this.videoRenderer).setType(1).setPayload(this.videoSurface).send();
            }
            Settings settings = this.playbackSettings;
            String videoUrl2 = video.getVideoUrl();
            if ((((TextUtils.isEmpty(videoUrl2) || !videoUrl2.startsWith("http")) ? $assertionsDisabled : true) || video.isLiveMedia() || video.isSyncMedia() || !settings.isActive(Settings.Feature.ENABLE_DATA_CACHE)) ? $assertionsDisabled : true) {
                this.dataCache = new SimpleCache(new File(this.context.getCacheDir().getAbsolutePath() + File.separator + getClass().getName()), new LeastRecentlyUsedCacheEvictor(536870912L));
                callback = new OculusCacheDataSource.Callback() { // from class: com.oculus.video.OculusExoPlayer.10
                    @Override // com.oculus.video.upstream.OculusCacheDataSource.Callback
                    public final Cache getCache() {
                        return OculusExoPlayer.this.dataCache;
                    }

                    @Override // com.oculus.video.upstream.OculusCacheDataSource.Callback
                    public final long getCurrentPositionMs() {
                        return OculusExoPlayer.this.getCurrentPositionMs();
                    }
                };
            } else {
                callback = null;
            }
            OculusDataSourceFactory oculusDataSourceFactory = new OculusDataSourceFactory(this.context, this.bandwidthMeter, buildHttpDataSourceFactory(video, true), callback);
            OculusDataSourceFactory oculusDataSourceFactory2 = new OculusDataSourceFactory(this.context, null, buildHttpDataSourceFactory(video, $assertionsDisabled), null);
            if (video.dashManifest != null) {
                DashManifest dashManifest = video.dashManifest;
                if (dashManifest instanceof OculusDashManifest) {
                    OculusDashManifest oculusDashManifest = (OculusDashManifest) dashManifest;
                    onTryExtractVideoProjection(VideoProjection.fromFBProjection(oculusDashManifest));
                    this.fbVqmMap = oculusDashManifest.fbVqmMap;
                    this.projectionMap = oculusDashManifest.projectionMap;
                }
                mediaSourceCreateMediaSource = new DashMediaSource.Factory(new OculusDashChunkSource.Factory(oculusDataSourceFactory, this.oculusDashChunkSourceCallback), null).createMediaSource(dashManifest, this.eventHandler, (MediaSourceEventListener) null);
            } else {
                Uri uri = video.videoUri;
                if (TextUtils.isEmpty(null)) {
                    iInferContentType = Util.inferContentType(uri);
                } else {
                    iInferContentType = Util.inferContentType("." + ((String) null));
                }
                if (iInferContentType == 0) {
                    mediaSourceCreateMediaSource = new DashMediaSource.Factory(new OculusDashChunkSource.Factory(oculusDataSourceFactory, this.oculusDashChunkSourceCallback), oculusDataSourceFactory2).setManifestParser(new OculusDashManifestParser()).createMediaSource(uri, this.eventHandler, (MediaSourceEventListener) null);
                } else if (iInferContentType == 1) {
                    SsMediaSource.Factory factory = new SsMediaSource.Factory(new DefaultSsChunkSource.Factory(oculusDataSourceFactory), oculusDataSourceFactory2);
                    Handler handler = this.eventHandler;
                    factory.isCreateCalled = true;
                    if (factory.manifestParser == null) {
                        factory.manifestParser = new SsManifestParser();
                    }
                    mediaSourceCreateMediaSource = new SsMediaSource(null, (Uri) Assertions.checkNotNull(uri), factory.manifestDataSourceFactory, factory.manifestParser, factory.chunkSourceFactory, factory.compositeSequenceableLoaderFactory, factory.minLoadableRetryCount, factory.livePresentationDelayMs, handler, null, (byte) 0);
                } else if (iInferContentType == 2) {
                    mediaSourceCreateMediaSource = new OculusHlsMediaSource.Factory(oculusDataSourceFactory).setPlaylistParser((ParsingLoadable.Parser<HlsPlaylist>) new OculusHlsPlaylistParser(video.getAes128Key(), video.getAes128Iv())).createMediaSource(uri, this.eventHandler, null, this.primaryHlsPlaylistListener);
                } else {
                    if (iInferContentType != 3) {
                        throw new IllegalStateException("Unsupported type: " + iInferContentType);
                    }
                    Context context = this.context;
                    OculusExtractorsFactory oculusExtractorsFactory = new OculusExtractorsFactory();
                    oculusExtractorsFactory.extractorEventListener = this.extractorEventListener;
                    mediaSourceCreateMediaSource = new OculusExtractorMediaSource(context, uri, oculusDataSourceFactory, oculusExtractorsFactory, this.eventHandler);
                }
            }
            ArrayList<MediaSource> arrayListBuildSubtitleMediaSource = buildSubtitleMediaSource(video, oculusDataSourceFactory);
            ArrayList arrayList2 = new ArrayList();
            arrayList2.add(mediaSourceCreateMediaSource);
            arrayList2.addAll(arrayListBuildSubtitleMediaSource);
            if (arrayList2.size() > 1) {
                mediaSourceCreateMediaSource = new MergingMediaSource((MediaSource[]) arrayList2.toArray(new MediaSource[arrayList2.size()]));
            }
            this.exoPlayer2.prepare(mediaSourceCreateMediaSource);
            this.exoPlayer2.setPlayWhenReady(z);
            setPlaybackSpeed(1.0f);
            if (this.mediaSessionConnector != null) {
                this.mediaSessionConnector.mediaSession.setActive(true);
            }
        } catch (Exception e) {
            eventListener.onError(e);
            release();
        }
    }

    @Override // com.oculus.video.VideoPlayer
    public final void stop() {
        OculusMediaSessionConnector oculusMediaSessionConnector = this.mediaSessionConnector;
        if (oculusMediaSessionConnector != null) {
            oculusMediaSessionConnector.stop();
        }
        release();
    }

    void onTryExtractVideoProjection(VideoProjection videoProjection) {
        if (videoProjection != null) {
            this.eventListener.onExtractProjectionMetadata(videoProjection);
        }
        this.projectionMetadata = VideoProjection.selectPreferred(this.projectionMetadata, videoProjection);
    }

    public final void release() {
        ExoPlayer exoPlayer = this.exoPlayer2;
        if (exoPlayer == null) {
            return;
        }
        exoPlayer.setPlayWhenReady($assertionsDisabled);
        this.exoPlayer2.stop();
        this.eventHandler.post(new Runnable() { // from class: com.oculus.video.OculusExoPlayer.7
            @Override // java.lang.Runnable
            public final void run() {
                if (OculusExoPlayer.this.exoPlayer2 == null) {
                    return;
                }
                OculusExoPlayer.this.exoPlayer2.release();
                if (OculusExoPlayer.this.mediaSessionConnector != null) {
                    OculusExoPlayer.this.mediaSessionConnector.mediaSession.mImpl.release();
                }
                OculusExoPlayer.this.videoRendererEventListener.onDroppedFrames$255f656(0);
                if (OculusExoPlayer.this.lastSlidingBitrate != -1) {
                    VideoPlayer.EventListener eventListener = OculusExoPlayer.this.eventListener;
                    String str = OculusExoPlayer.this.bitratePreferenceKey;
                    StringBuilder sb = new StringBuilder();
                    sb.append(OculusExoPlayer.this.lastSlidingBitrate);
                    eventListener.setStringPreference(str, sb.toString());
                }
                OculusExoPlayer.access$2900(OculusExoPlayer.this);
                OculusExoPlayer.this.eventListener.onRelease();
            }
        });
    }

    @Override // com.oculus.video.VideoPlayer
    public final void pause() {
        ExoPlayer exoPlayer = this.exoPlayer2;
        if (exoPlayer == null) {
            return;
        }
        exoPlayer.setPlayWhenReady($assertionsDisabled);
    }

    @Override // com.oculus.video.VideoPlayer
    public final void resume() {
        ExoPlayer exoPlayer = this.exoPlayer2;
        if (exoPlayer == null) {
            return;
        }
        exoPlayer.setPlayWhenReady(true);
    }

    @Override // com.oculus.video.VideoPlayer
    public final synchronized void seekTo(long j) {
        if (this.exoPlayer2 == null) {
            return;
        }
        boolean z = true;
        if (!this.playbackSettings.useFastSeek(this.isSyncMedia) || this.keyFrameTimestampsUs.size() <= 1) {
            z = $assertionsDisabled;
        }
        if (z) {
            long j2 = j * 1000;
            SortedSet<Long> sortedSetHeadSet = this.keyFrameTimestampsUs.headSet(Long.valueOf(1 + j2));
            long jLongValue = sortedSetHeadSet.size() == 0 ? 0L : sortedSetHeadSet.last().longValue();
            if (Math.abs(j2 - jLongValue) <= 10000000) {
                j = 10 + (jLongValue / 1000);
            }
        }
        this.exoPlayer2.seekTo(j);
    }

    private DrmSessionManager<FrameworkMediaCrypto> buildDrmSessionManager(Video video, UUID uuid, String[] strArr) throws UnsupportedDrmException {
        if (Util.SDK_INT < 18 || video.getDrmProxyUrl().isEmpty()) {
            return null;
        }
        DefaultDrmSessionManager defaultDrmSessionManager = new DefaultDrmSessionManager(uuid, FrameworkMediaDrm.newInstance(uuid), new OculusHttpMediaDrmCallback(video.getDrmProxyUrl(), buildHttpDataSourceFactory(video, $assertionsDisabled), video.getDrmResponseFormat()), null, this.eventHandler, null, $assertionsDisabled, 3);
        if (!video.getDrmSecurityLevel().isEmpty()) {
            try {
                defaultDrmSessionManager.mediaDrm.setPropertyString("securityLevel", video.getDrmSecurityLevel());
            } catch (Exception unused) {
                Log.e(TAG, "Failed to set securityLevel property for defaultDrmSessionManager");
            }
        }
        return defaultDrmSessionManager;
    }

    private HttpDataSource.Factory buildHttpDataSourceFactory(Video video, boolean z) {
        String userAgent = this.eventListener.getUserAgent();
        if (TextUtils.isEmpty(userAgent)) {
            userAgent = "";
        }
        Log.d(TAG, "UserAgent = " + userAgent);
        OculusHttpDataSourceFactory oculusHttpDataSourceFactory = new OculusHttpDataSourceFactory(userAgent, z ? this.networkListener : null);
        JSONObject httpRequestHeaders = video.getHttpRequestHeaders();
        if (httpRequestHeaders != null) {
            Iterator<String> itKeys = httpRequestHeaders.keys();
            HttpDataSource.RequestProperties defaultRequestProperties = oculusHttpDataSourceFactory.getDefaultRequestProperties();
            while (itKeys.hasNext()) {
                try {
                    String next = itKeys.next();
                    defaultRequestProperties.set(next, httpRequestHeaders.getString(next));
                } catch (JSONException unused) {
                }
            }
        }
        return oculusHttpDataSourceFactory;
    }

    private List<Renderer> getAudioRenderers(Video video, DrmSessionManager<FrameworkMediaCrypto> drmSessionManager) {
        boolean zIsActive;
        ArrayList arrayList = new ArrayList();
        AudioChannelLayout audioChannelLayout = video.getAudioChannelLayout();
        if (!audioChannelLayout.isSpatializationLayout()) {
            arrayList.add(new FfmpegAudioRenderer(this.eventHandler, this.audioRendererEventListener, new AudioProcessor[0]));
        }
        Settings settings = this.playbackSettings;
        int i = Settings.AnonymousClass1.$SwitchMap$com$oculus$video$audio$AudioChannelLayout[video.getAudioChannelLayout().ordinal()];
        if (i == 1 || i == 2 || i == 3 || i == 4) {
            zIsActive = ((video.projectionMetadata.projectionData.projectionType == ProjectionType.RECT ? true : $assertionsDisabled) || ((video.projectionMetadata.projectionData.projectionType != ProjectionType.EQUIRECTANGULAR || (video.getFovX() > 180.0d ? 1 : (video.getFovX() == 180.0d ? 0 : -1)) > 0) ? $assertionsDisabled : true)) ? settings.isActive(Settings.Feature.ENABLE_AUDIO_VIRTUALIZATION) : $assertionsDisabled;
        } else {
            zIsActive = true;
        }
        if (zIsActive && TbeAudioSpatializer.handlesAudioChannelLayout(audioChannelLayout)) {
            TbeAudioSpatializer tbeAudioSpatializer = new TbeAudioSpatializer(audioChannelLayout);
            tbeAudioSpatializer.setAudioSpatializerController(this.audioSpatializerController);
            if (audioChannelLayout == AudioChannelLayout.TBE_4_4_2) {
                int i2 = 0;
                while (i2 < 3) {
                    Handler handler = this.eventHandler;
                    AudioRendererEventListener audioRendererEventListener = this.audioRendererEventListener;
                    JSONObject audioTracks = video.getAudioTracks();
                    arrayList.add(new SpatialMediaCodecAudioDeviceRenderer(null, true, handler, audioRendererEventListener, tbeAudioSpatializer, ((audioTracks == null || audioTracks.length() <= 0) ? -1 : Integer.parseInt(audioTracks.keys().next())) + i2, i2 == 0 ? true : $assertionsDisabled));
                    i2++;
                }
                return arrayList;
            }
            if (drmSessionManager == null && !audioChannelLayout.isVirtualizationLayout()) {
                arrayList.add(new SpatialOpusAudioDeviceRenderer(this.eventHandler, this.audioRendererEventListener, tbeAudioSpatializer));
            }
            arrayList.add(new SpatialMediaCodecAudioDeviceRenderer(drmSessionManager, true, this.eventHandler, this.audioRendererEventListener, tbeAudioSpatializer));
        }
        arrayList.add(new MediaCodecAudioRenderer(MediaCodecSelector.DEFAULT, drmSessionManager, true, this.eventHandler, this.audioRendererEventListener));
        return arrayList;
    }

    private ArrayList<MediaSource> buildSubtitleMediaSource(Video video, DataSource.Factory factory) {
        Uri uri;
        ArrayList<MediaSource> arrayList = new ArrayList<>();
        JSONObject subtitleTracks = video.getSubtitleTracks();
        if (subtitleTracks != null) {
            Iterator<String> itKeys = subtitleTracks.keys();
            while (itKeys.hasNext()) {
                String next = itKeys.next();
                String strExtractSubtitleMimeType = Video.extractSubtitleMimeType(next);
                if (strExtractSubtitleMimeType != null) {
                    try {
                        try {
                            SingleSampleMediaSource.Factory factory2 = new SingleSampleMediaSource.Factory(factory);
                            if (next.startsWith("/")) {
                                uri = Uri.parse("file://" + next);
                            } else {
                                uri = Uri.parse(next);
                            }
                            Format formatCreateTextSampleFormat = Format.createTextSampleFormat(next, strExtractSubtitleMimeType, 0, subtitleTracks.getString(next));
                            factory2.isCreateCalled = true;
                            arrayList.add(new SingleSampleMediaSource(uri, factory2.dataSourceFactory, formatCreateTextSampleFormat, -9223372036854775807L, factory2.minLoadableRetryCount, null, null, factory2.treatLoadErrorsAsEndOfStream, (byte) 0));
                        } catch (JSONException unused) {
                        }
                    } catch (JSONException unused2) {
                    }
                }
            }
        }
        return arrayList;
    }

    @Override // com.oculus.video.VideoPlayer
    public final void setMute(boolean z) {
        List<Renderer> list;
        float f = z ? 0.0f : this.currentVolume;
        if (this.exoPlayer2 != null && (list = this.audioRenderers) != null && list.size() > 0) {
            Iterator<Renderer> it = this.audioRenderers.iterator();
            while (it.hasNext()) {
                this.exoPlayer2.sendMessages(new ExoPlayer.ExoPlayerMessage(it.next(), 2, Float.valueOf(f)));
            }
        }
        this.isMuted = z;
    }

    @Override // com.oculus.video.VideoPlayer
    public final boolean isMuted() {
        return this.isMuted;
    }

    @Override // com.oculus.video.VideoPlayer
    public final void setVolume(float f) {
        this.currentVolume = f;
        setMute(this.isMuted);
    }

    @Override // com.oculus.video.VideoPlayer
    public final float getVolume() {
        return this.currentVolume;
    }

    @Override // com.oculus.video.VideoPlayer
    public final boolean setPlaybackSpeed(float f) {
        if (this.exoPlayer2 == null || this.currentPlaybackSpeed == f) {
            return $assertionsDisabled;
        }
        this.exoPlayer2.setPlaybackParameters(new PlaybackParameters(f, 1.0f));
        this.currentPlaybackSpeed = f;
        return true;
    }

    @Override // com.oculus.video.VideoPlayer
    public final float getPlaybackSpeed() {
        return this.currentPlaybackSpeed;
    }

    @Override // com.oculus.video.VideoPlayer
    public final boolean isPlaying() {
        ExoPlayer exoPlayer = this.exoPlayer2;
        if (exoPlayer == null || !exoPlayer.getPlayWhenReady()) {
            return $assertionsDisabled;
        }
        return true;
    }

    @Override // com.oculus.video.VideoPlayer
    public final boolean isBuffering() {
        ExoPlayer exoPlayer = this.exoPlayer2;
        if ((exoPlayer == null ? 1 : exoPlayer.getPlaybackState()) == 2) {
            return true;
        }
        return $assertionsDisabled;
    }

    @Override // com.oculus.video.VideoPlayer
    public final long getBufferedPositionMs() {
        ExoPlayer exoPlayer = this.exoPlayer2;
        if (exoPlayer == null) {
            return -1L;
        }
        return exoPlayer.getBufferedPosition();
    }

    @Override // com.oculus.video.VideoPlayer
    public final long getCurrentPositionMs() {
        ExoPlayer exoPlayer = this.exoPlayer2;
        if (exoPlayer == null) {
            return 0L;
        }
        return exoPlayer.getCurrentPosition();
    }

    @Override // com.oculus.video.VideoPlayer
    public final long getCurrentEpochTimePositionMs() {
        ExoPlayer exoPlayer = this.exoPlayer2;
        if (exoPlayer == null) {
            return 0L;
        }
        long currentPosition = exoPlayer.getCurrentPosition();
        Timeline currentTimeline = this.exoPlayer2.getCurrentTimeline();
        if (currentPosition <= 0 || currentTimeline.isEmpty()) {
            return currentPosition;
        }
        currentTimeline.getPeriod(this.exoPlayer2.getCurrentPeriodIndex(), this.timelinePeriod, $assertionsDisabled);
        long jUsToMs = currentPosition - C.usToMs(this.timelinePeriod.positionInWindowUs);
        Object currentManifest = this.exoPlayer2.getCurrentManifest();
        DashManifest dashManifest = currentManifest instanceof DashManifest ? (DashManifest) currentManifest : null;
        return (dashManifest == null || dashManifest.publishTimeMs == -9223372036854775807L) ? jUsToMs : jUsToMs + dashManifest.publishTimeMs;
    }

    @Override // com.oculus.video.VideoPlayer
    public final void onBeforeRender(long j) {
        Renderer renderer;
        if (this.exoPlayer2 == null || (renderer = this.videoRenderer) == null || !(renderer instanceof OculusMediaCodecVideoRenderer)) {
            return;
        }
        ((OculusMediaCodecVideoRenderer) renderer).nextDisplayTimeNs = j;
    }

    @Override // com.oculus.video.VideoPlayer
    public final void onRender(boolean z) {
        Renderer renderer;
        if (z) {
            this.totalConsumedFrameCount.incrementAndGet();
        }
        if (this.exoPlayer2 == null || (renderer = this.videoRenderer) == null || !(renderer instanceof OculusMediaCodecVideoRenderer)) {
            return;
        }
        OculusMediaCodecVideoRenderer oculusMediaCodecVideoRenderer = (OculusMediaCodecVideoRenderer) renderer;
        oculusMediaCodecVideoRenderer.shouldReleaseNextFrame = (z || oculusMediaCodecVideoRenderer.shouldReleaseNextFrame) ? true : $assertionsDisabled;
        do {
            try {
            } catch (ExoPlaybackException e) {
                oculusMediaCodecVideoRenderer.lastExoPlaybackException = e;
            }
        } while (oculusMediaCodecVideoRenderer.maybeRequestVideoBufferRelease());
        oculusMediaCodecVideoRenderer.lastRenderTimeMs = SystemClock.elapsedRealtime();
    }

    @Override // com.oculus.video.VideoPlayer
    public final boolean selectSubtitle(String str) {
        OculusTrackSelectorManager oculusTrackSelectorManager = this.trackSelectorManager;
        if (oculusTrackSelectorManager.trackSelector == null || oculusTrackSelectorManager.trackSelector.currentMappedTrackInfo == null || oculusTrackSelectorManager.subtitleRendererIdx == -1) {
            return $assertionsDisabled;
        }
        boolean z = str == null ? true : $assertionsDisabled;
        if (z || !oculusTrackSelectorManager.subtitleTrackInfo.containsKey(str)) {
            oculusTrackSelectorManager.trackSelector.setRendererDisabled(oculusTrackSelectorManager.subtitleRendererIdx, true);
            return z;
        }
        MappingTrackSelector.MappedTrackInfo mappedTrackInfo = oculusTrackSelectorManager.trackSelector.currentMappedTrackInfo;
        Pair<Integer, Integer> pair = oculusTrackSelectorManager.subtitleTrackInfo.get(str);
        oculusTrackSelectorManager.trackSelector.setSelectionOverride(oculusTrackSelectorManager.subtitleRendererIdx, mappedTrackInfo.trackGroups[oculusTrackSelectorManager.subtitleRendererIdx], new MappingTrackSelector.SelectionOverride(oculusTrackSelectorManager.fixedSelectionFactory, ((Integer) pair.first).intValue(), ((Integer) pair.second).intValue()));
        oculusTrackSelectorManager.trackSelector.setRendererDisabled(oculusTrackSelectorManager.subtitleRendererIdx, $assertionsDisabled);
        return true;
    }

    @Override // com.oculus.video.VideoPlayer
    public final boolean selectVideoTrack(String str) {
        OculusTrackSelectorManager oculusTrackSelectorManager = this.trackSelectorManager;
        if (oculusTrackSelectorManager.trackSelector == null || oculusTrackSelectorManager.trackSelector.currentMappedTrackInfo == null || oculusTrackSelectorManager.videoRendererIdx == -1) {
            return $assertionsDisabled;
        }
        if (!oculusTrackSelectorManager.useSmoothTrackSelectionOverride) {
            if (TextUtils.isEmpty(str)) {
                oculusTrackSelectorManager.trackSelector.clearSelectionOverrides(oculusTrackSelectorManager.videoRendererIdx);
                return true;
            }
            if (!oculusTrackSelectorManager.videoTrackInfo.containsKey(str)) {
                return $assertionsDisabled;
            }
            MappingTrackSelector.MappedTrackInfo mappedTrackInfo = oculusTrackSelectorManager.trackSelector.currentMappedTrackInfo;
            Pair<Integer, Integer> pair = oculusTrackSelectorManager.videoTrackInfo.get(str);
            oculusTrackSelectorManager.trackSelector.setSelectionOverride(oculusTrackSelectorManager.videoRendererIdx, mappedTrackInfo.trackGroups[oculusTrackSelectorManager.videoRendererIdx], new MappingTrackSelector.SelectionOverride(oculusTrackSelectorManager.fixedSelectionFactory, ((Integer) pair.first).intValue(), ((Integer) pair.second).intValue()));
            return true;
        }
        if (TextUtils.isEmpty(str)) {
            oculusTrackSelectorManager.isSelectionOverrideActive = $assertionsDisabled;
            return true;
        }
        if (!oculusTrackSelectorManager.videoTrackInfo.containsKey(str)) {
            return $assertionsDisabled;
        }
        oculusTrackSelectorManager.isSelectionOverrideActive = true;
        oculusTrackSelectorManager.selectedVideoFormatId = str;
        return true;
    }

    @Override // com.oculus.video.VideoPlayer
    public final long getLastPresentationTimeUs() {
        Renderer renderer = this.videoRenderer;
        if (renderer instanceof FrameReleaser) {
            return ((FrameReleaser) renderer).getLastPresentationTimeUs();
        }
        return -1L;
    }

    static /* synthetic */ void access$400(OculusExoPlayer oculusExoPlayer) {
        VideoPlayer.EventListener eventListener = oculusExoPlayer.eventListener;
        ExoPlayer exoPlayer = oculusExoPlayer.exoPlayer2;
        long duration = exoPlayer == null ? 0L : exoPlayer.getDuration();
        long currentPositionMs = oculusExoPlayer.getCurrentPositionMs();
        ExoPlayer exoPlayer2 = oculusExoPlayer.exoPlayer2;
        boolean z = true;
        boolean z2 = (exoPlayer2 == null || !exoPlayer2.isCurrentWindowSeekable()) ? $assertionsDisabled : true;
        ExoPlayer exoPlayer3 = oculusExoPlayer.exoPlayer2;
        if (exoPlayer3 == null || (!exoPlayer3.isCurrentWindowDynamic() && oculusExoPlayer.exoPlayer2.getDuration() != -9223372036854775807L)) {
            z = $assertionsDisabled;
        }
        eventListener.onTimelineChanged(duration, currentPositionMs, z2, z);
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
            int iIntValue = ((Integer) map.get(VideoPlayerAnalytics.PLAYLIST_PROFILE_ITEM_BITRATE)).intValue();
            int i = 0;
            Iterator it = list.iterator();
            while (it.hasNext()) {
                Map map2 = (Map) it.next();
                if (map2.containsKey(VideoPlayerAnalytics.PLAYLIST_PROFILE_ITEM_BITRATE) && map2.containsKey(VideoPlayerAnalytics.PLAYLIST_PROFILE_ITEM_WIDTH) && ((Integer) map2.get(VideoPlayerAnalytics.PLAYLIST_PROFILE_ITEM_BITRATE)).intValue() > iIntValue) {
                    i++;
                }
            }
            map.put(VideoPlayerAnalytics.PLAYLIST_PROFILE_ITEM_BITRATE_INDEX, Integer.valueOf(i));
        }
    }

    static /* synthetic */ void access$2900(OculusExoPlayer oculusExoPlayer) {
        oculusExoPlayer.bandwidthMeter = null;
        oculusExoPlayer.videoDecoderCounters = null;
        oculusExoPlayer.frameDropReportStartTimeMs = 0L;
        oculusExoPlayer.exoPlayer2 = null;
        oculusExoPlayer.keyFrameTimestampsUs.clear();
        oculusExoPlayer.videoRenderer = null;
        oculusExoPlayer.audioRenderers = null;
        OculusTrackSelectorManager oculusTrackSelectorManager = oculusExoPlayer.trackSelectorManager;
        oculusTrackSelectorManager.trackSelector = null;
        oculusTrackSelectorManager.resetInfo();
        oculusExoPlayer.isMuted = $assertionsDisabled;
        oculusExoPlayer.currentVolume = 1.0f;
        oculusExoPlayer.currentPlaybackSpeed = 1.0f;
        oculusExoPlayer.totalConsumedFrameCount.set(0L);
        oculusExoPlayer.lastRecordedReleasedFrameCount = 0L;
        oculusExoPlayer.lastRecordedConsumedFrameCount = 0L;
        oculusExoPlayer.fbVqmMap = null;
        oculusExoPlayer.projectionMap = null;
        oculusExoPlayer.projectionMetadata = null;
        oculusExoPlayer.isSyncMedia = $assertionsDisabled;
        oculusExoPlayer.hasRemoteAES128Key = $assertionsDisabled;
        oculusExoPlayer.hasRemoteAES128IV = $assertionsDisabled;
        oculusExoPlayer.bitratePreferenceKey = null;
        oculusExoPlayer.lastSlidingBitrate = -1L;
        oculusExoPlayer.timelinePeriod = null;
        oculusExoPlayer.dashUpdateListener = null;
    }
}
