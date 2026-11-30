package com.facebook.video.heroplayer.service.heroexoplayer2;

import android.content.Context;
import com.facebook.exoplayer.bandwidthestimator.impl.FbTransferMonitor;
import com.facebook.exoplayer.bandwidthestimator.impl.MavericTransferMonitor;
import com.facebook.exoplayer.common.DashChunkMemoryCache;
import com.facebook.exoplayer.datasource.PrefetchableDataSource;
import com.facebook.exoplayer.datasourcefactory.HttpDataSourceFactory;
import com.facebook.exoplayer.monitor.AbrMonitor;
import com.facebook.exoplayer.monitor.DynamicVideoInfoTracker;
import com.facebook.exoplayer.monitor.FbPlayerLiveTraceLogger;
import com.facebook.exoplayer.monitor.FbTransferListenerAnnouncer;
import com.facebook.exoplayer.monitor.HttpTransferEventTracker;
import com.facebook.exoplayer.monitor.PlayerLiveTraceLogger;
import com.facebook.exoplayer.monitor.iface.FbTransferListener;
import com.facebook.exoplayer.rendererbuilder.HeroBuilderHelper;
import com.facebook.video.cache.CacheManager;
import com.facebook.video.heroplayer.common.Util;
import com.facebook.video.heroplayer.exocustom.DebugEventLogger;
import com.facebook.video.heroplayer.exocustom.NetworkAwareSettings;
import com.facebook.video.heroplayer.ipc.VideoMetaData;
import com.facebook.video.heroplayer.ipc.VideoPlayRequest;
import com.facebook.video.heroplayer.service.ServiceEventCallbackImpl;
import com.facebook.video.heroplayer.service.exo2util.exo2datasourcewrapper.ExoPlayer2DataSourceWrapper;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import com.facebook.video.heroplayer.tigon.common.TigonVideoServiceHelper;
import com.google.android.exoplayer2.source.dash.manifest.DashManifest;
import com.google.android.exoplayer2.upstream.BandwidthMeter;
import com.google.android.exoplayer2.upstream.DataSource;
import com.google.android.exoplayer2.upstream.DefaultDataSource;
import com.google.android.exoplayer2.upstream.TransferListener;
import java.util.Map;
import java.util.concurrent.atomic.AtomicBoolean;

/* loaded from: classes.dex */
public final class HeroDataSourceFactory {
    final CacheManager mCacheManager;
    final Context mContext;
    final DebugEventLogger mDebugEventLogger;
    final HeroPlayerSetting mHeroPlayerSetting;
    final NetworkAwareSettings mNetworkAwareSetting;
    final ServiceEventCallbackImpl mServiceEventCallbackImpl;
    final TigonVideoServiceHelper mTigonVideoServiceHelper;

    public HeroDataSourceFactory(Context context, HeroPlayerSetting heroPlayerSetting, ServiceEventCallbackImpl serviceEventCallbackImpl, NetworkAwareSettings networkAwareSettings, CacheManager cacheManager, TigonVideoServiceHelper tigonVideoServiceHelper, DebugEventLogger debugEventLogger) {
        this.mContext = context;
        this.mHeroPlayerSetting = heroPlayerSetting;
        this.mServiceEventCallbackImpl = serviceEventCallbackImpl;
        this.mCacheManager = cacheManager;
        this.mNetworkAwareSetting = networkAwareSettings;
        this.mTigonVideoServiceHelper = tigonVideoServiceHelper;
        this.mDebugEventLogger = debugEventLogger;
    }

    public final DataSource.Factory createVodDataSourceFactory(long j, VideoPlayRequest videoPlayRequest, Util.StreamType streamType, BandwidthMeter bandwidthMeter, BandwidthMeter bandwidthMeter2, AbrMonitor abrMonitor, DashManifest dashManifest, AtomicBoolean atomicBoolean, AtomicBoolean atomicBoolean2) {
        return new VodDataSourceFactory(j, videoPlayRequest, streamType, bandwidthMeter, null, dashManifest, atomicBoolean, atomicBoolean2);
    }

