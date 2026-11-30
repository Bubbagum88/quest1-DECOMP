package com.facebook.video.cache;

import android.annotation.SuppressLint;
import android.content.Context;
import android.os.Handler;
import com.facebook.exoplayer.bandwidthestimator.impl.FbTransferMonitor;
import com.facebook.exoplayer.datasource.FbHttpProxyDataSource;
import com.facebook.exoplayer.datasource.ThrottlingDataSource;
import com.facebook.exoplayer.datasourcefactory.HttpDataSourceFactory;
import com.facebook.exoplayer.ipc.VideoPlayerServiceEvent;
import com.facebook.exoplayer.ipc.VpsCacheErrorEvent;
import com.facebook.exoplayer.monitor.FbTransferListenerAnnouncer;
import com.facebook.exoplayer.monitor.HttpTransferEventTracker;
import com.facebook.exoplayer.monitor.VpsEventCallback;
import com.facebook.exoplayer.monitor.iface.FbTransferListener;
import com.facebook.exoplayerconfig.ExperimentationSetting;
import com.facebook.perf.background.BackgroundStartupDetector;
import com.facebook.perf.background.corrector.BgStatusCorrector;
import com.facebook.video.cache.common.CacheListener;
import com.facebook.video.cache.common.CacheUtils;
import com.facebook.video.heroplayer.cache.HeroCache;
import com.facebook.video.heroplayer.cache.HeroLeastRecentlyUsedCacheEvictor;
import com.facebook.video.heroplayer.cache.HeroSimpleCache;
import com.facebook.video.heroplayer.common.Util;
import com.facebook.video.heroplayer.common.VideoErrorCode;
import com.facebook.video.heroplayer.common.VideoErrorDomain;
import com.facebook.video.heroplayer.exocustom.DebugEventLogger;
import com.facebook.video.heroplayer.exocustom.NetworkAwareSettings;
import com.facebook.video.heroplayer.ipc.VideoMetaData;
import com.facebook.video.heroplayer.ipc.VideoPlayerWarningEvent;
import com.facebook.video.heroplayer.ipc.VideoPrefetchRequest;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import com.facebook.video.heroplayer.tigon.common.TigonVideoServiceHelper;
import com.google.android.exoplayer2.upstream.BandwidthMeter;
import com.google.android.exoplayer2.upstream.DefaultHttpDataSource;
import com.google.android.exoplayer2.upstream.HttpDataSource;
import com.google.android.exoplayer2.upstream.cache.Cache;
import com.google.android.exoplayer2.upstream.cache.CacheEvictor;
import com.google.android.exoplayer2.upstream.cache.CacheSpan;
import com.google.android.exoplayer2.upstream.cache.FbDataSourceUsingPriority;
import com.google.android.exoplayer2.util.Clock;
import com.google.android.exoplayer2.util.TraceUtil;
import java.io.File;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.NavigableSet;
import java.util.Set;
import java.util.WeakHashMap;
import java.util.concurrent.atomic.AtomicBoolean;

/* loaded from: classes.dex */
public class CacheManager {
    private static final String TAG = CacheManager.class.getSimpleName() + "_default";
    public final Map<String, FbDataSourceUsingPriority> mActivePrefetchRequests;
    private HeroSimpleCache mCache;
    private final ExoServiceCacheConfig mCacheConfig;
    final CacheEvictor mCacheEvictor;
    final int mCacheSize;
    private final Context mContext;
    private final Handler mHandler;
    public final HeroPlayerSetting mHeroPlayerSetting;
    private HybridCache mHybridCache;
    private MemoryCache mMemoryCache;
    private final NetworkAwareSettings mNetworkAwareSettings;
    private final Map mOtherSettings;
    private PerVideoCacheLookup mPerVideoCacheLookup;
    private final CacheListener mServiceListener;
    private TimeToLiveCacheEvictor mTimeToLiveCacheEvictor;
    private boolean alreadyLoggedApacheWarning = false;
    private boolean mIsAppBackgrounded = false;

