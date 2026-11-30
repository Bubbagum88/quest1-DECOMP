package com.facebook.video.heroplayer.service.heroexoplayer2;

import android.content.Context;
import android.graphics.Point;
import android.os.Handler;
import android.text.TextUtils;
import android.util.Pair;
import android.util.SparseArray;
import android.view.Surface;
import com.facebook.exoplayer.formatevaluator.AudioLowLatencyEvaluator;
import com.facebook.exoplayer.formatevaluator.DashLowLatencyEvaluator;
import com.facebook.exoplayer.formatevaluator.HeroFormatEvaluator;
import com.facebook.exoplayer.formatevaluator.LowLatencySetting;
import com.facebook.exoplayer.monitor.AbrMonitor;
import com.facebook.infer.annotation.Assertions;
import com.facebook.video.cache.CacheManager;
import com.facebook.video.framebasedlogging.FrameBasedLogger;
import com.facebook.video.framebasedlogging.VideoFrameInfo;
import com.facebook.video.heroplayer.common.ExoPlayerConstants;
import com.facebook.video.heroplayer.common.LiveTraceFrameTracker;
import com.facebook.video.heroplayer.common.VideoErrorDomain;
import com.facebook.video.heroplayer.common.oculus.VrPlaybackSettings;
import com.facebook.video.heroplayer.exocustom.DebugEventLogger;
import com.facebook.video.heroplayer.exocustom.HeroExoUtil;
import com.facebook.video.heroplayer.exocustom.LatencyInfo;
import com.facebook.video.heroplayer.exocustom.LiveLowLatencyDecisions;
import com.facebook.video.heroplayer.exocustom.MetaCustomExoPlayerParameters;
import com.facebook.video.heroplayer.exowrapper.ExoPlayerListener;
import com.facebook.video.heroplayer.ipc.HeroGeneralServiceCallback;
import com.facebook.video.heroplayer.ipc.VideoPlayRequest;
import com.facebook.video.heroplayer.ipc.VideoSource;
import com.facebook.video.heroplayer.service.AbrMonitorFactory;
import com.facebook.video.heroplayer.service.CaptionsState;
import com.facebook.video.heroplayer.service.HeroDependencies;
import com.facebook.video.heroplayer.service.HeroServicePlayer;
import com.facebook.video.heroplayer.service.LiveLatencySelector;
import com.facebook.video.heroplayer.service.ServiceEventCallbackImpl;
import com.facebook.video.heroplayer.service.exo2prefetch.Exo2DashLiveManifestFetcher;
import com.facebook.video.heroplayer.service.exo2util.DashManifestHelper2;
import com.facebook.video.heroplayer.service.heroexoplayer2.HeroAdaptiveTrackSelection;
import com.facebook.video.heroplayer.service.heroexoplayer2.herovrhelper.HeroExo2VrHelper;
import com.facebook.video.heroplayer.service.heroexoplayer2.oculus.OculusLoadControl;
import com.facebook.video.heroplayer.service.live.common.HeroDashLiveManager;
import com.facebook.video.heroplayer.service.live.common.HeroPlayerLiveTraceLogger;
import com.facebook.video.heroplayer.service.liveprefetcher.BaseManifestFetcher;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import com.facebook.video.heroplayer.setting.UnstallBufferSetting;
import com.facebook.video.heroplayer.tracelogger.TraceLogger;
import com.google.android.exoplayer2.BaseRenderer;
import com.google.android.exoplayer2.ExoPlaybackException;
import com.google.android.exoplayer2.ExoPlayer;
import com.google.android.exoplayer2.ExoPlayerImpl;
import com.google.android.exoplayer2.Format;
import com.google.android.exoplayer2.LoadControl;
import com.google.android.exoplayer2.MediaSessionEventListener;
import com.google.android.exoplayer2.PlaybackParameters;
import com.google.android.exoplayer2.Player;
import com.google.android.exoplayer2.PlayerMessage;
import com.google.android.exoplayer2.Renderer;
import com.google.android.exoplayer2.RenderersFactory;
import com.google.android.exoplayer2.SeekParameters;
import com.google.android.exoplayer2.Timeline;
import com.google.android.exoplayer2.audio.AudioRendererEventListener;
import com.google.android.exoplayer2.drm.DrmSessionManager;
import com.google.android.exoplayer2.metadata.MetadataOutput;
import com.google.android.exoplayer2.source.ClippingMediaSource;
import com.google.android.exoplayer2.source.MediaSource;
import com.google.android.exoplayer2.source.SampleStream;
import com.google.android.exoplayer2.source.TrackGroupArray;
import com.google.android.exoplayer2.source.chunk.ChunkSampleStream;
import com.google.android.exoplayer2.source.dash.DashMediaSource;
import com.google.android.exoplayer2.source.dash.manifest.AdaptationSet;
import com.google.android.exoplayer2.source.dash.manifest.DashManifest;
import com.google.android.exoplayer2.source.dash.manifest.Period;
import com.google.android.exoplayer2.source.dash.manifest.Representation;
import com.google.android.exoplayer2.text.TextOutput;
import com.google.android.exoplayer2.trackselection.DefaultTrackSelector;
import com.google.android.exoplayer2.trackselection.TrackSelectionArray;
import com.google.android.exoplayer2.upstream.BandwidthMeter;
import com.google.android.exoplayer2.upstream.HttpDataSource;
import com.google.android.exoplayer2.util.Clock;
import com.google.android.exoplayer2.util.Util;
import com.google.android.exoplayer2.video.VideoFrameMetadataListener;
import com.google.android.exoplayer2.video.VideoRendererEventListener;
import java.io.IOException;
import java.util.Collections;
import java.util.Iterator;
import java.util.LinkedList;
import java.util.List;
import java.util.Map;
import java.util.concurrent.CopyOnWriteArrayList;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicReference;