    public final DataSource.Factory createLiveDataSourceFactory(long j, VideoPlayRequest videoPlayRequest, Util.StreamType streamType, DashChunkMemoryCache dashChunkMemoryCache, BandwidthMeter bandwidthMeter, BandwidthMeter bandwidthMeter2, FbTransferListener fbTransferListener, DashManifest dashManifest, AtomicBoolean atomicBoolean, AtomicBoolean atomicBoolean2, DynamicVideoInfoTracker dynamicVideoInfoTracker) {
        return new LiveDataSourceFactory(j, videoPlayRequest, streamType, dashChunkMemoryCache, bandwidthMeter, bandwidthMeter2, fbTransferListener, null, dashManifest, atomicBoolean, atomicBoolean2, dynamicVideoInfoTracker);
    }

    class HlsDataSourceFactory implements DataSource.Factory {
        public HlsDataSourceFactory() {
        }

        @Override // com.google.android.exoplayer2.upstream.DataSource.Factory
        public final DataSource createDataSource() {
            return new ExoPlayer2DataSourceWrapper(new DefaultDataSource(HeroDataSourceFactory.this.mContext, null, HeroDataSourceFactory.this.mHeroPlayerSetting.userAgent, false), false);
        }
    }

    class VodDataSourceFactory implements DataSource.Factory {
        private final BandwidthMeter mBandwidthMeter;
        private final DashManifest mDashManifest;
        private FbTransferListener mFbTransferListener;
        private final AtomicBoolean mFirstPlayback;
        private final AtomicBoolean mIsInWarmup;
        private final long mPlayerId;
        private final BandwidthMeter mServerSideBandwidthMeter;
        private final Util.StreamType mStreamType;
        private final VideoPlayRequest mVideoPlayRequest;

        public VodDataSourceFactory(long j, VideoPlayRequest videoPlayRequest, Util.StreamType streamType, BandwidthMeter bandwidthMeter, BandwidthMeter bandwidthMeter2, DashManifest dashManifest, AtomicBoolean atomicBoolean, AtomicBoolean atomicBoolean2) {
            this.mFbTransferListener = null;
            this.mPlayerId = j;
            this.mVideoPlayRequest = videoPlayRequest;
            this.mStreamType = streamType;
            this.mBandwidthMeter = bandwidthMeter;
            this.mServerSideBandwidthMeter = bandwidthMeter2;
            if (bandwidthMeter instanceof MavericTransferMonitor) {
                this.mFbTransferListener = ((MavericTransferMonitor) bandwidthMeter).getMavericTransferListener();
            }
            this.mDashManifest = dashManifest;
            this.mIsInWarmup = atomicBoolean;
            this.mFirstPlayback = atomicBoolean2;
        }