    @SuppressLint({"ConstructorMayLeakThis"})
    public CacheManager(Context context, ExoServiceCacheConfig exoServiceCacheConfig, Map map, HeroPlayerSetting heroPlayerSetting, NetworkAwareSettings networkAwareSettings, CacheListener cacheListener, Handler handler) {
        CacheEvictor heroLeastRecentlyUsedCacheEvictor;
        try {
            TraceUtil.beginSection("CacheManagerLaunch");
            this.mCacheConfig = exoServiceCacheConfig;
            this.mOtherSettings = map;
            this.mHeroPlayerSetting = heroPlayerSetting;
            this.mNetworkAwareSettings = networkAwareSettings;
            this.mServiceListener = cacheListener;
            this.mActivePrefetchRequests = new WeakHashMap();
            this.mCacheSize = exoServiceCacheConfig.mCacheSize;
            this.mContext = context;
            long j = this.mCacheSize;
            if (exoServiceCacheConfig.mUsePerVideoLruProtectPrefetchCacheEvictor) {
                heroLeastRecentlyUsedCacheEvictor = new PerVideoLruProtectPrefetchCacheEvictor(j, heroPlayerSetting.cache.perVideoLRUMinOffset, heroPlayerSetting.cache.perVideoLRUMaxPercent, heroPlayerSetting.cache.protectPrefetchCacheMinOffset, heroPlayerSetting.cache.protectPrefetchCacheMaxPercent, heroPlayerSetting.cache.perVideoLruProtectPrefetchCacheConcurrentFix);
            } else if (exoServiceCacheConfig.mUsePerVideoLruCache) {
                heroLeastRecentlyUsedCacheEvictor = new PerVideoLruCacheEvictor(j, heroPlayerSetting.cache.perVideoLRUMinOffset, heroPlayerSetting.cache.perVideoLRUMaxPercent);
            } else {
                heroLeastRecentlyUsedCacheEvictor = new HeroLeastRecentlyUsedCacheEvictor(j);
            }
            this.mCacheEvictor = exoServiceCacheConfig.mUseFbLruCacheEvictor ? new FbCacheEvictor(heroLeastRecentlyUsedCacheEvictor, this.mServiceListener) : heroLeastRecentlyUsedCacheEvictor;
            this.mHandler = handler;
            if (!exoServiceCacheConfig.mEnableDelayInitCache) {
                initCache();
            }
        } finally {
            TraceUtil.endSection();
        }
    }

    private static File getCacheDir$4209321f(String str, int i) {
        int i2 = AnonymousClass4.$SwitchMap$com$facebook$video$cache$CacheManager$CacheDirectoryType[i - 1];
        return new File(str + (i2 != 1 ? i2 != 2 ? "/ExoPlayerCacheDir/videocache" : "/ExoPlayerCacheDir/videoprefetchcache" : "/ExoPlayerCacheDir/videocachemetadata"));
    }

    public final long evictCacheByVideoIds(List<String> list) {
        HeroCache cache = getCache();
        if (cache == null) {
            return -1L;
        }
        long cacheSpace = cache.getCacheSpace();
        Set<String> keys = cache.getKeys();
        HashSet hashSet = new HashSet(list);
        for (String str : keys) {
            if (hashSet.contains(CacheUtils.getVideoIdFromCacheKey(str))) {
                clearCacheByCacheKey(str);
            }
        }
        return cacheSpace - cache.getCacheSpace();
    }

    final void runTimeToLiveCacheEviction() {
        long j;
        HeroCache cache = getCache();
        if (cache == null) {
            return;
        }
        if (this.mTimeToLiveCacheEvictor == null) {
            this.mTimeToLiveCacheEvictor = new TimeToLiveCacheEvictor(Clock.DEFAULT);
        }
        TimeToLiveCacheEvictor timeToLiveCacheEvictor = this.mTimeToLiveCacheEvictor;
        long j2 = this.mHeroPlayerSetting.cache.timeToLiveMs;
        Iterator<String> it = cache.getKeys().iterator();
        while (it.hasNext()) {
            NavigableSet<CacheSpan> cachedSpans = cache.getCachedSpans(it.next());
            if (cachedSpans != null) {
                for (CacheSpan cacheSpan : cachedSpans) {
                    if (timeToLiveCacheEvictor.mClock.now() - cacheSpan.lastAccessTimestamp >= j2) {
                        cache.removeSpan(cacheSpan, "ttl_eviction");
                    }
                }
            }
        }
        Handler handler = this.mHandler;
        Runnable runnable = new Runnable() { // from class: com.facebook.video.cache.CacheManager.1
            @Override // java.lang.Runnable
            public final void run() {
                CacheManager.this.runTimeToLiveCacheEviction();
            }
        };
        boolean zIsBackground = this.mIsAppBackgrounded;
        if (BgStatusCorrector.enableCorrector) {
            zIsBackground = BackgroundStartupDetector.isBackground();
        }
        if (zIsBackground) {
            j = this.mHeroPlayerSetting.cache.timeToLiveEvictionIntervalBackgroundMs;
        } else {
            j = this.mHeroPlayerSetting.cache.timeToLiveEvictionIntervalForegroundMs;
        }
        handler.postDelayed(runnable, j);
    }