/* loaded from: classes.dex */
public class HeroExoPlayer2 {
    private static final SeekParameters[] SEEK_PARAMETERS_OPTIONS = {SeekParameters.CLOSEST_SYNC, SeekParameters.NEXT_SYNC, SeekParameters.PREVIOUS_SYNC};
    private final AtomicBoolean mBeforePlayed;
    private CacheManager mCacheManager;
    private DebugEventLogger mDebugEventLogger;
    final boolean mEnableSecondaryLogging;
    private final HeroExoPlayer2EventListener mEventListener;
    private Exo2PlayerListener mExo2PlayerListener;
    public ExoPlayer mExoPlayer;
    private final Map<String, String> mExperimentationSettings;
    private final AtomicBoolean mFirstPlayback;
    FrameBasedLogger mFrameBasedLogger;
    FrameMetaDataBlackbox mFrameMetaDataBlackbox;
    private final Handler mHandler;
    private final HeroDependencies mHeroDependencies;
    public HeroExo2VrHelper mHeroExo2VrHelper;
    public HeroExoPlayer2Helper mHeroExoPlayer2Helper;
    private HeroExoPlayer2InitHelper mHeroExoPlayer2InitHelper;
    final HeroPlayerSetting mHeroPlayerSetting;
    private AtomicReference<? extends HeroGeneralServiceCallback> mHeroServiceCallbackRef;
    private final Context mHeroServiceContext;
    final HeroServicePlayer mHeroServicePlayer;
    public DashManifest mInlineDashManifest;
    private final AtomicBoolean mIsInWarmup;
    private final boolean mIsTaEnabled;
    private final LatencyInfo mLatencyInfo;
    private LiveLatencySelector mLiveLatencySelector;
    private LiveLowLatencyDecisions mLiveLowLatencyDecisions;
    final HeroDashLiveManager.LiveManifestEventListener mLiveManifestEventListener;
    Exo2DashLiveManifestFetcher mLiveManifestFetcher;
    private final LiveTraceFrameTracker mLiveTraceFrameTracker;
    private final HeroPlayerLiveTraceLogger mLiveTraceLogger;
    public LoadControl mLoadControl;
    private MediaSource mMediaSource;
    private final SeekParameters mOptimizePreviousSeekSync;
    public Renderer[] mRenderers;
    private ServiceEventCallbackImpl mServiceEventCallback;
    private final TraceLogger mTraceLogger;
    public DefaultTrackSelector mTrackSelector;
    private final UnstallBufferSetting mUnstallBufferSetting;
    VideoPlayRequest mVideoPlayRequest;
    public final List<ExoPlayerListener> mExoWrapperListenerList = new CopyOnWriteArrayList();
    float mSpeed = 1.0f;
    public PlaybackParameters mLastPlaybackParameter = PlaybackParameters.DEFAULT;
    private String mEncodedFrameData = "";