        @Override // com.google.android.exoplayer2.upstream.DataSource.Factory
        public final DataSource createDataSource() {
            boolean z;
            String str;
            DataSource dataSourceCreateHttpDataSource;
            if (this.mStreamType == Util.StreamType.PROGRESSIVE && HeroBuilderHelper.isLocalFileOrContent(this.mVideoPlayRequest.mVideoSource.mUri)) {
                return new ExoPlayer2DataSourceWrapper(new DefaultDataSource(HeroDataSourceFactory.this.mContext, this.mFbTransferListener, HeroDataSourceFactory.this.mHeroPlayerSetting.userAgent, false), false);
            }
            if (this.mStreamType == Util.StreamType.DASH_TEXT) {
                if (HeroBuilderHelper.isLocalFileOrContent(this.mVideoPlayRequest.mVideoSource.mSubtitleUri)) {
                    dataSourceCreateHttpDataSource = new DefaultDataSource(HeroDataSourceFactory.this.mContext, this.mFbTransferListener, HeroDataSourceFactory.this.mHeroPlayerSetting.userAgent, false);
                } else {
                    dataSourceCreateHttpDataSource = HttpDataSourceFactory.createHttpDataSource(HeroDataSourceFactory.this.mHeroPlayerSetting.userAgent, null, null, 8000, 8000, new VideoMetaData(this.mVideoPlayRequest.mVideoSource.mVideoId, this.mVideoPlayRequest.mVideoSource.mPlayOrigin, this.mVideoPlayRequest.mVideoSource.mPlaySubOrigin, this.mIsInWarmup, this.mVideoPlayRequest.mVideoRequestType, this.mVideoPlayRequest.mVideoSource.mContentType, this.mVideoPlayRequest.mVideoSource.mIsLatencySensitiveBroadcast, this.mVideoPlayRequest.mIsThumbnailVideo));
                }
                return new ExoPlayer2DataSourceWrapper(dataSourceCreateHttpDataSource, false);
            }
            CacheManager cacheManager = HeroDataSourceFactory.this.mCacheManager;
            VideoMetaData videoMetaData = new VideoMetaData(this.mVideoPlayRequest.mVideoSource.mVideoId, this.mVideoPlayRequest.mVideoSource.mPlayOrigin, this.mVideoPlayRequest.mVideoSource.mPlaySubOrigin, this.mIsInWarmup, this.mVideoPlayRequest.mVideoRequestType, this.mVideoPlayRequest.mVideoSource.mContentType, this.mVideoPlayRequest.mVideoSource.mIsLatencySensitiveBroadcast, this.mVideoPlayRequest.mIsThumbnailVideo);
            long j = this.mPlayerId;
            String str2 = this.mVideoPlayRequest.mClientPlayerType;
            int i = this.mVideoPlayRequest.mPositionInUnit;
            boolean z2 = this.mStreamType == Util.StreamType.PROGRESSIVE;
            Map<String, String> map = this.mVideoPlayRequest.mVideoSource.mLocalVideoUriMappings;
            BandwidthMeter bandwidthMeter = this.mBandwidthMeter;
            BandwidthMeter bandwidthMeter2 = this.mServerSideBandwidthMeter;
            FbTransferListener fbTransferListener = this.mFbTransferListener;
            ServiceEventCallbackImpl serviceEventCallbackImpl = HeroDataSourceFactory.this.mServiceEventCallbackImpl;
            Util.StreamType streamType = this.mStreamType;
            HeroPlayerSetting heroPlayerSetting = HeroDataSourceFactory.this.mHeroPlayerSetting;
            int fetchHttpReadTimeoutMs = HeroDataSourceFactory.this.mNetworkAwareSetting.getFetchHttpReadTimeoutMs();
            boolean z3 = this.mVideoPlayRequest.mVideoSource.mIsSpherical;
            boolean z4 = this.mVideoPlayRequest.mVideoSource.mIsSponsored;
            TigonVideoServiceHelper tigonVideoServiceHelper = HeroDataSourceFactory.this.mTigonVideoServiceHelper;
            DashManifest dashManifest = this.mDashManifest;
            if (dashManifest == null || dashManifest.getPeriodCount() <= 0) {
                z = z3;
                str = null;
            } else {
                z = z3;
                str = this.mDashManifest.getPeriod(0).adaptationSets.get(0).representations.get(0).format.codecs;
            }
            return new ExoPlayer2DataSourceWrapper(cacheManager.getDataSource(videoMetaData, j, str2, i, 0, false, "", z2, map, bandwidthMeter, bandwidthMeter2, fbTransferListener, serviceEventCallbackImpl, streamType, 8000, fetchHttpReadTimeoutMs, z, z4, false, false, false, tigonVideoServiceHelper, false, str, this.mIsInWarmup, this.mFirstPlayback, this.mVideoPlayRequest.mSessionId), false);
        }
    }

    class LiveDataSourceFactory implements DataSource.Factory {
        private final FbTransferListener mAbrTransferListener;
        private final BandwidthMeter mBandwidthMeter;
        private final DashChunkMemoryCache mDashChunkMemoryCache;
        private final DashManifest mDashManifest;
        private final DynamicVideoInfoTracker mDynamicVideoInfoTracker;
        private final AtomicBoolean mFirstPlayback;
        private final AtomicBoolean mIsInWarmup;
        private final PlayerLiveTraceLogger mLiveTraceLogger = null;
        private final long mPlayerId;
        private final BandwidthMeter mServerSideBandwidthMeter;
        private final Util.StreamType mStreamType;
        private final VideoPlayRequest mVideoPlayRequest;

        public LiveDataSourceFactory(long j, VideoPlayRequest videoPlayRequest, Util.StreamType streamType, DashChunkMemoryCache dashChunkMemoryCache, BandwidthMeter bandwidthMeter, BandwidthMeter bandwidthMeter2, FbTransferListener fbTransferListener, PlayerLiveTraceLogger playerLiveTraceLogger, DashManifest dashManifest, AtomicBoolean atomicBoolean, AtomicBoolean atomicBoolean2, DynamicVideoInfoTracker dynamicVideoInfoTracker) {
            this.mVideoPlayRequest = videoPlayRequest;
            this.mPlayerId = j;
            this.mDashChunkMemoryCache = dashChunkMemoryCache;
            this.mBandwidthMeter = bandwidthMeter;
            this.mServerSideBandwidthMeter = bandwidthMeter2;
            this.mAbrTransferListener = fbTransferListener;
            this.mStreamType = streamType;
            this.mDashManifest = dashManifest;
            this.mFirstPlayback = atomicBoolean;
            this.mIsInWarmup = atomicBoolean2;
            this.mDynamicVideoInfoTracker = dynamicVideoInfoTracker;
        }

