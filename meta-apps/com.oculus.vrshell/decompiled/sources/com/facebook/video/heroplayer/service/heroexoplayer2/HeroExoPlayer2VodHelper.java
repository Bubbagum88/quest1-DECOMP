package com.facebook.video.heroplayer.service.heroexoplayer2;

import android.content.Context;
import com.facebook.exoplayer.bandwidthestimator.impl.FbTransferMonitor;
import com.facebook.exoplayer.bandwidthestimator.impl.MavericTransferMonitor;
import com.facebook.exoplayer.common.AppStateHolder;
import com.facebook.exoplayer.common.PlaybackPreferences;
import com.facebook.exoplayer.formatevaluator.AudioEvaluator;
import com.facebook.exoplayer.formatevaluator.CacheSegmentLookupVOD;
import com.facebook.exoplayer.formatevaluator.CachedSegmentManager;
import com.facebook.exoplayer.formatevaluator.HeroFormatEvaluator;
import com.facebook.exoplayer.formatevaluator.LowLatencySetting;
import com.facebook.exoplayer.formatevaluator.StitchAbrEvaluator;
import com.facebook.exoplayer.formatevaluator.configuration.AbrContextAwareConfiguration;
import com.facebook.exoplayer.monitor.AbrMonitor;
import com.facebook.traffic.constants.BweAnnotationRequestType;
import com.facebook.video.cache.CacheManager;
import com.facebook.video.heroplayer.common.HeroScrollMonitor;
import com.facebook.video.heroplayer.common.Util;
import com.facebook.video.heroplayer.exocustom.BandwidthEstimationSetting;
import com.facebook.video.heroplayer.exocustom.ConnectivityManagerHolder;
import com.facebook.video.heroplayer.exocustom.DashCustomQualitySelector;
import com.facebook.video.heroplayer.exocustom.DebugEventLogger;
import com.facebook.video.heroplayer.exocustom.DynamicInfoSetting;
import com.facebook.video.heroplayer.exocustom.HeroDashSetting;
import com.facebook.video.heroplayer.exocustom.NetworkAwareSettings;
import com.facebook.video.heroplayer.exocustom.PredictiveDashSetting;
import com.facebook.video.heroplayer.ipc.VideoMetaData;
import com.facebook.video.heroplayer.ipc.VideoPlayRequest;
import com.facebook.video.heroplayer.service.HeroDependencies;
import com.facebook.video.heroplayer.service.ServiceEventCallbackImpl;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import com.facebook.video.heroplayer.tigon.common.TigonVideoServiceHelper;
import com.google.android.exoplayer2.Format;
import com.google.android.exoplayer2.source.MediaSource;
import com.google.android.exoplayer2.source.MergingMediaSource;
import com.google.android.exoplayer2.source.SingleSampleMediaSource;
import com.google.android.exoplayer2.source.dash.manifest.DashManifest;
import com.google.android.exoplayer2.upstream.BandwidthMeter;
import java.util.Map;
import java.util.concurrent.atomic.AtomicBoolean;

/* loaded from: classes.dex */
public final class HeroExoPlayer2VodHelper implements HeroExoPlayer2Helper {
    private AbrMonitor mAbrMonitor;
    private final AppStateHolder mAppStateHolder;
    private BandwidthMeter mBandwidthMeter;
    private final CacheManager mCacheManager;
    private final Map<String, String> mConfig;
    private final ConnectivityManagerHolder mConnectivityManagerHolder;
    private final Context mContext;
    private StitchAbrEvaluator mDashCustomEvaluator;
    private final DebugEventLogger mDebugEventLogger;
    private final AtomicBoolean mFirstPlayback;
    private final HeroDataSourceFactory mHeroDataSourceFactory;
    private final HeroPlayerSetting mHeroPlayerSetting;
    private final HeroScrollMonitor mHeroScrollMonitor;
    private final AtomicBoolean mIsInWarmup;
    private final NetworkAwareSettings mNetworkAwareSettings;
    final ServiceEventCallbackImpl mServiceEventCallbackImpl;
    private final TigonVideoServiceHelper mTigonVideoServiceHelper;

    @Override // com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2Helper
    public final LowLatencySetting getLowLatencySetting(VideoPlayRequest videoPlayRequest) {
        return null;
    }