    private void clearCacheByCacheKey(String str) {
        NavigableSet<CacheSpan> cachedSpans;
        HeroCache cache = getCache();
        if (cache == null || (cachedSpans = cache.getCachedSpans(str)) == null) {
            return;
        }
        Iterator<CacheSpan> it = cachedSpans.iterator();
        while (it.hasNext()) {
            cache.removeSpan(it.next(), "api_eviction");
        }
    }

    public final synchronized HeroCache getCache() {
        if (this.mHeroPlayerSetting.enableVideoHybridCache) {
            if (this.mHybridCache == null) {
                initCache();
            }
            return this.mHybridCache;
        }
        if (this.mHeroPlayerSetting.enableVideoMemoryCache) {
            if (this.mMemoryCache == null) {
                initCache();
            }
            return this.mMemoryCache;
        }
        if (this.mCache == null) {
            initCache();
        }
        return this.mCache;
    }

    private void initCache() {
        try {
            TraceUtil.beginSection("CacheManagerInitCache");
            if (this.mHeroPlayerSetting.enableVideoMemoryCache) {
                this.mMemoryCache = new MemoryCache(this.mHeroPlayerSetting.videoMemoryCacheSizeKb);
            } else {
                ensureGeneralCacheDirectory();
                this.mCache = new HeroSimpleCache(getCacheDir$4209321f(this.mCacheConfig.mCacheDirectory, CacheDirectoryType.GENERAL$4d59f993), this.mCacheEvictor, this.mHandler, this.mHeroPlayerSetting.cache.skipCacheBeforeInited, this.mHeroPlayerSetting.cache.bypassUpgrade, this.mHeroPlayerSetting.cache.skipEscapeCacheKey, this.mHeroPlayerSetting.cache.skipRegex, this.mHeroPlayerSetting.cache.cacheFileSizeCall, this.mHeroPlayerSetting.cache.fixReadWriteBlock, this.mHeroPlayerSetting.cache.enableShardCachedFiles, this.mHeroPlayerSetting.cache.numSubDirectory, this.mHeroPlayerSetting.cache.skipDeadSpanLockThresholdMs, this.mHeroPlayerSetting.cache.useSimpleCacheLoadV2, this.mHeroPlayerSetting.cache.simpleCacheSynchronizeInitializeByClass);
                if (this.mHeroPlayerSetting.cache.enableCacheInstrumentation || this.mHeroPlayerSetting.cache.enableOnlyCacheEvictionInstrumentation || this.mHeroPlayerSetting.cache.enableUtilisationInstrumentation) {
                    CacheInstrumentationListener.getInstance().initialize(this.mCache, this.mServiceListener, this.mHandler, this.mHeroPlayerSetting.cache.cacheInstrumentationEventBatchPeriodS, this.mHeroPlayerSetting.cache.enableOnlyCacheEvictionInstrumentation);
                }
                if (this.mHeroPlayerSetting.enableCacheLookUp) {
                    this.mPerVideoCacheLookup = new PerVideoCacheLookup();
                    this.mCache.addCacheListener(this.mPerVideoCacheLookup);
                }
                if (!ExperimentationSetting.didFlipDummyDefaultSetting(this.mOtherSettings)) {
                    this.mServiceListener.eventCallback(new VideoPlayerWarningEvent("", VideoErrorDomain.CACHE.name(), VideoErrorCode.USE_DEFAULT_CACHE_SETTING.name(), "using default exp settings"));
                }
                if (!this.mHeroPlayerSetting.dummyDefaultSetting) {
                    this.mServiceListener.eventCallback(new VideoPlayerWarningEvent("", VideoErrorDomain.CACHE.name(), VideoErrorCode.USE_DEFAULT_CACHE_SETTING.name(), "using default exp settings"));
                }
                if (this.mHeroPlayerSetting.cache.timeToLiveMs > 0) {
                    this.mHandler.postDelayed(new Runnable() { // from class: com.facebook.video.cache.CacheManager.2
                        @Override // java.lang.Runnable
                        public final void run() {
                            CacheManager.this.runTimeToLiveCacheEviction();
                        }
                    }, 3000L);
                }
                if (this.mHeroPlayerSetting.enableVideoHybridCache) {
                    this.mMemoryCache = new MemoryCache(this.mHeroPlayerSetting.videoMemoryCacheSizeKb);
                    this.mHybridCache = new HybridCache(this.mCache, this.mMemoryCache);
                }
            }
            TraceUtil.endSection();
            Util.logDebug(TAG, "CacheInitialized", new Object[0]);
        } catch (Throwable th) {
            TraceUtil.endSection();
            Util.logDebug(TAG, "CacheInitialized", new Object[0]);
            throw th;
        }
    }