        /* JADX WARN: Multi-variable type inference failed */
        @Override // com.google.android.exoplayer2.upstream.DataSource.Factory
        public final DataSource createDataSource() {
            BandwidthMeter bandwidthMeter;
            String str;
            TransferListener.RequestStartListener requestStartListener;
            HttpTransferEventTracker httpTransferEventTracker;
            BandwidthMeter bandwidthMeter2;
            boolean z = this.mBandwidthMeter instanceof FbTransferMonitor;
            VideoMetaData videoMetaData = new VideoMetaData(this.mVideoPlayRequest.mVideoSource.mVideoId, this.mVideoPlayRequest.mVideoSource.mPlayOrigin, this.mVideoPlayRequest.mVideoSource.mPlaySubOrigin, this.mVideoPlayRequest.mVideoRequestType, this.mVideoPlayRequest.mVideoSource.mContentType, this.mVideoPlayRequest.mVideoSource.mIsLatencySensitiveBroadcast, this.mVideoPlayRequest.mIsThumbnailVideo);
            long j = this.mPlayerId;
            String str2 = this.mVideoPlayRequest.mClientPlayerType;
            int i = this.mVideoPlayRequest.mPositionInUnit;
            ServiceEventCallbackImpl serviceEventCallbackImpl = HeroDataSourceFactory.this.mServiceEventCallbackImpl;
            AtomicBoolean atomicBoolean = this.mFirstPlayback;
            AtomicBoolean atomicBoolean2 = this.mIsInWarmup;
            String factoryName = HttpDataSourceFactory.sDefaultFactory.getFactoryName();
            BandwidthMeter bandwidthMeter3 = this.mBandwidthMeter;
            BandwidthMeter bandwidthMeter4 = this.mServerSideBandwidthMeter;
            Util.StreamType streamType = this.mStreamType;
            boolean z2 = this.mVideoPlayRequest.mVideoSource.mIsSpherical;
            boolean z3 = this.mVideoPlayRequest.mVideoSource.mIsSponsored;
            DashManifest dashManifest = this.mDashManifest;
            boolean z4 = dashManifest != null ? dashManifest.fbIsLiveTemplated : false;
            DashManifest dashManifest2 = this.mDashManifest;
            boolean z5 = dashManifest2 != null ? dashManifest2.isFBMS : false;
            DashManifest dashManifest3 = this.mDashManifest;
            boolean z6 = dashManifest3 != null ? dashManifest3.isFbPredictiveDASH : false;
            DashManifest dashManifest4 = this.mDashManifest;
            boolean z7 = dashManifest4 != null ? dashManifest4.dynamic : false;
            boolean z8 = HeroDataSourceFactory.this.mHeroPlayerSetting.disableTigonBandwidthLogging;
            boolean z9 = HeroDataSourceFactory.this.mHeroPlayerSetting.shouldLogInbandTelemetryBweDebugString;
            boolean z10 = HeroDataSourceFactory.this.mHeroPlayerSetting.enableVrlQplLoggingEvents;
            TigonVideoServiceHelper tigonVideoServiceHelper = HeroDataSourceFactory.this.mTigonVideoServiceHelper;
            DashManifest dashManifest5 = this.mDashManifest;
            if (dashManifest5 == null || dashManifest5.getPeriodCount() <= 0) {
                bandwidthMeter = bandwidthMeter3;
                str = null;
            } else {
                bandwidthMeter = bandwidthMeter3;
                str = this.mDashManifest.getPeriod(0).adaptationSets.get(0).representations.get(0).format.codecs;
            }
            HttpTransferEventTracker httpTransferEventTracker2 = new HttpTransferEventTracker(videoMetaData, j, str2, i, serviceEventCallbackImpl, false, "", atomicBoolean, atomicBoolean2, factoryName, bandwidthMeter, bandwidthMeter4, streamType, z2, z3, z4, z5, z6, z7, z8, z9, z10, tigonVideoServiceHelper, str, HeroDataSourceFactory.this.mHeroPlayerSetting.forceOneSemanticsHandling, HeroDataSourceFactory.this.mHeroPlayerSetting.forceOneSemanticsWaveHandling, HeroDataSourceFactory.this.mHeroPlayerSetting.oneSemanticsOsParamValue, this.mVideoPlayRequest.mSessionId, HeroDataSourceFactory.this.mDebugEventLogger);
            httpTransferEventTracker2.mShowDebugStats = HeroDataSourceFactory.this.mHeroPlayerSetting.showDebugStats;
            if (this.mAbrTransferListener != null || z || (this.mLiveTraceLogger instanceof FbPlayerLiveTraceLogger) || this.mDynamicVideoInfoTracker != null) {
                FbTransferListenerAnnouncer fbTransferListenerAnnouncer = new FbTransferListenerAnnouncer();
                TransferListener.RequestStartListener requestStartListener2 = fbTransferListenerAnnouncer.mRequestStartListener;
                fbTransferListenerAnnouncer.addListener(httpTransferEventTracker2);
                FbTransferListener fbTransferListener = this.mAbrTransferListener;
                if (fbTransferListener != null) {
                    fbTransferListenerAnnouncer.addListener(fbTransferListener);
                }
                if (z && (bandwidthMeter2 = this.mBandwidthMeter) != null) {
                    fbTransferListenerAnnouncer.addListener(((FbTransferMonitor) bandwidthMeter2).getTransferListener());
                    BandwidthMeter bandwidthMeter5 = this.mServerSideBandwidthMeter;
                    if (bandwidthMeter5 != null) {
                        fbTransferListenerAnnouncer.addListener(((FbTransferMonitor) bandwidthMeter5).getTransferListener());
                    }
                }
                PlayerLiveTraceLogger playerLiveTraceLogger = this.mLiveTraceLogger;
                if (playerLiveTraceLogger instanceof FbPlayerLiveTraceLogger) {
                    fbTransferListenerAnnouncer.addListener((FbPlayerLiveTraceLogger) playerLiveTraceLogger);
                }
                DynamicVideoInfoTracker dynamicVideoInfoTracker = this.mDynamicVideoInfoTracker;
                if (dynamicVideoInfoTracker != null) {
                    fbTransferListenerAnnouncer.addListener(dynamicVideoInfoTracker);
                }
                requestStartListener = requestStartListener2;
                httpTransferEventTracker = fbTransferListenerAnnouncer;
            } else {
                httpTransferEventTracker = httpTransferEventTracker2;
                requestStartListener = null;
            }
            return new ExoPlayer2DataSourceWrapper(new PrefetchableDataSource(new VideoMetaData(this.mVideoPlayRequest.mVideoSource.mVideoId, this.mVideoPlayRequest.mVideoSource.mPlayOrigin, this.mVideoPlayRequest.mVideoSource.mPlaySubOrigin, this.mVideoPlayRequest.mVideoRequestType, this.mVideoPlayRequest.mVideoSource.mContentType, this.mVideoPlayRequest.mVideoSource.mIsLatencySensitiveBroadcast, this.mVideoPlayRequest.mIsThumbnailVideo), HeroDataSourceFactory.this.mHeroPlayerSetting.userAgent, this.mDashChunkMemoryCache, httpTransferEventTracker, HttpDataSourceFactory.sDefaultFactory, HeroDataSourceFactory.this.mHeroPlayerSetting.skipSynchronizedUpdatePriority, HeroDataSourceFactory.this.mHeroPlayerSetting.cancelOngoingRequest, HeroDataSourceFactory.this.mHeroPlayerSetting.predictiveDashReadTimeoutMs, HeroDataSourceFactory.this.mHeroPlayerSetting.segDurationMultiplier, HeroDataSourceFactory.this.mHeroPlayerSetting.predictedMaxTimeoutMs, HeroDataSourceFactory.this.mHeroPlayerSetting.predictedMinTimeoutMs, HeroDataSourceFactory.this.mHeroPlayerSetting.enableCaseInsensitiveHttpResponseHeaderKey, requestStartListener), false);
        }
    }
}