    public HeroExoPlayer2VodHelper(Context context, Map<String, String> map, ServiceEventCallbackImpl serviceEventCallbackImpl, CacheManager cacheManager, AtomicBoolean atomicBoolean, AtomicBoolean atomicBoolean2, HeroDependencies heroDependencies, DebugEventLogger debugEventLogger) {
        this.mContext = context;
        this.mConfig = map;
        this.mHeroPlayerSetting = heroDependencies.heroPlayerSetting;
        this.mNetworkAwareSettings = heroDependencies.networkAwareSettingsRef.get();
        this.mServiceEventCallbackImpl = serviceEventCallbackImpl;
        this.mTigonVideoServiceHelper = heroDependencies.tigonVideoServiceHelper;
        this.mHeroDataSourceFactory = new HeroDataSourceFactory(this.mContext, this.mHeroPlayerSetting, this.mServiceEventCallbackImpl, this.mNetworkAwareSettings, cacheManager, this.mTigonVideoServiceHelper, new DebugEventLogger.AnonymousClass1());
        this.mConnectivityManagerHolder = heroDependencies.connectivityManagerHolder;
        this.mAppStateHolder = heroDependencies.appStateHolder;
        this.mCacheManager = cacheManager;
        this.mIsInWarmup = atomicBoolean;
        this.mFirstPlayback = atomicBoolean2;
        this.mHeroScrollMonitor = heroDependencies.heroScrollMonitorRef.get();
        this.mDebugEventLogger = debugEventLogger;
    }

    @Override // com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2Helper
    public final DashCustomQualitySelector getDashCustomEvaluator() {
        return this.mDashCustomEvaluator;
    }

    @Override // com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2Helper
    public final HeroFormatEvaluator getVideoCustomEvaluator(VideoPlayRequest videoPlayRequest, AbrMonitor abrMonitor, DashManifest dashManifest) {
        PlaybackPreferences playbackPreferences;
        BandwidthMeter fbTransferMonitor;
        if (videoPlayRequest == null) {
            playbackPreferences = new PlaybackPreferences();
        } else {
            playbackPreferences = getPlaybackPreferences(videoPlayRequest);
        }
        CacheManager cacheManager = this.mCacheManager;
        CachedSegmentManager cachedSegmentManager = new CachedSegmentManager(cacheManager, new CacheSegmentLookupVOD(cacheManager), videoPlayRequest.mVideoRequestType, this.mHeroPlayerSetting);
        this.mAbrMonitor = abrMonitor;
        AbrContextAwareConfiguration abrContextAwareConfiguration = new AbrContextAwareConfiguration(this.mHeroPlayerSetting.abrSetting, this.mConnectivityManagerHolder, playbackPreferences, false, false);
        if (this.mHeroPlayerSetting.enableMavericAbrBWE) {
            fbTransferMonitor = new MavericTransferMonitor(this.mTigonVideoServiceHelper, abrContextAwareConfiguration);
        } else {
            fbTransferMonitor = new FbTransferMonitor(this.mTigonVideoServiceHelper, abrContextAwareConfiguration);
        }
        this.mBandwidthMeter = fbTransferMonitor;
        this.mDashCustomEvaluator = new StitchAbrEvaluator(this.mBandwidthMeter, playbackPreferences, this.mConnectivityManagerHolder, abrMonitor, abrContextAwareConfiguration, this.mContext, null, cachedSegmentManager, null, this.mHeroPlayerSetting.abrSetting.forceUpdateFormatListIfFormatSizeChanged, null);
        return this.mDashCustomEvaluator;
    }

    @Override // com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2Helper
    public final HeroFormatEvaluator getAudioCustomEvaluator(VideoPlayRequest videoPlayRequest, AbrMonitor abrMonitor) {
        PlaybackPreferences playbackPreferences;
        CachedSegmentManager cachedSegmentManager;
        if (!this.mHeroPlayerSetting.abrSetting.enableAudioIbrEvaluator && !this.mHeroPlayerSetting.abrSetting.enableAudioAbrEvaluator && !this.mHeroPlayerSetting.abrSetting.enableMultiAudioSupport) {
            return null;
        }
        if (videoPlayRequest == null) {
            playbackPreferences = new PlaybackPreferences();
        } else {
            playbackPreferences = getPlaybackPreferences(videoPlayRequest);
        }
        AbrContextAwareConfiguration abrContextAwareConfiguration = new AbrContextAwareConfiguration(this.mHeroPlayerSetting.abrSetting, this.mConnectivityManagerHolder, playbackPreferences, false, false);
        if (abrContextAwareConfiguration.getShouldEnableAudioIbrCache()) {
            CacheManager cacheManager = this.mCacheManager;
            cachedSegmentManager = new CachedSegmentManager(cacheManager, new CacheSegmentLookupVOD(cacheManager), videoPlayRequest.mVideoRequestType, this.mHeroPlayerSetting);
        } else {
            cachedSegmentManager = null;
        }
        FbTransferMonitor fbTransferMonitor = new FbTransferMonitor(this.mTigonVideoServiceHelper, abrContextAwareConfiguration);
        if (this.mHeroPlayerSetting.abrSetting.enableAudioAbrEvaluator) {
            return new AudioEvaluator(fbTransferMonitor, playbackPreferences, this.mConnectivityManagerHolder, this.mHeroPlayerSetting.abrSetting, this.mCacheManager.getCache(), abrMonitor, null);
        }
        if (!this.mHeroPlayerSetting.abrSetting.enableMultiAudioSupport && !this.mHeroPlayerSetting.abrSetting.enableAudioIbrEvaluator) {
            return null;
        }
        return new StitchAbrEvaluator(fbTransferMonitor, playbackPreferences, this.mConnectivityManagerHolder, abrMonitor, abrContextAwareConfiguration, this.mContext, null, cachedSegmentManager, this.mDashCustomEvaluator, this.mHeroPlayerSetting.abrSetting.forceUpdateFormatListIfFormatSizeChanged, null);
    }