    private void ensureGeneralCacheDirectory() {
        File cacheDir$4209321f = getCacheDir$4209321f(this.mCacheConfig.mCacheDirectory, CacheDirectoryType.GENERAL$4d59f993);
        if (cacheDir$4209321f.exists()) {
            return;
        }
        cacheDir$4209321f.mkdirs();
    }

    public final FbDataSourceUsingPriority getDataSource(VideoMetaData videoMetaData, long j, String str, int i, int i2, boolean z, String str2, boolean z2, Map<String, String> map, BandwidthMeter bandwidthMeter, BandwidthMeter bandwidthMeter2, FbTransferListener fbTransferListener, VpsEventCallback vpsEventCallback, Util.StreamType streamType, int i3, int i4, boolean z3, boolean z4, boolean z5, boolean z6, boolean z7, TigonVideoServiceHelper tigonVideoServiceHelper, boolean z8, String str3, AtomicBoolean atomicBoolean, AtomicBoolean atomicBoolean2, String str4) {
        HttpDataSource httpDataSource;
        String str5;
        HttpDataSource throttlingDataSource;
        boolean enableThrottlingDataSource;
        String str6;
        HttpDataSource defaultHttpDataSource;
        HeroSimpleCache heroSimpleCache;
        FbTransferListenerAnnouncer fbTransferListenerAnnouncer = new FbTransferListenerAnnouncer();
        String str7 = "Apache";
        if (z8) {
            str6 = "Apache";
            defaultHttpDataSource = new DefaultHttpDataSource(this.mHeroPlayerSetting.userAgent, null, null, i3, i4);
        } else {
            if (ExperimentationSetting.getUseLigerInprocessForVod(this.mOtherSettings) || this.mHeroPlayerSetting.enableLocalSocketProxy || this.mHeroPlayerSetting.enableIgHttpDataSource || this.mHeroPlayerSetting.enableFBLiteHttpDataSource) {
                HttpDataSource httpDataSourceCreateVodHttpDataSource = HttpDataSourceFactory.createVodHttpDataSource(this.mHeroPlayerSetting.userAgent, fbTransferListenerAnnouncer.mRequestStartListener, i3, i4, videoMetaData);
                String factoryName = HttpDataSourceFactory.sVodDefaultFactory.getFactoryName();
                boolean z9 = !this.mHeroPlayerSetting.enableFBLiteHttpDataSource || ExperimentationSetting.getEnableThrottlingDataSource(this.mOtherSettings);
                if (this.mHeroPlayerSetting.logOnApacheFallback && !this.alreadyLoggedApacheWarning && "Apache".equals(factoryName)) {
                    this.alreadyLoggedApacheWarning = true;
                    String debugStringForFallbackWarning = tigonVideoServiceHelper != null ? tigonVideoServiceHelper.getDebugStringForFallbackWarning() : "null helper";
                    httpDataSource = httpDataSourceCreateVodHttpDataSource;
                    str5 = factoryName;
                    this.mServiceListener.eventCallback(new VideoPlayerWarningEvent(videoMetaData.mVideoId, VideoErrorDomain.CACHE.name(), VideoErrorCode.FALL_BACK_TO_APACHE.name(), "apache fallback: " + debugStringForFallbackWarning));
                } else {
                    httpDataSource = httpDataSourceCreateVodHttpDataSource;
                    str5 = factoryName;
                }
                throttlingDataSource = httpDataSource;
                str7 = str5;
                enableThrottlingDataSource = z9;
            } else {
                Util.logDebug(TAG, "using default data source for apache", new Object[0]);
                throttlingDataSource = new DefaultHttpDataSource(this.mHeroPlayerSetting.userAgent, null, null, i3, i4);
                enableThrottlingDataSource = ExperimentationSetting.getEnableThrottlingDataSource(this.mOtherSettings);
            }
            if (enableThrottlingDataSource && z2 && ExperimentationSetting.getLigerProgressiveBufferLow(this.mOtherSettings) > 0 && ExperimentationSetting.getLigerProgressiveBufferHigh(this.mOtherSettings) > 0) {
                throttlingDataSource = new ThrottlingDataSource(throttlingDataSource, ExperimentationSetting.getLigerProgressiveBufferLow(this.mOtherSettings), ExperimentationSetting.getLigerProgressiveBufferHigh(this.mOtherSettings));
            }
            Util.logDebug(TAG, "Created %s Data Source for video %s (timeout_ms connect=%d read=%d)", str7, videoMetaData.mVideoId, Integer.valueOf(i3), Integer.valueOf(i4));
            str6 = str7;
            defaultHttpDataSource = throttlingDataSource;
        }
        ensureGeneralCacheDirectory();
        if (bandwidthMeter instanceof FbTransferMonitor) {
            fbTransferListenerAnnouncer.addListener(((FbTransferMonitor) bandwidthMeter).getTransferListener());
        }
        if (fbTransferListener != null) {
            fbTransferListenerAnnouncer.addListener(fbTransferListener);
        }
        if (vpsEventCallback != null) {
            fbTransferListenerAnnouncer = fbTransferListenerAnnouncer;
            fbTransferListenerAnnouncer.addListener(new HttpTransferEventTracker(videoMetaData, j, str, i, vpsEventCallback, false, str2, atomicBoolean2, atomicBoolean, str6, bandwidthMeter, bandwidthMeter2, streamType, z3, z4, false, false, false, false, this.mHeroPlayerSetting.disableTigonBandwidthLogging, this.mHeroPlayerSetting.shouldLogInbandTelemetryBweDebugString, this.mHeroPlayerSetting.enableVrlQplLoggingEvents, tigonVideoServiceHelper, str3, false, 0, "", str4, new DebugEventLogger.AnonymousClass1()));
        }
        Util.StreamType streamType2 = streamType;
        FbHttpProxyDataSource fbHttpProxyDataSource = new FbHttpProxyDataSource(videoMetaData, defaultHttpDataSource, 0, fbTransferListenerAnnouncer, streamType2 != null ? streamType2.value : Util.StreamType.UNKNOWN.value, this.mHeroPlayerSetting.cancelOngoingRequest, atomicBoolean.get(), this.mHeroPlayerSetting, getFbHttpProxyDataSourceListener(videoMetaData.mVideoId, vpsEventCallback));
        if (this.mHeroPlayerSetting.cache.skipCacheBeforeInited && (heroSimpleCache = this.mCache) != null && !heroSimpleCache.mIsInitialized) {
            return fbHttpProxyDataSource;
        }
        if (streamType2 == null) {
            streamType2 = Util.StreamType.UNKNOWN;
        }
        FbHttpCacheDataSource fbHttpCacheDataSourceCreateCachedDataSource = createCachedDataSource(videoMetaData, fbHttpProxyDataSource, false, fbTransferListenerAnnouncer, z8, atomicBoolean, streamType2);
        return !map.isEmpty() ? new LocallyCachedVideoDataSource(videoMetaData.mVideoId, fbHttpCacheDataSourceCreateCachedDataSource, map) : fbHttpCacheDataSourceCreateCachedDataSource;
    }

