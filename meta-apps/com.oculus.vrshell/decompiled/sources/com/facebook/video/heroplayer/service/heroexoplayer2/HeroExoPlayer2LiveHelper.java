package com.facebook.video.heroplayer.service.heroexoplayer2;

import android.content.Context;
import android.net.Uri;
import android.os.Handler;
import android.os.SystemClock;
import android.text.TextUtils;
import com.facebook.exoplayer.bandwidthestimator.impl.FbSSAbrTransferMonitor;
import com.facebook.exoplayer.bandwidthestimator.impl.FbTransferMonitor;
import com.facebook.exoplayer.bandwidthestimator.impl.MavericTransferMonitor;
import com.facebook.exoplayer.common.AppStateHolder;
import com.facebook.exoplayer.common.DashChunkMemoryCache;
import com.facebook.exoplayer.common.PlaybackPreferences;
import com.facebook.exoplayer.datasource.DataSourceCache;
import com.facebook.exoplayer.datasource.FbSegmentCacheImpl;
import com.facebook.exoplayer.datasource.PrefetchableDataSource;
import com.facebook.exoplayer.datasourcefactory.HttpDataSourceFactory;
import com.facebook.exoplayer.formatevaluator.CacheSegmentLookupLive;
import com.facebook.exoplayer.formatevaluator.CachedSegmentManager;
import com.facebook.exoplayer.formatevaluator.HeroFormatEvaluator;
import com.facebook.exoplayer.formatevaluator.StitchAbrEvaluator;
import com.facebook.exoplayer.formatevaluator.configuration.AbrContextAwareConfiguration;
import com.facebook.exoplayer.logging.common.AbrInstrumentationHelper;
import com.facebook.exoplayer.monitor.AbrMonitor;
import com.facebook.exoplayer.monitor.DynamicVideoInfoTracker;
import com.facebook.exoplayer.monitor.HttpTransferEventTracker;
import com.facebook.exoplayer.rendererbuilder.DashLiveChunkSourceCache;
import com.facebook.exoplayer.rendererbuilder.FbVideoErrorReporter;
import com.facebook.exoplayer.rendererbuilder.HeroBuilderHelper;
import com.facebook.exoplayer.rendererbuilder.WaterMarkEvaluator;
import com.facebook.exoplayerconfig.ExperimentationSetting;
import com.facebook.traffic.constants.BweAnnotationRequestType;
import com.facebook.video.cache.CacheManager;
import com.facebook.video.heroplayer.common.ReadAheadBufferPolicy;
import com.facebook.video.heroplayer.common.Util;
import com.facebook.video.heroplayer.common.VideoErrorCode;
import com.facebook.video.heroplayer.common.VideoErrorDomain;
import com.facebook.video.heroplayer.exocustom.ConnectivityManagerHolder;
import com.facebook.video.heroplayer.exocustom.DashCustomQualitySelector;
import com.facebook.video.heroplayer.exocustom.DebugEventLogger;
import com.facebook.video.heroplayer.exocustom.HeroDashSetting;
import com.facebook.video.heroplayer.exocustom.LatencyInfo;
import com.facebook.video.heroplayer.exocustom.LiveLowLatencyDecisions;
import com.facebook.video.heroplayer.exocustom.ManifestRefreshSchedule;
import com.facebook.video.heroplayer.exocustom.NetworkAwareSettings;
import com.facebook.video.heroplayer.exocustom.RewindableVideoMode;
import com.facebook.video.heroplayer.exowrapper.PrepareMediaSourceCallback;
import com.facebook.video.heroplayer.ipc.VideoMetaData;
import com.facebook.video.heroplayer.ipc.VideoPlayRequest;
import com.facebook.video.heroplayer.ipc.VideoPlayerWarningEvent;
import com.facebook.video.heroplayer.ipc.VideoSource;
import com.facebook.video.heroplayer.service.HeroDependencies;
import com.facebook.video.heroplayer.service.ServiceEventCallbackImpl;
import com.facebook.video.heroplayer.service.exo2prefetch.Exo2DashLiveManifestFetcher;
import com.facebook.video.heroplayer.service.exo2util.DashManifestHelper2;
import com.facebook.video.heroplayer.service.exo2util.FallbackWarningCallback;
import com.facebook.video.heroplayer.service.exo2util.ManifestDataSourceFactory;
import com.facebook.video.heroplayer.service.heroexoplayer2.HeroVideoLoadControl;
import com.facebook.video.heroplayer.service.live.common.HeroPlayerLiveTraceLogger;
import com.facebook.video.heroplayer.service.liveprefetcher.BaseManifestFetcher;
import com.facebook.video.heroplayer.service.liveprefetcher.DashLiveSegmentPrefetcher;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import com.facebook.video.heroplayer.setting.IntentBasedBufferingConfig;
import com.facebook.video.heroplayer.setting.LowLatencySetting;
import com.facebook.video.heroplayer.setting.UnstallBufferSetting;
import com.facebook.video.heroplayer.tigon.common.TigonVideoServiceHelper;
import com.facebook.video.heroplayer.tracelogger.TraceLogger;
import com.google.android.exoplayer2.LoadControl;
import com.google.android.exoplayer2.drm.DrmSessionManager;
import com.google.android.exoplayer2.mediacodec.MediaCodecSelector;
import com.google.android.exoplayer2.source.dash.DashMediaSource;
import com.google.android.exoplayer2.source.dash.DefaultDashChunkSource;
import com.google.android.exoplayer2.source.dash.manifest.DashManifest;
import com.google.android.exoplayer2.source.dash.manifest.HeroDashManifestParser;
import com.google.android.exoplayer2.source.dash.manifest.Representation;
import com.google.android.exoplayer2.upstream.BandwidthMeter;
import com.google.android.exoplayer2.upstream.DataSource;
import com.google.android.exoplayer2.upstream.DefaultAllocator;
import com.google.android.exoplayer2.upstream.TransferListener;
import com.google.android.exoplayer2.upstream.VideoPlayMetadata;
import com.google.android.exoplayer2.util.Assertions;
import java.io.IOException;
import java.util.Map;
import java.util.concurrent.atomic.AtomicBoolean;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public final class HeroExoPlayer2LiveHelper implements HeroExoPlayer2Helper {
    private StitchAbrEvaluator mABREvaluator;
    private final AbrInstrumentationHelper mAbrInstrumentationHelper;
    private AbrMonitor mAbrMonitor;
    private final AppStateHolder mAppStateHolder;
    private FbTransferMonitor mBandwidthMeter;
    private final Map<String, String> mConfig;
    private final ConnectivityManagerHolder mConnectivityManagerHolder;
    private final Context mContext;
    private final DashLiveChunkSourceCache mDashLiveChunkSourceCache;
    final BaseManifestFetcher.ManifestCallback<DashManifest> mDashManifestManifestCallback;
    private DebugEventLogger mDebugEventLogger;
    private final AtomicBoolean mFirstPlayback;
    private Handler mHandler;
    private final HeroDataSourceFactory mHeroDataSourceFactory;
    HeroPlayerLiveTraceLogger mHeroPlayerLiveTraceLogger;
    private final HeroPlayerSetting mHeroPlayerSetting;
    private final AtomicBoolean mIsInWarmup;
    private final LatencyInfo mLatencyInfo;
    private final NetworkAwareSettings mNetworkAwareSettings;
    private FbTransferMonitor mServerSideBandwidthMeter;
    final ServiceEventCallbackImpl mServiceEventCallbackImpl;
    private final TigonVideoServiceHelper mTigonVideoServiceHelper;
    private final TraceLogger mTraceLogger;

    public enum LIVE_TIER {
        UNKNOWN,
        LIVE_PREMIUM_TIER,
        LIVE_API_TIER,
        LIVE_USER_TIER
    }

    public HeroExoPlayer2LiveHelper(Context context, Map<String, String> map, ServiceEventCallbackImpl serviceEventCallbackImpl, CacheManager cacheManager, Handler handler, BaseManifestFetcher.ManifestCallback<DashManifest> manifestCallback, AtomicBoolean atomicBoolean, AtomicBoolean atomicBoolean2, HeroPlayerLiveTraceLogger heroPlayerLiveTraceLogger, HeroDependencies heroDependencies, LatencyInfo latencyInfo, DebugEventLogger debugEventLogger, TraceLogger traceLogger) {
        this.mContext = context;
        this.mConfig = map;
        this.mHeroPlayerSetting = heroDependencies.heroPlayerSetting;
        this.mNetworkAwareSettings = heroDependencies.networkAwareSettingsRef.get();
        this.mTigonVideoServiceHelper = heroDependencies.tigonVideoServiceHelper;
        this.mConnectivityManagerHolder = heroDependencies.connectivityManagerHolder;
        this.mAppStateHolder = heroDependencies.appStateHolder;
        this.mDashLiveChunkSourceCache = heroDependencies.dashLiveChunkSourceCache;
        this.mAbrInstrumentationHelper = heroDependencies.abrInstrumentationHelper;
        this.mServiceEventCallbackImpl = serviceEventCallbackImpl;
        this.mDebugEventLogger = debugEventLogger;
        this.mTraceLogger = traceLogger;
        this.mHeroDataSourceFactory = new HeroDataSourceFactory(this.mContext, this.mHeroPlayerSetting, this.mServiceEventCallbackImpl, this.mNetworkAwareSettings, cacheManager, this.mTigonVideoServiceHelper, this.mDebugEventLogger);
        this.mHandler = handler;
        this.mDashManifestManifestCallback = manifestCallback;
        this.mIsInWarmup = atomicBoolean;
        this.mFirstPlayback = atomicBoolean2;
        this.mHeroPlayerLiveTraceLogger = heroPlayerLiveTraceLogger;
        this.mLatencyInfo = latencyInfo;
    }

    @Override // com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2Helper
    public final DashCustomQualitySelector getDashCustomEvaluator() {
        return this.mABREvaluator;
    }

    /* JADX WARN: Removed duplicated region for block: B:35:0x0223 A[PHI: r99 r100
      0x0223: PHI (r99v3 int) = (r99v1 int), (r99v4 int) binds: [B:34:0x0221, B:28:0x0212] A[DONT_GENERATE, DONT_INLINE]
      0x0223: PHI (r100v3 int) = (r100v1 int), (r100v5 int) binds: [B:34:0x0221, B:28:0x0212] A[DONT_GENERATE, DONT_INLINE]] */
    @Override // com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2Helper
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final com.facebook.video.heroplayer.exocustom.HeroDashSetting getHeroDashSetting(com.facebook.video.heroplayer.ipc.VideoPlayRequest r103, com.facebook.exoplayer.formatevaluator.LowLatencySetting r104) {
        /*
            Method dump skipped, instructions count: 866
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2LiveHelper.getHeroDashSetting(com.facebook.video.heroplayer.ipc.VideoPlayRequest, com.facebook.exoplayer.formatevaluator.LowLatencySetting):com.facebook.video.heroplayer.exocustom.HeroDashSetting");
    }

    @Override // com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2Helper
    public final HeroFormatEvaluator getVideoCustomEvaluator(VideoPlayRequest videoPlayRequest, AbrMonitor abrMonitor, DashManifest dashManifest) {
        PlaybackPreferences playbackPreferences;
        VideoMetaData.VideoRequestType videoRequestType;
        if (videoPlayRequest == null) {
            playbackPreferences = new PlaybackPreferences();
        } else {
            playbackPreferences = getPlaybackPreferences(videoPlayRequest, dashManifest);
        }
        PlaybackPreferences playbackPreferences2 = playbackPreferences;
        this.mAbrMonitor = abrMonitor;
        CacheSegmentLookupLive cacheSegmentLookupLive = new CacheSegmentLookupLive(this.mDashLiveChunkSourceCache.mDashChunkMemoryCache);
        if (videoPlayRequest != null) {
            videoRequestType = videoPlayRequest.mVideoRequestType;
        } else {
            videoRequestType = VideoMetaData.VideoRequestType.UNKNOWN;
        }
        CachedSegmentManager cachedSegmentManager = new CachedSegmentManager(null, cacheSegmentLookupLive, videoRequestType, this.mHeroPlayerSetting);
        AbrContextAwareConfiguration abrContextAwareConfiguration = new AbrContextAwareConfiguration(this.mHeroPlayerSetting.abrSetting, this.mConnectivityManagerHolder, playbackPreferences2, true, false);
        this.mBandwidthMeter = null;
        this.mServerSideBandwidthMeter = null;
        if (this.mHeroPlayerSetting.useSSAbrBWE) {
            this.mServerSideBandwidthMeter = new FbSSAbrTransferMonitor(this.mTigonVideoServiceHelper, abrContextAwareConfiguration, this.mHeroPlayerSetting.useSSAbrMinRtt, this.mHeroPlayerSetting.shareBWEEstimateAcrossVideos, this.mHeroPlayerSetting.splitBweOnRadio, this.mTraceLogger, this.mHeroPlayerSetting.bandwidthEstimationSetting.ssBweHeaderToUse, this.mHeroPlayerSetting.bandwidthEstimationSetting.lowConfidencePercentile, this.mHeroPlayerSetting.bandwidthEstimationSetting.highConfidencePercentile, this.mHeroPlayerSetting.bandwidthEstimationSetting.lowConfidenceBweKey, this.mHeroPlayerSetting.bandwidthEstimationSetting.regularConfidenceBweKey, this.mHeroPlayerSetting.bandwidthEstimationSetting.highConfidenceBweKey);
        }
        if (this.mHeroPlayerSetting.enableMavericAbrBWE) {
            this.mBandwidthMeter = new MavericTransferMonitor(this.mTigonVideoServiceHelper, abrContextAwareConfiguration, this.mTraceLogger);
        } else {
            this.mBandwidthMeter = new FbTransferMonitor(this.mTigonVideoServiceHelper, abrContextAwareConfiguration, this.mTraceLogger);
        }
        this.mABREvaluator = new StitchAbrEvaluator(this.mBandwidthMeter, playbackPreferences2, this.mConnectivityManagerHolder, abrMonitor, abrContextAwareConfiguration, this.mContext, null, cachedSegmentManager, null, this.mHeroPlayerSetting.abrSetting.forceUpdateFormatListIfFormatSizeChanged, this.mServerSideBandwidthMeter);
        return this.mABREvaluator;
    }

    @Override // com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2Helper
    public final BandwidthMeter getBandwidthMeter() {
        return this.mBandwidthMeter;
    }

    @Override // com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2Helper
    public final HeroFormatEvaluator getAudioCustomEvaluator(VideoPlayRequest videoPlayRequest, AbrMonitor abrMonitor) {
        PlaybackPreferences playbackPreferences;
        CachedSegmentManager cachedSegmentManager;
        VideoMetaData.VideoRequestType videoRequestType;
        if (!this.mHeroPlayerSetting.abrSetting.enableMultiAudioSupport && !this.mHeroPlayerSetting.abrSetting.liveEnableAudioIbrEvaluator) {
            return null;
        }
        if (videoPlayRequest == null) {
            playbackPreferences = new PlaybackPreferences();
        } else {
            playbackPreferences = getPlaybackPreferences(videoPlayRequest, null);
        }
        AbrContextAwareConfiguration abrContextAwareConfiguration = new AbrContextAwareConfiguration(this.mHeroPlayerSetting.abrSetting, this.mConnectivityManagerHolder, playbackPreferences, true, false);
        FbTransferMonitor fbTransferMonitor = new FbTransferMonitor(this.mTigonVideoServiceHelper, abrContextAwareConfiguration, this.mTraceLogger);
        if (abrContextAwareConfiguration.getShouldEnableAudioIbrCache()) {
            CacheSegmentLookupLive cacheSegmentLookupLive = new CacheSegmentLookupLive(this.mDashLiveChunkSourceCache.mDashChunkMemoryCache);
            if (videoPlayRequest != null) {
                videoRequestType = videoPlayRequest.mVideoRequestType;
            } else {
                videoRequestType = VideoMetaData.VideoRequestType.UNKNOWN;
            }
            cachedSegmentManager = new CachedSegmentManager(null, cacheSegmentLookupLive, videoRequestType, this.mHeroPlayerSetting);
        } else {
            cachedSegmentManager = null;
        }
        return new StitchAbrEvaluator(fbTransferMonitor, playbackPreferences, this.mConnectivityManagerHolder, abrMonitor, abrContextAwareConfiguration, this.mContext, null, cachedSegmentManager, this.mABREvaluator, this.mHeroPlayerSetting.abrSetting.forceUpdateFormatListIfFormatSizeChanged, null);
    }

    private PlaybackPreferences getPlaybackPreferences(VideoPlayRequest videoPlayRequest, DashManifest dashManifest) {
        BweAnnotationRequestType bweAnnotationRequestType;
        PlaybackPreferences playbackPreferences = new PlaybackPreferences();
        playbackPreferences.setIsSpherical(videoPlayRequest.mVideoSource.mIsSpherical);
        playbackPreferences.setPlayerType(videoPlayRequest.mClientPlayerType);
        playbackPreferences.setVideoId(videoPlayRequest.mVideoSource.mVideoId);
        playbackPreferences.setIsSponsored(videoPlayRequest.mVideoSource.mIsSponsored);
        playbackPreferences.setPlayerOrigin(videoPlayRequest.mVideoSource.mPlayOrigin);
        playbackPreferences.setPlayerSubOrigin(videoPlayRequest.mVideoSource.mPlaySubOrigin);
        playbackPreferences.mLiveLatency = videoPlayRequest.mVideoSource.mLiveLatency;
        playbackPreferences.mLowWatermarkMs = this.mHeroPlayerSetting.liveDashLowWatermarkMs;
        playbackPreferences.mIsPredictiveDash = dashManifest != null && dashManifest.isFbPredictiveDASH && this.mHeroPlayerSetting.useBufferBasedAbrPDash;
        if (this.mHeroPlayerSetting.mLowLatencySetting != null) {
            LowLatencySetting lowLatencySetting = this.mHeroPlayerSetting.mLowLatencySetting;
            throw null;
        }
        playbackPreferences.mDefaultLiveLatency = videoPlayRequest.mVideoSource.mLiveLatency;
        if (videoPlayRequest.mVideoSource.mUri != null) {
            playbackPreferences.setHostName(videoPlayRequest.mVideoSource.mUri.getHost());
        }
        if (VideoMetaData.VideoRequestType.PREFETCH == videoPlayRequest.mVideoRequestType) {
            bweAnnotationRequestType = BweAnnotationRequestType.ANDROID_PREFETCH_VIDEO;
        } else {
            bweAnnotationRequestType = BweAnnotationRequestType.ANDROID_PLAYING_VIDEO;
        }
        playbackPreferences.setBweAnnotationRequestType(bweAnnotationRequestType);
        return playbackPreferences;
    }

    private Exo2DashLiveManifestFetcher getOrCreateManifestFetcher(DashManifest dashManifest, final VideoPlayRequest videoPlayRequest, long j, MediaCodecSelector mediaCodecSelector, DrmSessionManager drmSessionManager) {
        DashManifest dashManifest2;
        DashManifest dashManifest3;
        if (this.mHeroPlayerSetting.updateParamOnGetManifestFetcher) {
            DashLiveChunkSourceCache dashLiveChunkSourceCache = this.mDashLiveChunkSourceCache;
            Map<String, String> map = this.mConfig;
            HeroPlayerSetting heroPlayerSetting = this.mHeroPlayerSetting;
            DashChunkMemoryCache dashChunkMemoryCache = dashLiveChunkSourceCache.mDashChunkMemoryCache;
            int dashLiveMaxDashSegmentsPerVideoBuffered = ExperimentationSetting.getDashLiveMaxDashSegmentsPerVideoBuffered(map) * 2;
            int i = dashChunkMemoryCache.mMaxBufferSize.get();
            if (dashLiveMaxDashSegmentsPerVideoBuffered > 0 && dashChunkMemoryCache.mMaxBufferSize.compareAndSet(i, dashLiveMaxDashSegmentsPerVideoBuffered)) {
                Util.logDebug(DashChunkMemoryCache.TAG, "Max buffer size is updated: old=%d, new=%d", Integer.valueOf(i), Integer.valueOf(dashLiveMaxDashSegmentsPerVideoBuffered));
            }
            synchronized (dashChunkMemoryCache.mDashChunkDataCacheRef) {
                Util.resizeLruCache(dashChunkMemoryCache.mDashChunkDataCacheRef, 10, "DashChunkMemoryCache");
            }
            DashLiveSegmentPrefetcher dashLiveSegmentPrefetcher = dashLiveChunkSourceCache.mDashLiveSegmentPrefetcher;
            dashLiveSegmentPrefetcher.mHttpRetry = 3;
            dashLiveSegmentPrefetcher.mAbrInstrumentationSampled = heroPlayerSetting.abrInstrumentationSampled;
            dashLiveSegmentPrefetcher.mSamplePrefetchAbrAtQplLoggerOnly = heroPlayerSetting.samplePrefetchAbrAtQplLoggerOnly;
            dashLiveSegmentPrefetcher.mUserAgent = heroPlayerSetting.userAgent;
            dashLiveChunkSourceCache.resize(10);
            int dashLiveMaxDashSegmentsPerVideoBuffered2 = ExperimentationSetting.getDashLiveMaxDashSegmentsPerVideoBuffered(map) * 2;
            int i2 = dashLiveMaxDashSegmentsPerVideoBuffered2 * 10;
            Util.logDebug(PrefetchableDataSource.TAG, "updateParam: totalSegments=%d, segmentsPerVideo=%d, ", Integer.valueOf(i2), Integer.valueOf(dashLiveMaxDashSegmentsPerVideoBuffered2));
            synchronized (PrefetchableDataSource.mCache) {
                DataSourceCache dataSourceCache = PrefetchableDataSource.mCache;
                if (i2 <= 0) {
                    i2 = 120;
                }
                if (dashLiveMaxDashSegmentsPerVideoBuffered2 <= 0) {
                    dashLiveMaxDashSegmentsPerVideoBuffered2 = 12;
                }
                dataSourceCache.resize(i2, dashLiveMaxDashSegmentsPerVideoBuffered2);
            }
        }
        DashLiveChunkSourceCache dashLiveChunkSourceCache2 = this.mDashLiveChunkSourceCache;
        String str = videoPlayRequest.mVideoSource.mVideoId;
        Uri uri = videoPlayRequest.mVideoSource.mUri;
        BaseManifestFetcher baseManifestFetcher = dashLiveChunkSourceCache2.mCacheRef.get().get(str);
        Exo2DashLiveManifestFetcher exo2DashLiveManifestFetcher = null;
        if (baseManifestFetcher instanceof Exo2DashLiveManifestFetcher) {
            exo2DashLiveManifestFetcher = (Exo2DashLiveManifestFetcher) baseManifestFetcher;
            if (exo2DashLiveManifestFetcher.isManifestAvailableForReuse()) {
                if (!this.mHeroPlayerSetting.alwaysReuseManifestFetcher) {
                    exo2DashLiveManifestFetcher.disableReuse();
                }
                if (!TextUtils.isEmpty(videoPlayRequest.mVideoSource.mPlayOrigin)) {
                    exo2DashLiveManifestFetcher.setLoggingPlayOrigin(videoPlayRequest.mVideoSource.mPlayOrigin, videoPlayRequest.mVideoSource.mPlaySubOrigin);
                }
                return exo2DashLiveManifestFetcher;
            }
        }
        if (exo2DashLiveManifestFetcher == null || (dashManifest3 = exo2DashLiveManifestFetcher.mManifest) == null || (dashManifest != null && dashManifest.availabilityEndTime >= dashManifest3.availabilityEndTime)) {
            dashManifest2 = dashManifest;
        } else {
            Util.logDebug("HeroExo2LiveInitHelper", "Creating new fetcher with existing manifest from prev fetcher: %s", videoPlayRequest.mVideoSource.mVideoId);
            dashManifest2 = dashManifest3;
        }
        if (dashManifest2 != null) {
            FbTransferMonitor bandwidthMeter = this.mBandwidthMeter;
            HeroPlayerSetting heroPlayerSetting2 = this.mHeroPlayerSetting;
            if (videoPlayRequest.mVideoSource.mUri != null) {
                videoPlayRequest.mVideoSource.mUri.getHost();
            }
            Intrinsics.checkNotNullParameter(videoPlayRequest, "videoPlayRequest");
            Intrinsics.checkNotNullParameter(bandwidthMeter, "bandwidthMeter");
            Intrinsics.checkNotNullParameter(heroPlayerSetting2, "heroPlayerSetting");
        }
        Exo2DashLiveManifestFetcher exo2DashLiveManifestFetcher2 = new Exo2DashLiveManifestFetcher(videoPlayRequest.mVideoSource.mUri, this.mContext, this.mHandler, new VideoMetaData(videoPlayRequest.mVideoSource.mVideoId, videoPlayRequest.mVideoSource.mPlayOrigin, videoPlayRequest.mVideoSource.mPlaySubOrigin, videoPlayRequest.mVideoRequestType, videoPlayRequest.mVideoSource.mContentType, videoPlayRequest.mVideoSource.mIsLatencySensitiveBroadcast, videoPlayRequest.mIsThumbnailVideo), j, "", false, this.mConfig, this.mHeroPlayerSetting, this.mDashLiveChunkSourceCache.mDashLiveSegmentPrefetcher, this.mServiceEventCallbackImpl, dashManifest2, false, this.mDashLiveChunkSourceCache.mDashChunkMemoryCache, this.mFirstPlayback, this.mIsInWarmup, (int) getEdgeLatency(videoPlayRequest, DashManifestHelper2.getVideoAudioRepresentation(dashManifest2, this.mContext, false, mediaCodecSelector, drmSessionManager, this.mHeroPlayerSetting.ignoreEmptyProfileLevels, new FallbackWarningCallback() { // from class: com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2LiveHelper.1
            @Override // com.facebook.video.heroplayer.service.exo2util.FallbackWarningCallback
            public final void logWarning(String str2) {
                if (HeroExoPlayer2LiveHelper.this.mServiceEventCallbackImpl == null || videoPlayRequest.mVideoSource.mVideoId == null) {
                    return;
                }
                HeroExoPlayer2LiveHelper.this.mServiceEventCallbackImpl.callback(new VideoPlayerWarningEvent(videoPlayRequest.mVideoSource.mVideoId, VideoErrorDomain.MANIFEST.name(), VideoErrorCode.FALLBACK_TRIGGERED.name(), str2));
            }
        })), 0, this.mAbrInstrumentationHelper, false);
        DashLiveChunkSourceCache dashLiveChunkSourceCache3 = this.mDashLiveChunkSourceCache;
        String str2 = videoPlayRequest.mVideoSource.mVideoId;
        Uri uri2 = videoPlayRequest.mVideoSource.mUri;
        dashLiveChunkSourceCache3.mCacheRef.get().put(str2, exo2DashLiveManifestFetcher2);
        if (!this.mHeroPlayerSetting.alwaysReuseManifestFetcher) {
            exo2DashLiveManifestFetcher2.disableReuse();
        }
        return exo2DashLiveManifestFetcher2;
    }

    @Override // com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2Helper
    public final MediaSourceInfo getMediaSource(long j, VideoPlayRequest videoPlayRequest, MediaCodecSelector mediaCodecSelector, DrmSessionManager drmSessionManager, RewindableVideoMode rewindableVideoMode, DashManifest dashManifest, HeroExoPlayer2EventListener heroExoPlayer2EventListener, PrepareMediaSourceCallback prepareMediaSourceCallback, LiveLowLatencyDecisions liveLowLatencyDecisions, boolean z, TransferListener<Object> transferListener) {
        DynamicVideoInfoTracker dynamicVideoInfoTracker;
        DynamicVideoInfoTracker dynamicVideoInfoTracker2;
        FbVideoErrorReporter fbVideoErrorReporter;
        VideoPlayMetadata videoPlayMetadata;
        String str;
        ManifestRefreshSchedule staticManifestRefreshScheduleImpl;
        int i;
        Exo2DashLiveManifestFetcher exo2DashLiveManifestFetcher;
        VideoPlayRequest videoPlayRequest2;
        DashMediaSource.Factory factory;
        DashManifest dashManifest2;
        boolean z2;
        DashManifestHelper2.VideoAudioRepresentation videoAudioRepresentation;
        int i2;
        int i3;
        Exo2DashLiveManifestFetcher orCreateManifestFetcher = getOrCreateManifestFetcher(dashManifest, videoPlayRequest, j, mediaCodecSelector, drmSessionManager);
        if (this.mHeroPlayerSetting.dynamicInfoSetting.enableDynamicInfoHeadersProcessing || this.mHeroPlayerSetting.enable404SegmentRemapping || this.mHeroPlayerSetting.enable204SegmentRemapping) {
            DynamicVideoInfoTracker.DynamicVideoInfoTrackerSettings dynamicVideoInfoTrackerSettings = new DynamicVideoInfoTracker.DynamicVideoInfoTrackerSettings(this.mHeroPlayerSetting.enable404SegmentRemapping, this.mHeroPlayerSetting.enable204SegmentRemapping, this.mHeroPlayerSetting.maxPredictedSegmentsToRemap);
            dynamicVideoInfoTracker = new DynamicVideoInfoTracker(dynamicVideoInfoTrackerSettings, this.mDebugEventLogger);
            dynamicVideoInfoTracker2 = new DynamicVideoInfoTracker(dynamicVideoInfoTrackerSettings, this.mDebugEventLogger);
        } else {
            dynamicVideoInfoTracker = null;
            dynamicVideoInfoTracker2 = null;
        }
        FbVideoErrorReporter fbVideoErrorReporter2 = new FbVideoErrorReporter(this.mServiceEventCallbackImpl, videoPlayRequest.mVideoSource.mVideoId);
        HeroDataSourceFactory heroDataSourceFactory = this.mHeroDataSourceFactory;
        Util.StreamType streamType = Util.StreamType.LIVE_VIDEO;
        DashChunkMemoryCache dashChunkMemoryCache = this.mDashLiveChunkSourceCache.mDashChunkMemoryCache;
        FbTransferMonitor fbTransferMonitor = this.mBandwidthMeter;
        DataSource.Factory factoryCreateLiveDataSourceFactory = heroDataSourceFactory.createLiveDataSourceFactory(j, videoPlayRequest, streamType, dashChunkMemoryCache, fbTransferMonitor, this.mServerSideBandwidthMeter, fbTransferMonitor instanceof MavericTransferMonitor ? ((MavericTransferMonitor) fbTransferMonitor).getMavericTransferListener() : null, dashManifest, this.mFirstPlayback, this.mIsInWarmup, dynamicVideoInfoTracker);
        DataSource.Factory factoryCreateLiveDataSourceFactory2 = this.mHeroDataSourceFactory.createLiveDataSourceFactory(j, videoPlayRequest, Util.StreamType.LIVE_AUDIO, this.mDashLiveChunkSourceCache.mDashChunkMemoryCache, this.mHeroPlayerSetting.abrSetting.enableAudioBandwidthSamples ? this.mBandwidthMeter : null, this.mHeroPlayerSetting.abrSetting.enableAudioBandwidthSamples ? this.mServerSideBandwidthMeter : null, null, dashManifest, this.mFirstPlayback, this.mIsInWarmup, dynamicVideoInfoTracker2);
        DataSource.Factory factoryCreateLiveDataSourceFactory3 = this.mHeroPlayerSetting.enableExplicitTextDataSourceCreation ? this.mHeroDataSourceFactory.createLiveDataSourceFactory(j, videoPlayRequest, Util.StreamType.LIVE_TEXT, this.mDashLiveChunkSourceCache.mDashChunkMemoryCache, null, null, null, dashManifest, this.mFirstPlayback, this.mIsInWarmup, null) : null;
        DataSource.Factory factoryCreateLiveDataSourceFactory4 = this.mHeroDataSourceFactory.createLiveDataSourceFactory(j, videoPlayRequest, Util.StreamType.DASH_UNKNOWN, this.mDashLiveChunkSourceCache.mDashChunkMemoryCache, this.mHeroPlayerSetting.abrSetting.disableLiveDefaultDataSourceBwSamples ? null : this.mBandwidthMeter, this.mServerSideBandwidthMeter, null, dashManifest, this.mFirstPlayback, this.mIsInWarmup, null);
        VideoPlayMetadata videoPlayMetadata2 = new VideoPlayMetadata(videoPlayRequest.mVideoSource.mVideoId, videoPlayRequest.mSessionId);
        DefaultDashChunkSource.Factory factory2 = new DefaultDashChunkSource.Factory(factoryCreateLiveDataSourceFactory4, factoryCreateLiveDataSourceFactory, factoryCreateLiveDataSourceFactory2, factoryCreateLiveDataSourceFactory3, -1, this.mNetworkAwareSettings, true, true, rewindableVideoMode, liveLowLatencyDecisions, this.mConnectivityManagerHolder, dynamicVideoInfoTracker, dynamicVideoInfoTracker2, this.mDebugEventLogger, new FbSegmentCacheImpl(), videoPlayMetadata2, fbVideoErrorReporter2, transferListener);
        if (rewindableVideoMode != null) {
            rewindableVideoMode.allowJumpAhead = true;
        }
        HeroDashSetting heroDashSetting = getHeroDashSetting(videoPlayRequest, getLowLatencySetting(videoPlayRequest));
        VideoMetaData videoMetaData = new VideoMetaData(videoPlayRequest.mVideoSource.mVideoId, videoPlayRequest.mVideoSource.mPlayOrigin, videoPlayRequest.mVideoSource.mPlaySubOrigin, videoPlayRequest.mVideoRequestType, videoPlayRequest.mVideoSource.mContentType, videoPlayRequest.mVideoSource.mIsLatencySensitiveBroadcast, videoPlayRequest.mIsThumbnailVideo);
        String str2 = videoPlayRequest.mClientPlayerType;
        int i4 = videoPlayRequest.mPositionInUnit;
        ServiceEventCallbackImpl serviceEventCallbackImpl = this.mServiceEventCallbackImpl;
        AtomicBoolean atomicBoolean = this.mFirstPlayback;
        AtomicBoolean atomicBoolean2 = this.mIsInWarmup;
        String factoryName = HttpDataSourceFactory.sDefaultFactory.getFactoryName();
        Util.StreamType streamType2 = Util.StreamType.LIVE_MANIFEST;
        boolean z3 = dashManifest != null && dashManifest.fbIsTemplated;
        boolean z4 = dashManifest != null && dashManifest.isFBMS;
        boolean z5 = dashManifest != null && dashManifest.isFbPredictiveDASH;
        boolean z6 = dashManifest != null && dashManifest.dynamic;
        boolean z7 = this.mHeroPlayerSetting.disableTigonBandwidthLogging;
        boolean z8 = this.mHeroPlayerSetting.shouldLogInbandTelemetryBweDebugString;
        boolean z9 = this.mHeroPlayerSetting.enableVrlQplLoggingEvents;
        if (dashManifest == null || dashManifest.getPeriodCount() <= 0) {
            fbVideoErrorReporter = fbVideoErrorReporter2;
            videoPlayMetadata = videoPlayMetadata2;
            str = null;
        } else {
            fbVideoErrorReporter = fbVideoErrorReporter2;
            videoPlayMetadata = videoPlayMetadata2;
            str = dashManifest.getPeriod(0).adaptationSets.get(0).representations.get(0).format.codecs;
        }
        HttpTransferEventTracker httpTransferEventTracker = new HttpTransferEventTracker(videoMetaData, j, str2, i4, serviceEventCallbackImpl, false, "", atomicBoolean, atomicBoolean2, factoryName, null, null, streamType2, false, false, z3, z4, z5, z6, z7, z8, z9, null, str, this.mHeroPlayerSetting.forceOneSemanticsHandling, this.mHeroPlayerSetting.forceOneSemanticsWaveHandling, this.mHeroPlayerSetting.oneSemanticsOsParamValue, videoPlayRequest.mSessionId, this.mDebugEventLogger);
        httpTransferEventTracker.mShowDebugStats = this.mHeroPlayerSetting.showDebugStats;
        BaseManifestFetcher.LiveManifestTransferListener liveManifestTransferListener = new BaseManifestFetcher.LiveManifestTransferListener(httpTransferEventTracker, this.mHeroPlayerSetting.abrSetting.enableTtfbOnlyEstimation ? this.mBandwidthMeter.getTransferListener() : null);
        heroExoPlayer2EventListener.mManifestTransferEventTracker = liveManifestTransferListener;
        if (heroDashSetting != null && heroDashSetting.dynamicInfoSetting.enableManifestRefresheDynamicOverride && this.mBandwidthMeter != null && heroDashSetting.dynamicInfoSetting.dynamicRefreshLowBandwidthThreshold > 0 && heroDashSetting.dynamicInfoSetting.dynamicRefreshHighBandwidthThreshold > 0 && heroDashSetting.dynamicInfoSetting.dynamicRefreshHighBandwidthThreshold > heroDashSetting.dynamicInfoSetting.dynamicRefreshLowBandwidthThreshold && heroDashSetting.dynamicInfoSetting.dynamicRefreshMinIntervalMs > 0 && heroDashSetting.dynamicInfoSetting.dynamicRefreshMaxIntervalMs > 0 && heroDashSetting.dynamicInfoSetting.dynamicRefreshMaxIntervalMs > heroDashSetting.dynamicInfoSetting.dynamicRefreshMinIntervalMs) {
            staticManifestRefreshScheduleImpl = new BandwidthBasedManifestRefreshScheduleImpl(this.mBandwidthMeter, heroDashSetting.dynamicInfoSetting.dynamicRefreshLowBandwidthThreshold, heroDashSetting.dynamicInfoSetting.dynamicRefreshHighBandwidthThreshold, heroDashSetting.dynamicInfoSetting.dynamicRefreshMinIntervalMs, heroDashSetting.dynamicInfoSetting.dynamicRefreshMaxIntervalMs);
        } else {
            staticManifestRefreshScheduleImpl = new StaticManifestRefreshScheduleImpl(heroDashSetting != null ? heroDashSetting.dynamicInfoSetting.manifestRefreshOverrideMs : 2000);
        }
        ManifestRefreshSchedule manifestRefreshSchedule = staticManifestRefreshScheduleImpl;
        HeroDataSourceFactory heroDataSourceFactory2 = this.mHeroDataSourceFactory;
        VideoMetaData videoMetaData2 = new VideoMetaData(videoPlayRequest.mVideoSource.mVideoId, videoPlayRequest.mVideoSource.mPlayOrigin, videoPlayRequest.mVideoSource.mPlaySubOrigin, videoPlayRequest.mVideoRequestType, videoPlayRequest.mVideoSource.mContentType, videoPlayRequest.mVideoSource.mIsLatencySensitiveBroadcast, videoPlayRequest.mIsThumbnailVideo);
        if (videoPlayRequest.mIsHuddleAudioRequest) {
            i = this.mHeroPlayerSetting.predictedHuddleDashManifestReadTimeoutMs;
        } else {
            i = this.mHeroPlayerSetting.predictedLiveDashManifestReadTimeoutMs;
        }
        DashMediaSource.Factory factory3 = new DashMediaSource.Factory(factory2, new ManifestDataSourceFactory(videoMetaData2, liveManifestTransferListener, heroDataSourceFactory2.mHeroPlayerSetting.userAgent, heroDataSourceFactory2.mHeroPlayerSetting.parseAndAttachETagManifest, i), fbVideoErrorReporter, heroDashSetting, this.mDebugEventLogger, videoPlayMetadata, manifestRefreshSchedule);
        if (dashManifest != null) {
            final String str3 = videoPlayRequest.mVideoSource.mVideoId;
            videoPlayRequest2 = videoPlayRequest;
            factory = factory3;
            z2 = true;
            exo2DashLiveManifestFetcher = orCreateManifestFetcher;
            dashManifest2 = dashManifest;
            DashManifestHelper2.VideoAudioRepresentation videoAudioRepresentation2 = DashManifestHelper2.getVideoAudioRepresentation(dashManifest, this.mContext, true, mediaCodecSelector, drmSessionManager, this.mHeroPlayerSetting.ignoreEmptyProfileLevels, new FallbackWarningCallback() { // from class: com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2LiveHelper.2
                @Override // com.facebook.video.heroplayer.service.exo2util.FallbackWarningCallback
                public final void logWarning(String str4) {
                    if (str3 != null) {
                        HeroExoPlayer2LiveHelper.this.mServiceEventCallbackImpl.callback(new VideoPlayerWarningEvent(str3, VideoErrorDomain.MANIFEST.name(), VideoErrorCode.FALLBACK_TRIGGERED.name(), str4));
                    }
                }
            });
            int size = (videoAudioRepresentation2 == null || videoAudioRepresentation2.mVideoRepresentations != null) ? videoAudioRepresentation2.mVideoRepresentations.size() : 0;
            int size2 = (videoAudioRepresentation2 == null || videoAudioRepresentation2.mAudioRepresentations != null) ? videoAudioRepresentation2.mAudioRepresentations.size() : 0;
            if (size > 0 && dashManifest2.isFbPredictiveDASH) {
                Representation representation = videoAudioRepresentation2.mVideoRepresentations.get(0);
                if (representation instanceof Representation.MultiSegmentRepresentation) {
                    Representation.MultiSegmentRepresentation multiSegmentRepresentation = (Representation.MultiSegmentRepresentation) representation;
                    long j2 = multiSegmentRepresentation.segmentBase.startNumber;
                    multiSegmentRepresentation.getSegmentCount(-1L);
                }
            }
            if (size == 0) {
                Util.logWarn("HeroExo2LiveInitHelper", "No valid video representation found for live video %s", videoPlayRequest2.mVideoSource.mVideoId);
                this.mServiceEventCallbackImpl.callback(new VideoPlayerWarningEvent(videoPlayRequest2.mVideoSource.mVideoId, VideoErrorDomain.MANIFEST.name(), VideoErrorCode.NO_VALID_VIDEO_REPRESENTATION.name(), "No valid video representation found for live video"));
            }
            videoAudioRepresentation = videoAudioRepresentation2;
            i2 = size;
            i3 = size2;
        } else {
            exo2DashLiveManifestFetcher = orCreateManifestFetcher;
            videoPlayRequest2 = videoPlayRequest;
            factory = factory3;
            dashManifest2 = dashManifest;
            z2 = true;
            videoAudioRepresentation = null;
            i2 = 0;
            i3 = 0;
        }
        long edgeLatency = getEdgeLatency(videoPlayRequest2, videoAudioRepresentation);
        Assertions.checkState(factory.isCreateCalled ^ z2);
        factory.livePresentationDelayMs = edgeLatency;
        factory.setShouldEnableEmsgRender(this.mHeroPlayerSetting.enableEmsgTrackForAll || videoPlayRequest2.mIsHuddleAudioRequest);
        if (this.mHeroPlayerSetting.mLowLatencySetting == null) {
            factory.setManifestParser(new HeroDashManifestParser(this.mHeroPlayerSetting.parseManifestIdentifier, this.mHeroPlayerSetting.enableMixedCodecManifestSupport));
            ConnectivityManagerHolder connectivityManagerHolder = this.mConnectivityManagerHolder;
            Assertions.checkState(factory.isCreateCalled ^ z2);
            factory.mConnectivityManagerHolder = connectivityManagerHolder;
            DashMediaSource dashMediaSourceCreateMediaSource = factory.createMediaSource(videoPlayRequest2.mVideoSource.mUri);
            exo2DashLiveManifestFetcher.maybeLoad(new DashManifestCallback(dashMediaSourceCreateMediaSource, prepareMediaSourceCallback, videoPlayRequest, dashManifest2 == null, videoAudioRepresentation));
            return new MediaSourceInfo(dashMediaSourceCreateMediaSource, Util.StreamingFormat.DASH_LIVE, i2, i3, dashManifest2 == null ? 0L : dashManifest2.publishFrameTimeMs, dashManifest2 == null ? 0L : dashManifest2.firstAvTimeMs, dashManifest2 == null ? 0L : dashManifest2.currentServerTimeMs, dashManifest2 == null ? 0L : dashManifest2.lastVideoFrameTimeMs, dashManifest2 == null ? 0L : SystemClock.elapsedRealtime(), dashManifest2 == null ? false : dashManifest2.fbIsLiveTemplated, dashManifest2 == null ? false : dashManifest2.isFBMS, HeroExoPlayer2InitHelper.getBitrateInfo(videoAudioRepresentation), exo2DashLiveManifestFetcher, dashManifest2 == null ? "" : dashManifest2.fbManifestIdentifier, dashManifest2 == null ? false : dashManifest2.isFbPredictiveDASH, dashManifest2 == null ? true : dashManifest2.dynamic, dashManifest2 != null ? dashManifest2.fbValidationErrors : "");
        }
        LowLatencySetting lowLatencySetting = this.mHeroPlayerSetting.mLowLatencySetting;
        throw null;
    }

    long getEdgeLatency(VideoPlayRequest videoPlayRequest, DashManifestHelper2.VideoAudioRepresentation videoAudioRepresentation) {
        boolean z = false;
        if (videoAudioRepresentation != null) {
            if (this.mBandwidthMeter.getBandwidthEstimate().getEstimatedThroughput(this.mHeroPlayerSetting.aggressiveEdgeLatencyForLsbConfPercentile, videoPlayRequest.mVideoSource.mUri != null ? videoPlayRequest.mVideoSource.mUri.getHost() : null) * this.mHeroPlayerSetting.bandwidthMultiplierForAggressiveEdgeLatency >= videoAudioRepresentation.getMaxVideoBitrate()) {
                z = true;
            }
        }
        if (videoPlayRequest.mVideoSource.mIsLatencySensitiveBroadcast && z) {
            return this.mHeroPlayerSetting.aggressiveEdgeLatencyOverrideForLSB;
        }
        return HeroBuilderHelper.getDashLiveEdgeLatencyMs(this.mHeroPlayerSetting, videoPlayRequest.mVideoSource);
    }

    @Override // com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2Helper
    public final LoadControl getLoadControl(UnstallBufferSetting unstallBufferSetting, VideoPlayRequest videoPlayRequest, AtomicBoolean atomicBoolean, AtomicBoolean atomicBoolean2, boolean z) {
        int i;
        int i2;
        LIVE_TIER live_tier;
        HeroVideoLoadControl.Builder bufferDurationsMs = new HeroVideoLoadControl.Builder().setBufferDurationsMs(unstallBufferSetting.minBufferMs, unstallBufferSetting.minRebufferMs);
        bufferDurationsMs.mStopLoadingOnPaused = videoPlayRequest.mStopLoadingOnPausedForLive;
        bufferDurationsMs.mIsInWarmup = atomicBoolean;
        bufferDurationsMs.mBeforePlayed = atomicBoolean2;
        bufferDurationsMs.mLoadDataBeforePlayed = z;
        bufferDurationsMs.mConnectivityManagerHolder = this.mConnectivityManagerHolder;
        bufferDurationsMs.mAppStateHolder = this.mAppStateHolder;
        bufferDurationsMs.mNetworkAwareSettings = this.mNetworkAwareSettings;
        bufferDurationsMs.mAllocator = new DefaultAllocator(true, 65536, this.mHeroPlayerSetting.useAshemForVideoBuffer);
        IntentBasedBufferingConfig intentBasedBufferingConfig = this.mHeroPlayerSetting.intentBasedBufferingConfig;
        AtomicBoolean atomicBoolean3 = new AtomicBoolean(false);
        AtomicBoolean atomicBoolean4 = new AtomicBoolean(false);
        int i3 = this.mHeroPlayerSetting.playerWatermarkBeforePlayedMs;
        int i4 = this.mHeroPlayerSetting.playerWarmUpWatermarkMs;
        int i5 = (int) (this.mHeroPlayerSetting.maxBufferDurationPausedLiveUs / 1000);
        if (VideoSource.ContentType.isGamingVideo(videoPlayRequest.mVideoSource.mContentType) && videoPlayRequest.mLiveDashLowWatermarkMs > 0) {
            i = videoPlayRequest.mLiveDashLowWatermarkMs;
        } else {
            i = this.mHeroPlayerSetting.liveDashLowWatermarkMs;
        }
        int i6 = i;
        if (VideoSource.ContentType.isGamingVideo(videoPlayRequest.mVideoSource.mContentType) && videoPlayRequest.mLiveDashHighWatermarkMs > 0) {
            i2 = videoPlayRequest.mLiveDashHighWatermarkMs;
        } else {
            i2 = this.mHeroPlayerSetting.liveDashHighWatermarkMs;
        }
        bufferDurationsMs.mWaterMarkEvaluator = new WaterMarkEvaluator(true, intentBasedBufferingConfig, atomicBoolean3, atomicBoolean4, false, i3, i4, i5, i6, i2, ReadAheadBufferPolicy.DEFAULT, this.mNetworkAwareSettings, false, false, this.mHeroPlayerSetting.useMinIntentBasedWatermarkBeforePlay);
        bufferDurationsMs.mPrioritizeTimeOverSizeThresholds = this.mHeroPlayerSetting.livePrioritizeTimeOverSizeThresholds;
        bufferDurationsMs.mUseHeroBufferSize = this.mHeroPlayerSetting.useHeroBufferSize;
        bufferDurationsMs.mVideoBufferSize = this.mHeroPlayerSetting.videoBufferSize;
        bufferDurationsMs.mAudioBufferSize = this.mHeroPlayerSetting.audioBufferSize;
        bufferDurationsMs.mIsLiveRequest = videoPlayRequest.isDashLive();
        if (!this.mHeroPlayerSetting.enableLiveTierSpecificBufferSetting) {
            live_tier = LIVE_TIER.UNKNOWN;
        } else if (videoPlayRequest.mIsPremiumBroadcast) {
            live_tier = LIVE_TIER.LIVE_PREMIUM_TIER;
        } else if (videoPlayRequest.mIsApiBroadcast) {
            live_tier = LIVE_TIER.LIVE_API_TIER;
        } else {
            live_tier = LIVE_TIER.LIVE_USER_TIER;
        }
        bufferDurationsMs.mLiveTier = live_tier;
        bufferDurationsMs.mUpdateUnstallBufferDuringPlayback = this.mHeroPlayerSetting.updateUnstallBufferDuringPlayback;
        bufferDurationsMs.mReportUnexpectedStopLoading = this.mHeroPlayerSetting.reportUnexpectedStopLoading;
        bufferDurationsMs.mForceMinWatermarkGreaterThanMinRebuffer = this.mHeroPlayerSetting.forceMinWatermarkGreaterThanMinRebuffer;
        bufferDurationsMs.mUseMaxOfLowWatermarkOrPrevHighWaterMarkWhenForced = this.mHeroPlayerSetting.useMaxOfLowWatermarkOrPrevHighWaterMarkWhenForced;
        bufferDurationsMs.mUseAshemVideoBuffer = this.mHeroPlayerSetting.useAshemForVideoBuffer;
        bufferDurationsMs.mBypassGreaterThanMinRebufferWhenBeforePlay = this.mHeroPlayerSetting.bypassGreaterThanMinRebufferWhenBeforePlay;
        return bufferDurationsMs.createLoadControl();
    }

    @Override // com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2Helper
    public final com.facebook.exoplayer.formatevaluator.LowLatencySetting getLowLatencySetting(VideoPlayRequest videoPlayRequest) {
        if (VideoSource.ContentType.isGamingVideo(videoPlayRequest.mVideoSource.mContentType)) {
            return new LowLatencySettingGaming(videoPlayRequest, this.mHeroPlayerSetting);
        }
        return new LowLatencySettingGeneralLive(videoPlayRequest, this.mHeroPlayerSetting, this.mConnectivityManagerHolder);
    }

    class DashManifestCallback implements BaseManifestFetcher.ManifestCallback<DashManifest> {
        private final DashMediaSource mDashMediaSource;
        private final boolean mSetEdgeLatencyMsAfterSingleManifest;
        private final DashManifestHelper2.VideoAudioRepresentation mVideoAudioRepresentation;
        private final VideoPlayRequest mVideoPlayRequest;
        private final PrepareMediaSourceCallback prepareMediaSourceCallback;

        @Override // com.facebook.video.heroplayer.service.liveprefetcher.BaseManifestFetcher.ManifestCallback
        public final /* bridge */ /* synthetic */ void onSingleManifest(DashManifest dashManifest) {
            DashManifest dashManifest2 = dashManifest;
            if (HeroExoPlayer2LiveHelper.this.mHeroPlayerLiveTraceLogger != null) {
                HeroExoPlayer2LiveHelper.this.mHeroPlayerLiveTraceLogger.setLoapStreamInfo(this.mVideoPlayRequest.mVideoSource.mVideoId, dashManifest2.loapStreamId, dashManifest2.loapStreamType);
            }
            if (this.mSetEdgeLatencyMsAfterSingleManifest) {
                long edgeLatency = HeroExoPlayer2LiveHelper.this.getEdgeLatency(this.mVideoPlayRequest, this.mVideoAudioRepresentation);
                Util.logDebug("HeroExo2LiveInitHelper", "Inline manifest was null, setting live edge latency now to: %d", Long.valueOf(edgeLatency));
                this.mDashMediaSource.livePresentationDelayMs = edgeLatency;
            }
            DashMediaSource dashMediaSource = this.mDashMediaSource;
            dashMediaSource.manifest = dashManifest2;
            if (dashMediaSource.handler != null) {
                dashMediaSource.processManifest(false);
            }
            if (HeroExoPlayer2LiveHelper.this.mDashManifestManifestCallback != null) {
                HeroExoPlayer2LiveHelper.this.mDashManifestManifestCallback.onSingleManifest(dashManifest2);
            }
        }

        public DashManifestCallback(DashMediaSource dashMediaSource, PrepareMediaSourceCallback prepareMediaSourceCallback, VideoPlayRequest videoPlayRequest, boolean z, DashManifestHelper2.VideoAudioRepresentation videoAudioRepresentation) {
            this.mDashMediaSource = dashMediaSource;
            this.prepareMediaSourceCallback = prepareMediaSourceCallback;
            this.mVideoPlayRequest = videoPlayRequest;
            this.mSetEdgeLatencyMsAfterSingleManifest = z;
            this.mVideoAudioRepresentation = videoAudioRepresentation;
        }

        @Override // com.facebook.video.heroplayer.service.liveprefetcher.BaseManifestFetcher.ManifestCallback
        public final void onSingleManifestError(IOException iOException) {
            this.prepareMediaSourceCallback.onError(iOException);
            if (HeroExoPlayer2LiveHelper.this.mDashManifestManifestCallback != null) {
                HeroExoPlayer2LiveHelper.this.mDashManifestManifestCallback.onSingleManifestError(iOException);
            }
        }
    }
}