    @Override // com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2Helper
    public final BandwidthMeter getBandwidthMeter() {
        return this.mBandwidthMeter;
    }

    private static PlaybackPreferences getPlaybackPreferences(VideoPlayRequest videoPlayRequest) {
        BweAnnotationRequestType bweAnnotationRequestType;
        PlaybackPreferences playbackPreferences = new PlaybackPreferences();
        playbackPreferences.setIsSpherical(videoPlayRequest.mVideoSource.mIsSpherical);
        playbackPreferences.setPlayerType(videoPlayRequest.mClientPlayerType);
        playbackPreferences.setVideoId(videoPlayRequest.mVideoSource.mVideoId);
        playbackPreferences.setIsSponsored(videoPlayRequest.mVideoSource.mIsSponsored);
        playbackPreferences.setPlayerOrigin(videoPlayRequest.mVideoSource.mPlayOrigin);
        playbackPreferences.setPlayerSubOrigin(videoPlayRequest.mVideoSource.mPlaySubOrigin);
        playbackPreferences.setShouldPlayLowestQuality(videoPlayRequest.mPlayLowestQuality);
        playbackPreferences.setIsThumbnailVideo(videoPlayRequest.mIsThumbnailVideo);
        if (videoPlayRequest.mVideoSource.mUri != null) {
            playbackPreferences.setHostName(videoPlayRequest.mVideoSource.mUri.getHost());
        }
        if (VideoMetaData.VideoRequestType.PREFETCH == videoPlayRequest.mVideoRequestType) {
            bweAnnotationRequestType = BweAnnotationRequestType.ANDROID_PREFETCH_VIDEO;
        } else {
            bweAnnotationRequestType = BweAnnotationRequestType.ANDROID_PLAYING_VIDEO;
        }
        playbackPreferences.setBweAnnotationRequestType(bweAnnotationRequestType);
        if (videoPlayRequest.mPreselectedVideoQualityLabel != null) {
            playbackPreferences.mPreselectedVideoQualityLabel = videoPlayRequest.mPreselectedVideoQualityLabel;
        }
        return playbackPreferences;
    }