    private FbHttpProxyDataSource.Listener getFbHttpProxyDataSourceListener(final String str, final VpsEventCallback vpsEventCallback) {
        if (this.mHeroPlayerSetting.enableExcessiveNumUriRedirectLogging) {
            return new FbHttpProxyDataSource.Listener() { // from class: com.facebook.video.cache.CacheManager.3
            };
        }
        return null;
    }

    /* renamed from: com.facebook.video.cache.CacheManager$4, reason: invalid class name */
    static /* synthetic */ class AnonymousClass4 {
        static final /* synthetic */ int[] $SwitchMap$com$facebook$video$cache$CacheManager$CacheDirectoryType;
        static final /* synthetic */ int[] $SwitchMap$com$facebook$video$heroplayer$ipc$VideoPrefetchRequest$QueueBehavior = new int[VideoPrefetchRequest.QueueBehavior.values().length];

        static {
            try {
                $SwitchMap$com$facebook$video$heroplayer$ipc$VideoPrefetchRequest$QueueBehavior[VideoPrefetchRequest.QueueBehavior.Urgent_wth_h3_p3.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$facebook$video$heroplayer$ipc$VideoPrefetchRequest$QueueBehavior[VideoPrefetchRequest.QueueBehavior.Urgent_front_wth_h3_p3.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$facebook$video$heroplayer$ipc$VideoPrefetchRequest$QueueBehavior[VideoPrefetchRequest.QueueBehavior.Urgent_front_wth_h3_p0.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            $SwitchMap$com$facebook$video$cache$CacheManager$CacheDirectoryType = new int[CacheDirectoryType.values$43bd8a99().length];
            try {
                $SwitchMap$com$facebook$video$cache$CacheManager$CacheDirectoryType[CacheDirectoryType.METADATA$4d59f993 - 1] = 1;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                $SwitchMap$com$facebook$video$cache$CacheManager$CacheDirectoryType[CacheDirectoryType.PREFETCH$4d59f993 - 1] = 2;
            } catch (NoSuchFieldError unused5) {
            }
        }
    }

    /* JADX WARN: $VALUES field not found */
    /* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
    public static final class CacheDirectoryType {
        public static final int GENERAL$4d59f993 = 1;
        public static final int METADATA$4d59f993 = 2;
        public static final int PREFETCH$4d59f993 = 3;
        private static final /* synthetic */ int[] $VALUES$5cba30f8 = {GENERAL$4d59f993, METADATA$4d59f993, PREFETCH$4d59f993};

        private CacheDirectoryType(String str, int i) {
        }

        public static int[] values$43bd8a99() {
            return (int[]) $VALUES$5cba30f8.clone();
        }
    }

    final class FbCacheEvictor implements CacheEvictor {
        private final CacheEvictor mDelegate;
        private final CacheListener mListener;

        public FbCacheEvictor(CacheEvictor cacheEvictor, CacheListener cacheListener) {
            this.mDelegate = cacheEvictor;
            this.mListener = cacheListener;
        }

        @Override // com.google.android.exoplayer2.upstream.cache.Cache.Listener
        public final void onSpanAdded(Cache cache, CacheSpan cacheSpan) {
            this.mDelegate.onSpanAdded(cache, cacheSpan);
        }

        @Override // com.google.android.exoplayer2.upstream.cache.Cache.Listener
        public final void onSpanRemoved(Cache cache, CacheSpan cacheSpan) {
            this.mDelegate.onSpanRemoved(cache, cacheSpan);
        }

        @Override // com.google.android.exoplayer2.upstream.cache.Cache.Listener
        public final void onSpanTouched(Cache cache, CacheSpan cacheSpan, CacheSpan cacheSpan2) {
            this.mDelegate.onSpanTouched(cache, cacheSpan, cacheSpan2);
        }

        @Override // com.google.android.exoplayer2.upstream.cache.CacheEvictor
        public final void onStartFile(Cache cache, String str, long j, long j2) {
            this.mDelegate.onStartFile(cache, str, j, j2);
        }

        @Override // com.google.android.exoplayer2.upstream.cache.CacheEvictor
        public final void onError(String str, String str2, int i, int i2) {
            this.mDelegate.onError(str, str2, i, i2);
            CacheListener cacheListener = this.mListener;
            if (cacheListener != null) {
                cacheListener.eventCallback(VideoPlayerServiceEvent.EventType.CACHE_ERROR, new VpsCacheErrorEvent(str, CacheUtils.getVideoIdFromCacheKey(str2), str2, i, i2));
            }
        }
    }

    private FbHttpCacheDataSource createCachedDataSource(VideoMetaData videoMetaData, HttpDataSource httpDataSource, boolean z, FbTransferListenerAnnouncer fbTransferListenerAnnouncer, boolean z2, AtomicBoolean atomicBoolean, Util.StreamType streamType) {
        if (CacheUtils.isInvalidVideoId(videoMetaData.mVideoId)) {
            Util.logError(TAG, "Invalid videoId is %s", videoMetaData.mVideoId);
        }
        return new FbHttpCacheDataSource(videoMetaData, this, httpDataSource, z, fbTransferListenerAnnouncer, true, ExperimentationSetting.getPrefetchBlockOnSameCacheKeyTimeoutMs(this.mOtherSettings), ExperimentationSetting.getPrefetchMaxCacheFileSize(this.mOtherSettings), this.mHeroPlayerSetting.reduceMemoryDataSinkMemorySpike, this.mHeroPlayerSetting.abrSetting.hashUrlForUnique, z2, this.mHeroPlayerSetting, atomicBoolean, streamType);
    }
}