    /* JADX WARN: Removed duplicated region for block: B:41:0x01a7  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public HeroExoPlayer2(com.facebook.video.heroplayer.service.HeroServicePlayer r26, com.facebook.video.heroplayer.service.HeroDependencies r27, com.facebook.video.heroplayer.setting.UnstallBufferSetting r28, android.content.Context r29, android.os.Handler r30, java.util.concurrent.atomic.AtomicReference<? extends com.facebook.video.heroplayer.ipc.HeroGeneralServiceCallback> r31, com.facebook.video.cache.CacheManager r32, java.util.Map<java.lang.String, java.lang.String> r33, com.facebook.video.heroplayer.ipc.VideoPlayRequest r34, java.util.concurrent.atomic.AtomicBoolean r35, java.util.concurrent.atomic.AtomicBoolean r36, java.util.concurrent.atomic.AtomicBoolean r37, com.facebook.video.heroplayer.service.live.common.HeroDashLiveManager.LiveManifestEventListener r38, com.facebook.video.heroplayer.exocustom.LiveLowLatencyDecisions r39, com.facebook.video.heroplayer.exocustom.LatencyInfo r40, com.facebook.video.heroplayer.service.ServiceEventCallbackImpl r41, com.facebook.video.heroplayer.exocustom.DebugEventLogger r42, com.facebook.video.heroplayer.tracelogger.TraceLogger r43, com.facebook.video.heroplayer.service.LiveLatencySelector r44) {
        /*
            Method dump skipped, instructions count: 450
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2.<init>(com.facebook.video.heroplayer.service.HeroServicePlayer, com.facebook.video.heroplayer.service.HeroDependencies, com.facebook.video.heroplayer.setting.UnstallBufferSetting, android.content.Context, android.os.Handler, java.util.concurrent.atomic.AtomicReference, com.facebook.video.cache.CacheManager, java.util.Map, com.facebook.video.heroplayer.ipc.VideoPlayRequest, java.util.concurrent.atomic.AtomicBoolean, java.util.concurrent.atomic.AtomicBoolean, java.util.concurrent.atomic.AtomicBoolean, com.facebook.video.heroplayer.service.live.common.HeroDashLiveManager$LiveManifestEventListener, com.facebook.video.heroplayer.exocustom.LiveLowLatencyDecisions, com.facebook.video.heroplayer.exocustom.LatencyInfo, com.facebook.video.heroplayer.service.ServiceEventCallbackImpl, com.facebook.video.heroplayer.exocustom.DebugEventLogger, com.facebook.video.heroplayer.tracelogger.TraceLogger, com.facebook.video.heroplayer.service.LiveLatencySelector):void");
    }

    public final BandwidthMeter getBandwidthMeter() {
        return this.mHeroExoPlayer2Helper.getBandwidthMeter();
    }

    private void initHeroExoPlayer2Helper(VideoPlayRequest videoPlayRequest) {
        if (VideoSource.VideoType.isHls(videoPlayRequest.mVideoSource.mVideoType)) {
            this.mHeroExoPlayer2Helper = new HeroExoPlayer2HlsHelper(this.mHeroServiceContext, this.mHeroPlayerSetting, this.mServiceEventCallback, this.mHeroDependencies.networkAwareSettingsRef.get(), this.mCacheManager, this.mHeroDependencies.tigonVideoServiceHelper);
        } else if (videoPlayRequest.isDashLive()) {
            this.mHeroExoPlayer2Helper = new HeroExoPlayer2LiveHelper(this.mHeroServiceContext, this.mExperimentationSettings, this.mServiceEventCallback, this.mCacheManager, this.mHandler, new LiveHelperDashManifestCallback(), this.mIsInWarmup, this.mFirstPlayback, this.mLiveTraceLogger, this.mHeroDependencies, this.mLatencyInfo, this.mDebugEventLogger, this.mTraceLogger);
        } else {
            this.mHeroExoPlayer2Helper = new HeroExoPlayer2VodHelper(this.mHeroServiceContext, this.mExperimentationSettings, this.mServiceEventCallback, this.mCacheManager, this.mIsInWarmup, this.mFirstPlayback, this.mHeroDependencies, this.mDebugEventLogger);
        }
        this.mHeroExoPlayer2InitHelper = new HeroExoPlayer2InitHelper(this.mHeroServiceContext, this.mExperimentationSettings, this.mServiceEventCallback, this.mHandler, this.mHeroServicePlayer, this.mHeroExoPlayer2Helper, this.mLiveTraceLogger, this.mLiveTraceFrameTracker, this.mHeroDependencies, this.mLiveLatencySelector);
    }

    /* renamed from: com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2$2, reason: invalid class name */
    static /* synthetic */ class AnonymousClass2 {
        static final /* synthetic */ int[] $SwitchMap$com$facebook$video$heroplayer$common$ExoPlayerConstants$RenderMode = new int[ExoPlayerConstants.RenderMode.values().length];

        static {
            try {
                $SwitchMap$com$facebook$video$heroplayer$common$ExoPlayerConstants$RenderMode[ExoPlayerConstants.RenderMode.VIDEO_ONLY.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$facebook$video$heroplayer$common$ExoPlayerConstants$RenderMode[ExoPlayerConstants.RenderMode.AUDIO_ONLY.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:164:0x040e  */
    /* JADX WARN: Removed duplicated region for block: B:165:0x0411  */
    /* JADX WARN: Removed duplicated region for block: B:66:0x0153  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void buildMediaSource(long r42, com.facebook.video.heroplayer.ipc.VideoPlayRequest r44, com.facebook.video.heroplayer.exowrapper.PrepareMediaSourceCallback r45, com.facebook.video.heroplayer.exocustom.RewindableVideoMode r46) {
        /*
            Method dump skipped, instructions count: 1207
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2.buildMediaSource(long, com.facebook.video.heroplayer.ipc.VideoPlayRequest, com.facebook.video.heroplayer.exowrapper.PrepareMediaSourceCallback, com.facebook.video.heroplayer.exocustom.RewindableVideoMode):void");
    }

    public final void prepare() {
        if (this.mMediaSource == null) {
            return;
        }
        if (this.mVideoPlayRequest.hasClipping()) {
            this.mExoPlayer.prepare(new ClippingMediaSource(this.mMediaSource, this.mVideoPlayRequest.mClippingStartPositionMs != -1 ? this.mVideoPlayRequest.mClippingStartPositionMs * 1000 : 0L, this.mVideoPlayRequest.mClippingEndPositionMs != -1 ? this.mVideoPlayRequest.mClippingEndPositionMs * 1000 : -9223372036854775807L), false, true);
        } else {
            this.mExoPlayer.prepare(this.mMediaSource, false, true);
        }
    }

    public final void retry() {
        this.mExoPlayer.retry();
    }

    public final boolean getPlayWhenReady() {
        return this.mExoPlayer.getPlayWhenReady();
    }

    public final void setPlayWhenReady(boolean z) {
        this.mExoPlayer.setPlayWhenReady(z);
        MediaSource mediaSource = this.mMediaSource;
        if (mediaSource instanceof DashMediaSource) {
            ((DashMediaSource) mediaSource).onPlayWhenReadyChanged(z);
        }
    }

    public final int getPlaybackState() {
        return this.mExoPlayer.getPlaybackState();
    }

    public final HeroExoUtil.StartStallReason getStartStallReason() {
        return this.mExoPlayer.getStartStallReason();
    }

    public final boolean getIsAudioStall() {
        return this.mExoPlayer.getIsAudioStall();
    }

    public final int getCurrentWindowIndex() {
        return this.mExoPlayer.getCurrentWindowIndex();
    }

    public final long getDuration() {
        return this.mExoPlayer.getDuration();
    }

    public long getTrackDuration(int i) {
        SampleStream stream = this.mRenderers[i].getStream();
        if (stream instanceof ChunkSampleStream) {
            return Util.usToMs(((ChunkSampleStream) stream).chunkSource.getTrackDurationUs());
        }
        return -9223372036854775807L;
    }

    private boolean shouldExcludeAbsolutePosition() {
        VideoPlayRequest videoPlayRequest;
        return this.mHeroPlayerSetting.shouldExcludeAbsolutePositionForClippingMediaSource && (videoPlayRequest = this.mVideoPlayRequest) != null && videoPlayRequest.hasClipping();
    }

    public final long getCurrentPosition() {
        if (this.mHeroPlayerSetting.isExo2UseAbsolutePosition && !shouldExcludeAbsolutePosition()) {
            return this.mExoPlayer.getCurrentAbsolutePosition();
        }
        return this.mExoPlayer.getCurrentPosition();
    }

    public final boolean isInStreamRetryState() {
        for (Renderer renderer : this.mRenderers) {
            if (renderer.isInStreamRetryState()) {
                return true;
            }
        }
        return false;
    }

    public final PlaybackParameters getPlaybackParameters() {
        return this.mExoPlayer.getPlaybackParameters();
    }

    public final IOException getAnyCurrentIOError() {
        for (Renderer renderer : this.mRenderers) {
            Pair<HttpDataSource.InvalidResponseCodeException, HttpDataSource.HttpDataSourceException> currentIOErrors = renderer.getCurrentIOErrors();
            if (currentIOErrors != null) {
                if (currentIOErrors.first != null) {
                    return (IOException) currentIOErrors.first;
                }
                if (currentIOErrors.second != null) {
                    return (IOException) currentIOErrors.second;
                }
            }
        }
        return null;
    }

    public final long getRelativeCurrentPosition() {
        return this.mExoPlayer.getRelativeCurrentPosition();
    }

    public final long getBufferedPosition() {
        if (this.mHeroPlayerSetting.isExo2UseAbsolutePosition && !shouldExcludeAbsolutePosition()) {
            return this.mExoPlayer.getBufferedAbsolutePosition();
        }
        return this.mExoPlayer.getBufferedPosition();
    }

    public final long getBufferedDurationMs() {
        return this.mExoPlayer.getBufferedDurationMs();
    }

    public final SparseArray<Long> getAllBufferedPositionUs() {
        return this.mExoPlayer.getAllBufferedPositionUs();
    }

    public final int getSelectedTrack(int i) {
        return this.mTrackSelector.getParameters().getRendererDisabled(i) ? -1 : 0;
    }

    public final void setSelectedTrack(int i, int i2) {
        this.mTrackSelector.setParameters(this.mTrackSelector.getParameters().buildUpon().setRendererDisabled(i, i2 == -1));
    }

    public final void setSurface(Surface surface, boolean z) {
        PlayerMessage playerMessageSend = this.mExoPlayer.createMessage(this.mRenderers[0]).setType(1).setPayload(surface).send();
        if (z) {
            try {
                playerMessageSend.blockUntilDelivered();
            } catch (InterruptedException unused) {
                Thread.currentThread().interrupt();
            }
        }
    }

    public final void addListener(ExoPlayerListener exoPlayerListener) {
        if (this.mExoWrapperListenerList.isEmpty()) {
            this.mExo2PlayerListener = new Exo2PlayerListener();
            this.mExoPlayer.addListener(this.mExo2PlayerListener);
        }
        this.mExoWrapperListenerList.add(exoPlayerListener);
    }

    public final void sendMessage(int i, Object obj) {
        if (i == 10001 || i == 10002) {
            this.mExoPlayer.createMessage(this.mRenderers[1]).setType(i).setPayload(obj).send();
        }
    }

    public final void clearAllListeners() {
        this.mExoWrapperListenerList.clear();
        this.mExoPlayer.removeAllListeners();
    }

    public final void stop() {
        this.mExoPlayer.stop();
    }

    public final void stop(boolean z) {
        this.mExoPlayer.stop(true);
    }

    public final void seekTo(long j, boolean z) {
        VideoPlayRequest videoPlayRequest = this.mVideoPlayRequest;
        if (videoPlayRequest != null && (videoPlayRequest.mSeekToPreviousKeyFrame || (this.mVideoPlayRequest.mVideoSource.isAv1() && !this.mHeroPlayerSetting.skipAV1PreviousKeyFrameSeek))) {
            this.mExoPlayer.setSeekParameters(SeekParameters.PREVIOUS_SYNC);
        } else if (z) {
            this.mExoPlayer.setSeekParameters(this.mOptimizePreviousSeekSync);
        } else {
            this.mExoPlayer.setSeekParameters(SeekParameters.DEFAULT);
        }
        if (this.mHeroPlayerSetting.isExo2UseAbsolutePosition && !shouldExcludeAbsolutePosition()) {
            this.mExoPlayer.seekToAbsolutePosition(j);
            return;
        }
        if (this.mHeroPlayerSetting.enableBackwardJumpSeekKeyframeSync) {
            setBackwardShortSeekSeekParameters(j);
        }
        if (isVrVideo()) {
            Assertions.assertNotNull(this.mHeroDependencies.mVrPlaybackSettings);
            if (this.mHeroDependencies.mVrPlaybackSettings.useFastSeek(this.mVideoPlayRequest.mVrVideoInfo.isSyncMedia())) {
                this.mExoPlayer.setSeekParameters(new SeekParameters(10000000L, 0L));
            }
            HeroExo2VrHelper heroExo2VrHelper = this.mHeroExo2VrHelper;
            if (heroExo2VrHelper != null) {
                j = heroExo2VrHelper.getSeekPositionMs(j);
            }
        }
        this.mExoPlayer.seekTo(j);
    }

    private void setBackwardShortSeekSeekParameters(long j) {
        boolean z = getCurrentPosition() > j;
        long jAbs = Math.abs(getCurrentPosition() - j);
        boolean z2 = jAbs > 8000 && jAbs < 12000;
        int i = this.mHeroPlayerSetting.seekParameterOptionIndex;
        if ((i >= 0 && i < SEEK_PARAMETERS_OPTIONS.length) && z && z2) {
            this.mExoPlayer.setSeekParameters(SEEK_PARAMETERS_OPTIONS[i]);
        }
    }

    public final void blockingSeekTo(long j) {
        VideoPlayRequest videoPlayRequest = this.mVideoPlayRequest;
        if (videoPlayRequest != null && (videoPlayRequest.mSeekToPreviousKeyFrame || (this.mVideoPlayRequest.mVideoSource.isAv1() && !this.mHeroPlayerSetting.skipAV1PreviousKeyFrameSeek))) {
            this.mExoPlayer.setSeekParameters(SeekParameters.PREVIOUS_SYNC);
        }
        if (this.mHeroPlayerSetting.isExo2UseAbsolutePosition && !shouldExcludeAbsolutePosition()) {
            this.mExoPlayer.seekToAbsolutePosition(j);
        } else {
            this.mExoPlayer.blockingSeekTo(j);
        }
    }

    public final void setRelativePosition(long j) {
        this.mExoPlayer.setRelativePosition(j);
    }

    public final void resetMembers() {
        this.mMediaSource = null;
        this.mLiveManifestFetcher = null;
    }

    public final void handleStartedPlaying() {
        LoadControl loadControl = this.mLoadControl;
        if (loadControl instanceof HeroVideoLoadControl) {
            ((HeroVideoLoadControl) loadControl).mBufferForPlaybackFactor = this.mVideoPlayRequest.mBufferForUnpausePlaybackFactor;
        }
    }

    public final boolean isRendererEnabled(int i) {
        Renderer[] rendererArr = this.mRenderers;
        if (rendererArr == null) {
            return false;
        }
        int i2 = ((BaseRenderer) rendererArr[i]).state;
        return i2 == 1 || i2 == 2;
    }

    private synchronized void createNewExoPlayerInstance(VideoPlayRequest videoPlayRequest, boolean z) {
        LoadControl loadControl;
        DefaultTrackSelector defaultTrackSelector;
        long j;
        long j2;
        if (!(isVrVideo() && this.mHeroDependencies.mVrPlaybackSettings != null && this.mHeroDependencies.mVrPlaybackSettings.isActive(VrPlaybackSettings.Feature.ENABLE_OCULUS_LOAD_CONTROL))) {
            loadControl = this.mHeroExoPlayer2Helper.getLoadControl(this.mUnstallBufferSetting, videoPlayRequest, this.mIsInWarmup, this.mBeforePlayed, videoPlayRequest.mLoadDataBeforePlayed);
        } else {
            loadControl = new OculusLoadControl();
        }
        this.mLoadControl = loadControl;
        boolean z2 = this.mHeroPlayerSetting.enableMixedCodecManifestSupport && this.mInlineDashManifest != null && this.mInlineDashManifest.fbIsMixedCodecManifest;
        if (videoPlayRequest.mVrVideoInfo != null) {
            Assertions.assertNotNull(this.mHeroExo2VrHelper);
            HeroExo2VrHelper heroExo2VrHelper = this.mHeroExo2VrHelper;
            Assertions.assertNotNull(heroExo2VrHelper.trackSelectorManager);
            defaultTrackSelector = heroExo2VrHelper.trackSelectorManager.trackSelector;
        } else {
            HeroExoPlayer2InitHelper heroExoPlayer2InitHelper = this.mHeroExoPlayer2InitHelper;
            DashManifest dashManifest = this.mInlineDashManifest;
            HeroServicePlayer heroServicePlayer = heroExoPlayer2InitHelper.mHeroServicePlayer;
            HeroPlayerSetting heroPlayerSetting = heroExoPlayer2InitHelper.mHeroPlayerSetting;
            ServiceEventCallbackImpl serviceEventCallbackImpl = heroExoPlayer2InitHelper.mServiceEventCallbackImpl;
            boolean z3 = heroExoPlayer2InitHelper.mHeroServicePlayer.mIsTAEnabled;
            AbrMonitor abrMonitor$5291c2ae = AbrMonitorFactory.getAbrMonitor$5291c2ae(heroServicePlayer, heroPlayerSetting, videoPlayRequest, serviceEventCallbackImpl, false, videoPlayRequest.mSessionId);
            HeroServicePlayer heroServicePlayer2 = heroExoPlayer2InitHelper.mHeroServicePlayer;
            HeroPlayerSetting heroPlayerSetting2 = heroExoPlayer2InitHelper.mHeroPlayerSetting;
            ServiceEventCallbackImpl serviceEventCallbackImpl2 = heroExoPlayer2InitHelper.mServiceEventCallbackImpl;
            boolean z4 = heroExoPlayer2InitHelper.mHeroServicePlayer.mIsTAEnabled;
            AbrMonitor abrMonitor$5291c2ae2 = AbrMonitorFactory.getAbrMonitor$5291c2ae(heroServicePlayer2, heroPlayerSetting2, videoPlayRequest, serviceEventCallbackImpl2, true, videoPlayRequest.mSessionId);
            HeroFormatEvaluator videoCustomEvaluator = heroExoPlayer2InitHelper.mHeroExoPlayer2InitHelper.getVideoCustomEvaluator(videoPlayRequest, abrMonitor$5291c2ae, dashManifest);
            LowLatencySetting lowLatencySetting = heroExoPlayer2InitHelper.mHeroExoPlayer2InitHelper.getLowLatencySetting(videoPlayRequest);
            BandwidthMeter bandwidthMeter = videoCustomEvaluator.getBandwidthMeter();
            DefaultTrackSelector defaultTrackSelector2 = new DefaultTrackSelector(new HeroAdaptiveTrackSelection.Factory(heroExoPlayer2InitHelper.mConfig, videoCustomEvaluator, heroExoPlayer2InitHelper.mHeroExoPlayer2InitHelper.getAudioCustomEvaluator(videoPlayRequest, abrMonitor$5291c2ae2), new DashLowLatencyEvaluator(bandwidthMeter, lowLatencySetting, heroExoPlayer2InitHelper.mHeroExoPlayer2InitHelper.getHeroDashSetting(videoPlayRequest, lowLatencySetting)), new AudioLowLatencyEvaluator(bandwidthMeter, lowLatencySetting), heroExoPlayer2InitHelper.mHeroPlayerSetting, heroExoPlayer2InitHelper.mLiveLatencySelector));
            DefaultTrackSelector.ParametersBuilder parametersBuilderBuildUpon = defaultTrackSelector2.getParameters().buildUpon();
            if ((videoPlayRequest.isDashLive() && this.mHeroPlayerSetting.abrSetting.liveShouldFilterHardwareCapabilities) || (!videoPlayRequest.isDashLive() && this.mHeroPlayerSetting.abrSetting.shouldFilterHardwareCapabilities)) {
                Point physicalDisplaySize = Util.getPhysicalDisplaySize(this.mHeroServiceContext);
                int i = physicalDisplaySize.x;
                int i2 = physicalDisplaySize.y;
                parametersBuilderBuildUpon.viewportWidth = i;
                parametersBuilderBuildUpon.viewportHeight = i2;
                parametersBuilderBuildUpon.viewportOrientationMayChange = true;
            }
            parametersBuilderBuildUpon.exceedRendererCapabilitiesIfAllFilteredOut = this.mHeroPlayerSetting.exceedRendererCapabilitiesIfAllFilteredOut;
            parametersBuilderBuildUpon.allowAudioAdaptiveTrackSelection = this.mHeroPlayerSetting.abrSetting.enableAudioAbrEvaluator || this.mHeroPlayerSetting.abrSetting.enableAudioIbrEvaluator || this.mHeroPlayerSetting.abrSetting.enableMultiAudioSupport;
            parametersBuilderBuildUpon.selectUndeterminedTextLanguage = true;
            if (z2) {
                parametersBuilderBuildUpon.allowMixedMimeAdaptiveness = true;
            }
            ExoPlayerConstants.RenderMode renderModeFromValue = ExoPlayerConstants.RenderMode.fromValue(videoPlayRequest.mRenderMode);
            boolean textTrackLanguage = videoPlayRequest.mVideoSource.mSubtitleUri != null || isAsrCea608CaptionEnabled(this.mInlineDashManifest);
            boolean z5 = this.mHeroPlayerSetting.enableEmsgTrackForAll || videoPlayRequest.mIsHuddleAudioRequest;
            DashManifest dashManifest2 = this.mInlineDashManifest;
            if (isAsrCaptionsEnabled(dashManifest2)) {
                textTrackLanguage = setTextTrackLanguage(parametersBuilderBuildUpon, dashManifest2);
            }
            if (!textTrackLanguage || this.mHeroPlayerSetting.disableLiveCaptioningOnPlayerInit) {
                parametersBuilderBuildUpon.setRendererDisabled(2, true);
            }
            if (!z5) {
                parametersBuilderBuildUpon.setRendererDisabled(3, true);
            }
            int i3 = AnonymousClass2.$SwitchMap$com$facebook$video$heroplayer$common$ExoPlayerConstants$RenderMode[renderModeFromValue.ordinal()];
            if (i3 == 1) {
                parametersBuilderBuildUpon.setRendererDisabled(1, true);
            } else if (i3 == 2) {
                parametersBuilderBuildUpon.setRendererDisabled(0, true);
                parametersBuilderBuildUpon.setRendererDisabled(2, true);
            }
            defaultTrackSelector2.setParameters(parametersBuilderBuildUpon);
            defaultTrackSelector = defaultTrackSelector2;
        }
        this.mTrackSelector = defaultTrackSelector;
        if (this.mHeroPlayerSetting.useExoPlayerBuilder) {
            ExoPlayer.Builder builder = new ExoPlayer.Builder(this.mHeroServiceContext);
            builder.setRenderersFactory(new RenderersFactory() { // from class: com.facebook.video.heroplayer.service.heroexoplayer2.-$$Lambda$HeroExoPlayer2$EPu0RZy7U_Lau2HN9A6BC0JHxos
                @Override // com.google.android.exoplayer2.RenderersFactory
                public final Renderer[] createRenderers(Handler handler, VideoRendererEventListener videoRendererEventListener, AudioRendererEventListener audioRendererEventListener, TextOutput textOutput, MetadataOutput metadataOutput, DrmSessionManager drmSessionManager) {
                    return this.f$0.lambda$createNewExoPlayerInstance$0$HeroExoPlayer2(handler, videoRendererEventListener, audioRendererEventListener, textOutput, metadataOutput, drmSessionManager);
                }
            });
            builder.setTrackSelector(this.mTrackSelector);
            builder.setLoadControl(this.mLoadControl);
            boolean z6 = this.mHeroPlayerSetting.updateLoadingPriorityExo2;
            boolean z7 = this.mHeroPlayerSetting.checkReadToEndBeforeUpdatingFinalState;
            boolean z8 = this.mHeroPlayerSetting.continueLoadingOnSeekbarExo2;
            boolean z9 = this.mInlineDashManifest == null || this.mInlineDashManifest.dynamic;
            boolean z10 = this.mHeroPlayerSetting.enableCancelOngoingRequestPause;
            boolean z11 = this.mHeroPlayerSetting.reportUnexpectedStopLoading;
            if (videoPlayRequest.isDashLive()) {
                j2 = this.mHeroPlayerSetting.ignoreLiveStreamErrorsTimeoutMs;
            } else {
                j2 = this.mHeroPlayerSetting.ignoreStreamErrorsTimeoutMs;
            }
            builder.metaCustomExoPlayerParameters = new MetaCustomExoPlayerParameters(z6, z7, z8, z9, z10, z11, j2, this.mHeroPlayerSetting.callbackFirstCaughtStreamError, this.mHeroPlayerSetting.microStallThresholdMsToUseMinBuffer, this.mHeroPlayerSetting.useMultiPeriodBufferCalculation, this.mHeroPlayerSetting.useThreadSafeStandaloneClock, this.mHeroPlayerSetting.useCustomExoThreadPriority, this.mHeroPlayerSetting.exoplayerThreadPriority, this.mHeroPlayerSetting.useHttpPriorityIncrementalForStreaming, this.mHeroPlayerSetting.improveLooping, this.mHeroPlayerSetting.preventTextRendererDelay, this.mHeroPlayerSetting.fixPeriodTransitionWithNonZeroStartPosition);
            com.google.android.exoplayer2.util.Assertions.checkState(!builder.buildCalled);
            builder.buildCalled = true;
            this.mExoPlayer = new ExoPlayerImpl(builder);
        } else {
            Renderer[] rendererArr = this.mRenderers;
            DefaultTrackSelector defaultTrackSelector3 = this.mTrackSelector;
            LoadControl loadControl2 = this.mLoadControl;
            Clock clock = Clock.DEFAULT;
            boolean z12 = this.mHeroPlayerSetting.updateLoadingPriorityExo2;
            boolean z13 = this.mHeroPlayerSetting.checkReadToEndBeforeUpdatingFinalState;
            boolean z14 = this.mHeroPlayerSetting.continueLoadingOnSeekbarExo2;
            boolean z15 = this.mInlineDashManifest == null || this.mInlineDashManifest.dynamic;
            boolean z16 = this.mHeroPlayerSetting.enableCancelOngoingRequestPause;
            boolean z17 = this.mHeroPlayerSetting.reportUnexpectedStopLoading;
            if (videoPlayRequest.isDashLive()) {
                j = this.mHeroPlayerSetting.ignoreLiveStreamErrorsTimeoutMs;
            } else {
                j = this.mHeroPlayerSetting.ignoreStreamErrorsTimeoutMs;
            }
            this.mExoPlayer = new ExoPlayerImpl(rendererArr, defaultTrackSelector3, loadControl2, clock, z12, z13, z14, z15, z16, z17, j, this.mHeroPlayerSetting.callbackFirstCaughtStreamError, this.mHeroPlayerSetting.microStallThresholdMsToUseMinBuffer, this.mHeroPlayerSetting.useMultiPeriodBufferCalculation, this.mHeroPlayerSetting.useThreadSafeStandaloneClock, this.mHeroPlayerSetting.useCustomExoThreadPriority, this.mHeroPlayerSetting.exoplayerThreadPriority, this.mHeroPlayerSetting.useHttpPriorityIncrementalForStreaming, this.mHeroPlayerSetting.improveLooping, this.mHeroPlayerSetting.preventTextRendererDelay, this.mHeroPlayerSetting.fixPeriodTransitionWithNonZeroStartPosition);
        }
        if (z) {
            this.mExoPlayer.addListener(this.mExo2PlayerListener);
        }
        this.mFrameMetaDataBlackbox = new FrameMetaDataBlackbox();
        this.mExoPlayer.createMessage(this.mRenderers[0]).setType(7).setPayload(new VideoFrameMetadataListener() { // from class: com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2.1
            @Override // com.google.android.exoplayer2.video.VideoFrameMetadataListener
            public final void onVideoFrameAboutToBeRendered$408a54a(long j3, long j4, Format format) {
                HeroExoPlayer2.this.mFrameMetaDataBlackbox.addFrame(j3, j4, format);
                if (HeroExoPlayer2.this.mVideoPlayRequest == null || HeroExoPlayer2.this.mVideoPlayRequest.mVideoSource == null || !HeroExoPlayer2.this.mEnableSecondaryLogging || HeroExoPlayer2.this.mFrameBasedLogger == null) {
                    return;
                }
                long j5 = j3 / 1000;
                long jCurrentTimeMillis = System.currentTimeMillis();
                FrameBasedLogger frameBasedLogger = HeroExoPlayer2.this.mFrameBasedLogger;
                VideoFrameInfo videoFrameInfo = new VideoFrameInfo(HeroExoPlayer2.this.mVideoPlayRequest.mVideoSource.mVideoId, j5, j5, jCurrentTimeMillis);
                VideoFrameInfo videoFrameInfoPeekLast = frameBasedLogger.mVideoFrameBuffer.peekLast();
                if (videoFrameInfoPeekLast != null && videoFrameInfoPeekLast.encodingTimestamp == videoFrameInfo.encodingTimestamp && videoFrameInfoPeekLast.displayPlayerTimestamp == videoFrameInfo.displayPlayerTimestamp) {
                    return;
                }
                frameBasedLogger.mVideoFrameBuffer.add(videoFrameInfo);
            }
        }).send();
    }

    public /* synthetic */ Renderer[] lambda$createNewExoPlayerInstance$0$HeroExoPlayer2(Handler handler, VideoRendererEventListener videoRendererEventListener, AudioRendererEventListener audioRendererEventListener, TextOutput textOutput, MetadataOutput metadataOutput, DrmSessionManager drmSessionManager) {
        return this.mRenderers;
    }

    public final boolean isCaptionEnabled(DashManifest dashManifest) {
        if (dashManifest != null) {
            return isAsrCea608CaptionEnabled(dashManifest) || hasCaptionAdaptationSet(dashManifest);
        }
        return false;
    }

    private boolean isAsrCea608CaptionEnabled(DashManifest dashManifest) {
        return dashManifest != null && (!(dashManifest.getPeriodCount() <= 0 || dashManifest.getPeriod(0).adaptationSets.isEmpty() || dashManifest.getPeriod(0).adaptationSets.get(0).accessibilityDescriptors.isEmpty()) || isAsrCaptionsEnabled(dashManifest));
    }

    boolean isAsrCaptionsEnabled(DashManifest dashManifest) {
        return dashManifest != null && dashManifest.usingASRCaptions && this.mHeroPlayerSetting.enableUsingASRCaptions;
    }

    private static boolean hasCaptionAdaptationSet(DashManifest dashManifest) {
        return getTextRepresentationFormatLanguage(dashManifest) != null;
    }

    static String getTextRepresentationFormatLanguage(DashManifest dashManifest) {
        Format format;
        List<Representation> textRepresentation = DashManifestHelper2.getTextRepresentation(dashManifest);
        if (textRepresentation == null || textRepresentation.size() != 1 || (format = textRepresentation.get(0).format) == null || format.language == null) {
            return null;
        }
        return format.language;
    }

    public final int getTotalBytesAllocated() {
        LoadControl loadControl = this.mLoadControl;
        if (loadControl == null || loadControl.getAllocator() == null) {
            return 0;
        }
        return this.mLoadControl.getAllocator().getTotalBytesAllocated();
    }

    public boolean isVrVideo() {
        return this.mHeroExo2VrHelper != null;
    }

    public final String getAndClearEncodedFrameData() {
        if (!this.mEnableSecondaryLogging) {
            return "";
        }
        String strEncodeVideoFrameDataWithinMaxNumOfFrames = FrameBasedLogger.encodeVideoFrameDataWithinMaxNumOfFrames(this.mFrameBasedLogger.getVideoFramesAndEmptyBuffer());
        if (!TextUtils.isEmpty(strEncodeVideoFrameDataWithinMaxNumOfFrames)) {
            appendEncodedFrameData(strEncodeVideoFrameDataWithinMaxNumOfFrames);
        }
        String str = this.mEncodedFrameData;
        this.mEncodedFrameData = "";
        return str;
    }

    private void appendEncodedFrameData(String str) {
        if (TextUtils.isEmpty(str)) {
            return;
        }
        if (!TextUtils.isEmpty(this.mEncodedFrameData)) {
            this.mEncodedFrameData += "|";
        }
        this.mEncodedFrameData += str;
    }

    public class Exo2PlayerListener implements MediaSessionEventListener, Player.EventListener {
        private DashManifest mLastDashManifest;
        private long mLastEndPosMs;
        private long mLastStartPosMs;
        int mStaleCount = 0;
        private List<Pair<Long, Long>> oldGaps = null;
        private final Timeline.Window mWindow = new Timeline.Window();

        @Override // com.google.android.exoplayer2.Player.EventListener
        public final void onRepeatModeChanged(int i) {
        }

        @Override // com.google.android.exoplayer2.Player.EventListener
        public final void onShuffleModeEnabledChanged(boolean z) {
        }

        public Exo2PlayerListener() {
        }

        @Override // com.google.android.exoplayer2.Player.EventListener
        public final void onTimelineChanged(Timeline timeline, Object obj, int i) {
            List<Pair<Long, Long>> list;
            Period period;
            int adaptationSetIndex;
            if (HeroExoPlayer2.this.isVrVideo()) {
                HeroExoPlayer2.this.mHeroExo2VrHelper.mExoPlayer2EventListener.onTimelineChanged(timeline, obj, i);
                return;
            }
            if ((obj instanceof DashManifest) && !timeline.isEmpty()) {
                boolean z = HeroExoPlayer2.this.mHeroPlayerSetting.enableQuickDashPlayback && "waslive_quickdashv2".equals(((DashManifest) obj).fbTagsetUsed);
                if (HeroExoPlayer2.this.mVideoPlayRequest == null || HeroExoPlayer2.this.mVideoPlayRequest.mVideoSource == null) {
                    return;
                }
                if (HeroExoPlayer2.this.mVideoPlayRequest.isDashLive() || z) {
                    timeline.getWindow(0, this.mWindow, false);
                    long j = this.mWindow.positionInFirstPeriodUs / 1000;
                    long j2 = (this.mWindow.positionInFirstPeriodUs + this.mWindow.durationUs) / 1000;
                    if (j != this.mLastStartPosMs || j2 != this.mLastEndPosMs) {
                        this.mLastStartPosMs = j;
                        this.mLastEndPosMs = j2;
                        HeroExoPlayer2.this.mLiveManifestEventListener.onAvailableRangeChanged$2566ab5(j2);
                        this.mStaleCount = 0;
                    } else {
                        this.mStaleCount++;
                        HeroExoPlayer2.this.mLiveManifestEventListener.onStaleManifestRetrieved$48775eee(j2, this.mStaleCount);
                    }
                    this.mLastDashManifest = (DashManifest) obj;
                    if (HeroExoPlayer2.this.mLiveManifestFetcher != null) {
                        HeroExoPlayer2.this.mLiveManifestFetcher.setManifest(this.mLastDashManifest);
                    }
                    DashManifest dashManifest = this.mLastDashManifest;
                    if (dashManifest != null) {
                        List<Pair<Long, Long>> gaps = null;
                        if (dashManifest.fbIsLiveTemplated && dashManifest.getPeriodCount() > 0 && (adaptationSetIndex = (period = dashManifest.getPeriod(0)).getAdaptationSetIndex(2)) != -1) {
                            AdaptationSet adaptationSet = period.adaptationSets.get(adaptationSetIndex);
                            if (!adaptationSet.representations.isEmpty()) {
                                gaps = adaptationSet.representations.get(0).getGaps(dashManifest.publishFrameTimeMs);
                            }
                        }
                        if ((this.oldGaps == null && gaps != null) || ((list = this.oldGaps) != null && gaps != null && list.size() != gaps.size())) {
                            if (gaps.size() > HeroExoPlayer2.this.mHeroPlayerSetting.maxNumGapsToNotify) {
                                HeroExoPlayer2.this.mLiveManifestEventListener.onTooManyGapsReceived(gaps.size());
                            } else {
                                HeroExoPlayer2.this.mLiveManifestEventListener.onGapsChanged(gaps);
                            }
                        }
                        this.oldGaps = gaps;
                        long[] manifestRange = DashManifestHelper2.getManifestRange(this.mLastDashManifest);
                        String textRepresentationFormatLanguage = HeroExoPlayer2.getTextRepresentationFormatLanguage(this.mLastDashManifest);
                        LinkedList linkedList = new LinkedList();
                        if (textRepresentationFormatLanguage != null && !"default".equals(textRepresentationFormatLanguage)) {
                            linkedList.add(textRepresentationFormatLanguage);
                        }
                        HeroExoPlayer2.this.mLiveManifestEventListener.onManifestReceived(this.mLastDashManifest.firstAvTimeMs, this.mLastDashManifest.publishFrameTimeMs, this.mLastDashManifest.currentServerTimeMs, this.mLastDashManifest.lastVideoFrameTimeMs, this.mLastDashManifest.isFbPredictiveDASH, manifestRange[0], manifestRange[1], this.mLastDashManifest.dynamic, linkedList, this.mLastDashManifest.fbValidationErrors);
                    }
                }
            }
        }

        @Override // com.google.android.exoplayer2.Player.EventListener
        public final void onTracksChanged(TrackGroupArray trackGroupArray, TrackSelectionArray trackSelectionArray) {
            if (HeroExoPlayer2.this.isVrVideo()) {
                HeroExoPlayer2.this.mHeroExo2VrHelper.mExoPlayer2EventListener.onTracksChanged(trackGroupArray, trackSelectionArray);
            }
            Iterator<ExoPlayerListener> it = HeroExoPlayer2.this.mExoWrapperListenerList.iterator();
            while (it.hasNext()) {
                it.next().onTracksChanged$43a59754();
            }
        }

        @Override // com.google.android.exoplayer2.Player.EventListener
        public final void onPlayerStateChanged(boolean z, int i) {
            if (HeroExoPlayer2.this.isVrVideo()) {
                HeroExoPlayer2.this.mHeroExo2VrHelper.mExoPlayer2EventListener.onPlayerStateChanged(z, i);
            }
            Iterator<ExoPlayerListener> it = HeroExoPlayer2.this.mExoWrapperListenerList.iterator();
            while (it.hasNext()) {
                it.next().onPlayerStateChanged(z, i, false);
            }
        }

        @Override // com.google.android.exoplayer2.MediaSessionEventListener
        public final void onPlayerStateChanged(boolean z, int i, boolean z2) {
            if (HeroExoPlayer2.this.isVrVideo()) {
                HeroExoPlayer2.this.mHeroExo2VrHelper.mExoPlayer2EventListener.onPlayerStateChanged(z, i);
            }
            Iterator<ExoPlayerListener> it = HeroExoPlayer2.this.mExoWrapperListenerList.iterator();
            while (it.hasNext()) {
                it.next().onPlayerStateChanged(z, i, z2);
            }
        }

        @Override // com.google.android.exoplayer2.Player.EventListener
        public final void onPlayerError(ExoPlaybackException exoPlaybackException) {
            if (HeroExoPlayer2.this.isVrVideo()) {
                HeroExoPlayer2.this.mHeroExo2VrHelper.mExoPlayer2EventListener.onPlayerError(exoPlaybackException);
            }
            VideoErrorDomain videoErrorDomain = null;
            int i = exoPlaybackException.type;
            if (i == 0) {
                videoErrorDomain = VideoErrorDomain.EXOPLAYER2_SOURCE;
            } else if (i == 1) {
                videoErrorDomain = VideoErrorDomain.EXOPLAYER2_RENDERER;
            } else if (i == 2) {
                videoErrorDomain = VideoErrorDomain.EXOPLAYER2_UNEXPECTED;
            }
            exoPlaybackException.getCause();
            Iterator<ExoPlayerListener> it = HeroExoPlayer2.this.mExoWrapperListenerList.iterator();
            while (it.hasNext()) {
                it.next().onPlayerError(videoErrorDomain, exoPlaybackException);
            }
        }

        @Override // com.google.android.exoplayer2.Player.EventListener
        public final void onPositionDiscontinuity(int i) {
            if (HeroExoPlayer2.this.mHeroPlayerSetting.improveLooping) {
                Iterator<ExoPlayerListener> it = HeroExoPlayer2.this.mExoWrapperListenerList.iterator();
                while (it.hasNext()) {
                    it.next().onPositionDiscontinuity(i);
                }
            }
        }

        @Override // com.google.android.exoplayer2.Player.EventListener
        public final void onPlaybackParametersChanged(PlaybackParameters playbackParameters) {
            if (HeroExoPlayer2.this.mSpeed != playbackParameters.speed) {
                HeroExoPlayer2.this.mSpeed = playbackParameters.speed;
                HeroExoPlayer2.this.mHeroServicePlayer.mServicePlayerCallback.onPlaybackSpeedChanged(HeroExoPlayer2.this.mSpeed);
            }
        }

        @Override // com.google.android.exoplayer2.Player.EventListener
        public final void onSeekProcessed() {
            if (HeroExoPlayer2.this.isVrVideo()) {
                HeroExoPlayer2.this.mHeroExo2VrHelper.mExoPlayer2EventListener.onSeekProcessed();
            }
        }

        @Override // com.google.android.exoplayer2.Player.EventListener
        public final void onUnexpectedStopLoading(String str) {
            if (HeroExoPlayer2.this.mLoadControl instanceof HeroVideoLoadControl) {
                str = "LoadControl debug info: " + ((HeroVideoLoadControl) HeroExoPlayer2.this.mLoadControl).mLoadControlStopLoadingStateSnapShot + ". Player debug info: " + str;
            }
            Iterator<ExoPlayerListener> it = HeroExoPlayer2.this.mExoWrapperListenerList.iterator();
            while (it.hasNext()) {
                it.next().onWarning(VideoErrorDomain.EXOPLAYER2_UNEXPECTED_STOP_LOADING, str);
            }
        }
    }

    boolean setTextTrackLanguage(DefaultTrackSelector.ParametersBuilder parametersBuilder, DashManifest dashManifest) {
        String textRepresentationFormatLanguage = getTextRepresentationFormatLanguage(dashManifest);
        if (textRepresentationFormatLanguage == null || "default".equals(textRepresentationFormatLanguage)) {
            return false;
        }
        parametersBuilder.preferredTextLanguage = textRepresentationFormatLanguage;
        this.mHeroServicePlayer.setCaptionsState(new CaptionsState(Collections.singletonList(textRepresentationFormatLanguage), textRepresentationFormatLanguage, true));
        return true;
    }

    class LiveHelperDashManifestCallback implements BaseManifestFetcher.ManifestCallback<DashManifest> {
        @Override // com.facebook.video.heroplayer.service.liveprefetcher.BaseManifestFetcher.ManifestCallback
        public final void onSingleManifestError(IOException iOException) {
        }

        @Override // com.facebook.video.heroplayer.service.liveprefetcher.BaseManifestFetcher.ManifestCallback
        public final /* bridge */ /* synthetic */ void onSingleManifest(DashManifest dashManifest) {
            DashManifest dashManifest2 = dashManifest;
            if (HeroExoPlayer2.this.isCaptionEnabled(dashManifest2) && HeroExoPlayer2.this.mTrackSelector.getParameters().getRendererDisabled(2) && !HeroExoPlayer2.this.mHeroPlayerSetting.disableLiveCaptioningOnPlayerInit) {
                DefaultTrackSelector.ParametersBuilder rendererDisabled = HeroExoPlayer2.this.mTrackSelector.getParameters().buildUpon().setRendererDisabled(2, false);
                if (HeroExoPlayer2.this.isAsrCaptionsEnabled(dashManifest2)) {
                    HeroExoPlayer2.this.setTextTrackLanguage(rendererDisabled, dashManifest2);
                }
                HeroExoPlayer2.this.mTrackSelector.setParameters(rendererDisabled);
            }
        }

        LiveHelperDashManifestCallback() {
        }
    }
}