    /* JADX WARN: Removed duplicated region for block: B:100:0x0258  */
    /* JADX WARN: Removed duplicated region for block: B:101:0x025d  */
    /* JADX WARN: Removed duplicated region for block: B:104:0x0263  */
    /* JADX WARN: Removed duplicated region for block: B:105:0x0268  */
    /* JADX WARN: Removed duplicated region for block: B:108:0x026e  */
    /* JADX WARN: Removed duplicated region for block: B:115:0x02a7  */
    /* JADX WARN: Removed duplicated region for block: B:135:0x02f3  */
    /* JADX WARN: Removed duplicated region for block: B:81:0x0218  */
    /* JADX WARN: Removed duplicated region for block: B:84:0x021f  */
    /* JADX WARN: Removed duplicated region for block: B:87:0x022b  */
    /* JADX WARN: Removed duplicated region for block: B:88:0x022e  */
    /* JADX WARN: Removed duplicated region for block: B:93:0x0245  */
    /* JADX WARN: Removed duplicated region for block: B:96:0x024d  */
    /* JADX WARN: Removed duplicated region for block: B:97:0x0252  */
    @Override // com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2Helper
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final com.facebook.video.heroplayer.service.heroexoplayer2.MediaSourceInfo getMediaSource(long r66, final com.facebook.video.heroplayer.ipc.VideoPlayRequest r68, com.google.android.exoplayer2.mediacodec.MediaCodecSelector r69, com.google.android.exoplayer2.drm.DrmSessionManager r70, com.facebook.video.heroplayer.exocustom.RewindableVideoMode r71, com.google.android.exoplayer2.source.dash.manifest.DashManifest r72, com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2EventListener r73, com.facebook.video.heroplayer.exowrapper.PrepareMediaSourceCallback r74, com.facebook.video.heroplayer.exocustom.LiveLowLatencyDecisions r75, boolean r76, com.google.android.exoplayer2.upstream.TransferListener<java.lang.Object> r77) {
        /*
            Method dump skipped, instructions count: 928
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2VodHelper.getMediaSource(long, com.facebook.video.heroplayer.ipc.VideoPlayRequest, com.google.android.exoplayer2.mediacodec.MediaCodecSelector, com.google.android.exoplayer2.drm.DrmSessionManager, com.facebook.video.heroplayer.exocustom.RewindableVideoMode, com.google.android.exoplayer2.source.dash.manifest.DashManifest, com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2EventListener, com.facebook.video.heroplayer.exowrapper.PrepareMediaSourceCallback, com.facebook.video.heroplayer.exocustom.LiveLowLatencyDecisions, boolean, com.google.android.exoplayer2.upstream.TransferListener):com.facebook.video.heroplayer.service.heroexoplayer2.MediaSourceInfo");
    }

    @Override // com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2Helper
    public final HeroDashSetting getHeroDashSetting(VideoPlayRequest videoPlayRequest, LowLatencySetting lowLatencySetting) {
        return new HeroDashSetting(this.mHeroPlayerSetting.enablePreSeekToApi, this.mHeroPlayerSetting.continuouslyLoadFromPreSeekLocation, this.mHeroPlayerSetting.minBufferForPreSeekMs * 1000, 0L, false, false, false, false, false, -1, -1, -1, false, false, 0, false, -1, this.mHeroPlayerSetting.enableCDNDebugHeaders, this.mHeroPlayerSetting.newDownstreamFormatChange, this.mHeroPlayerSetting.updateConcatMsDuringPlayback, false, this.mHeroPlayerSetting.enableReduceRetryBeforePlay, this.mHeroPlayerSetting.minRetryCountBeforePlay, this.mHeroPlayerSetting.minBufferedDurationMsToCancel, 0, 0, this.mHeroPlayerSetting.enableLoadErrorHandlingPolicy, 0, 0, 0, false, false, false, this.mHeroPlayerSetting.enhanceParseException, false, false, false, false, false, "", false, 0, 0, false, 5, false, this.mHeroPlayerSetting.vodMinRetryCounts, this.mHeroPlayerSetting.vodEnableRetryOnConnection, false, false, false, false, false, this.mHeroPlayerSetting.fixXmlParserError, false, PredictiveDashSetting.DEFAULT, DynamicInfoSetting.getDefault(), BandwidthEstimationSetting.getDefault(), 0, -1, -1, false, false, "", 0.0f, 0, 0, false, false, 0, false, this.mHeroPlayerSetting.enableMp4MultiTrafBoxesFix, false, false, false, false, false, false, false, false, this.mHeroPlayerSetting.enable500R1FallbackLogging, false, false, -1, this.mHeroPlayerSetting.dontAdvanceOnError, false, 0L, 0L, false, this.mHeroPlayerSetting.enableEmsgPtsAlignment, this.mHeroPlayerSetting.useInterruptedIoException);
    }

    private MergingMediaSource maybeGetMergingMediaSource(MediaSource mediaSource, long j, VideoPlayRequest videoPlayRequest) {
        return new MergingMediaSource(mediaSource, new SingleSampleMediaSource.Factory(this.mHeroDataSourceFactory.createVodDataSourceFactory(j, videoPlayRequest, Util.StreamType.DASH_TEXT, null, null, null, null, this.mIsInWarmup, this.mFirstPlayback)).createMediaSource(videoPlayRequest.mVideoSource.mSubtitleUri, Format.createTextSampleFormat("0", "application/x-subrip", 2, null), this.mHeroPlayerSetting.subtitleDurationToMaxValue ? Long.MAX_VALUE : -2L));
    }

    /* JADX WARN: Removed duplicated region for block: B:14:0x003c  */
    /* JADX WARN: Removed duplicated region for block: B:34:0x00dd  */
    @Override // com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2Helper
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final com.google.android.exoplayer2.LoadControl getLoadControl(com.facebook.video.heroplayer.setting.UnstallBufferSetting r25, com.facebook.video.heroplayer.ipc.VideoPlayRequest r26, java.util.concurrent.atomic.AtomicBoolean r27, java.util.concurrent.atomic.AtomicBoolean r28, boolean r29) {
        /*
            Method dump skipped, instructions count: 411
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2VodHelper.getLoadControl(com.facebook.video.heroplayer.setting.UnstallBufferSetting, com.facebook.video.heroplayer.ipc.VideoPlayRequest, java.util.concurrent.atomic.AtomicBoolean, java.util.concurrent.atomic.AtomicBoolean, boolean):com.google.android.exoplayer2.LoadControl");
    }
}
