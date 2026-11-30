package com.facebook.video.heroplayer.manager;

import android.content.Context;
import android.os.Handler;
import android.os.HandlerThread;
import android.os.IBinder;
import android.os.Looper;
import android.os.MessageQueue;
import android.os.RemoteException;
import android.os.ResultReceiver;
import android.view.Surface;
import com.facebook.exoplayer.bandwidthestimator.impl.SharedTransferAccumulator;
import com.facebook.exoplayer.common.AppStateHolder;
import com.facebook.exoplayer.datasourcefactory.HttpDataSourceFactory;
import com.facebook.exoplayer.ipc.VideoPlayerServiceEvent;
import com.facebook.exoplayer.logging.AbrInstrumentationHelperImpl;
import com.facebook.exoplayer.logging.common.AbrInstrumentationHelper;
import com.facebook.http.historical.NetworkInfoMap;
import com.facebook.video.cache.CacheManager;
import com.facebook.video.cache.ExoServiceCacheConfig;
import com.facebook.video.cache.common.CacheListener;
import com.facebook.video.cache.igdatasource.IgHttpDataSourceFactory;
import com.facebook.video.heroplayer.common.HeroScrollMonitor;
import com.facebook.video.heroplayer.common.LiveTrace;
import com.facebook.video.heroplayer.common.PrefetchFilter;
import com.facebook.video.heroplayer.common.Util;
import com.facebook.video.heroplayer.exocustom.ConnectivityManagerHolder;
import com.facebook.video.heroplayer.exocustom.MediaCodecPool;
import com.facebook.video.heroplayer.exocustom.MediaCodecSetting;
import com.facebook.video.heroplayer.exocustom.NetworkAwareSettings;
import com.facebook.video.heroplayer.ipc.DeviceOrientationFrame;
import com.facebook.video.heroplayer.ipc.DynamicPlayerSettings;
import com.facebook.video.heroplayer.ipc.HeroPlayerServiceApi;
import com.facebook.video.heroplayer.ipc.HeroServicePlayerListener;
import com.facebook.video.heroplayer.ipc.ServiceEvent;
import com.facebook.video.heroplayer.ipc.SpatialAudioFocusParams;
import com.facebook.video.heroplayer.ipc.VideoLicenseListener;
import com.facebook.video.heroplayer.ipc.VideoMemoryState;
import com.facebook.video.heroplayer.ipc.VideoPlayRequest;
import com.facebook.video.heroplayer.ipc.VideoStartupListener;
import com.facebook.video.heroplayer.ipc.VideoVoltronEventListener;
import com.facebook.video.heroplayer.networkmonitor.HeroNetworkMonitor;
import com.facebook.video.heroplayer.prefetch.api.PrefetchManagerInterface;
import com.facebook.video.heroplayer.service.DrmKeyRequestCallback;
import com.facebook.video.heroplayer.service.HeroDependencies;
import com.facebook.video.heroplayer.service.HeroLogger;
import com.facebook.video.heroplayer.service.HeroNetworkAwareSettings;
import com.facebook.video.heroplayer.service.HeroServicePlayer;
import com.facebook.video.heroplayer.service.HeroServicePlayerPool;
import com.facebook.video.heroplayer.service.MediaCodecPoolTrackerImpl;
import com.facebook.video.heroplayer.service.ProxyDataSourceInjector;
import com.facebook.video.heroplayer.service.ServiceEventCallbackImpl;
import com.facebook.video.heroplayer.service.heroexoplayer2.MediaCodecPreallocator2;
import com.facebook.video.heroplayer.service.live.common.HeroDashLiveManager;
import com.facebook.video.heroplayer.service.live.impl.HeroDashLiveManagerImpl;
import com.facebook.video.heroplayer.service.unifiedprefetchmanager.UnifiedPrefetchManager;
import com.facebook.video.heroplayer.setting.CacheSetting;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import com.facebook.video.heroplayer.stallmonitor.HeroGlobalStallMonitor;
import com.facebook.video.heroplayer.tigon.TigonVideoServiceHelperImpl;
import com.facebook.video.heroplayer.tigon.common.TigonVideoServiceHelper;
import com.facebook.video.heroplayer.warmup.PlayerWarmupScheduler;
import com.facebook.video.heroplayer.warmup.WarmupCallback;
import com.facebook.video.heroplayer.warmup.WarmupPool;
import com.google.android.exoplayer2.drm.DrmSessionStore;
import com.google.android.exoplayer2.mediacodec.CodecSupplierImpl;
import com.google.android.exoplayer2.mediacodec.MediaCodecUtil;
import com.google.android.exoplayer2.util.Log;
import com.google.android.exoplayer2.util.TraceUtil;
import java.util.HashMap;
import java.util.Map;
import java.util.concurrent.Executor;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicReference;

/* loaded from: classes.dex */
public class HeroManager implements HeroPlayerServiceApi {
    private static HeroManager mInstance;
    private AppStateHolder mAppStateHolder;
    private Handler mBackgroundHandler;
    private HandlerThread mBackgroundHandlerThread;
    private CacheManager mCacheManager;
    private ConnectivityManagerHolder mConnectivityManagerHolder;
    private final Context mContext;
    private ExoServiceCacheConfig mExoServiceCacheConfig;
    private final Map<String, String> mExperimentationSettings;
    private HeroDashLiveManager mHeroDashLiveManager;
    public HeroDependencies mHeroDependencies;
    final HeroPlayerSetting mHeroPlayerSetting;
    private final HttpDataSourceInjector mHttpDataSourceInjector;
    private final Executor mIdleExecutor;
    public volatile HeroServicePlayerPool mPlayerPool;
    public PrefetchFilter mPrefetchFilter;
    private PrefetchManagerInterface mPrefetchManager;
    private final ScheduledExecutorService mScheduledExecutorService;
    private volatile WarmupCallback mWarmupCallback;
    public final WarmupPool mWarmupPool;
    private final PlayerWarmupScheduler mWarmupScheduler;
    private final Object mGeneralLock = new Object();
    public final AtomicReference<HeroManagerCallback> mHeroManagerCallbackRef = new AtomicReference<>(null);
    private final AtomicReference<DynamicPlayerSettings> mDynamicPlayerSettingsRef = new AtomicReference<>(new DynamicPlayerSettings(false));
    private final AtomicReference<NetworkAwareSettings> mNetworkAwareSettingsRef = new AtomicReference<>(null);
    private final AtomicReference<VideoLicenseListener> mVideoLicenseListenerRef = new AtomicReference<>();
    private final AtomicReference<VideoStartupListener> mVideoStartupListenerRef = new AtomicReference<>();
    final ServiceEventCallbackImpl mServiceEventCallbackImpl = new ServiceEventCallbackImpl(this.mHeroManagerCallbackRef);
    private final MediaCodecPoolTrackerImpl mMediaCodecPoolTracker = new MediaCodecPoolTrackerImpl(this.mServiceEventCallbackImpl);
    private final AbrInstrumentationHelper mAbrInstrumentationHelper = new AbrInstrumentationHelperImpl();
    private final TigonVideoServiceHelper mTigonVideoServiceHelper = new TigonVideoServiceHelperImpl();
    private final AtomicBoolean mHasPreallocatedCodecs = new AtomicBoolean(false);
    private final AtomicBoolean mIsAppScrolling = new AtomicBoolean(false);
    private final AtomicBoolean mIsFirstPlayback = new AtomicBoolean(true);
    private final AtomicBoolean mHasInitOnForegrounded = new AtomicBoolean(false);
    private final AtomicBoolean mIsSecureWindow = new AtomicBoolean(false);
    private final AtomicReference<HeroScrollMonitor> mHeroScrollMonitorRef = new AtomicReference<>(new HeroScrollMonitor());
    private final AtomicReference<VideoMemoryState> mSystemMemoryState = new AtomicReference<>(VideoMemoryState.GREEN);
    private final AtomicReference<VideoMemoryState> mAddressSpaceMemoryState = new AtomicReference<>(VideoMemoryState.GREEN);
    private volatile boolean mIsAppScrollingPreallocateCodec = false;

    public static HeroManager getInstance(HashMap<String, String> map, HeroPlayerSetting heroPlayerSetting, Context context, WarmupCallback warmupCallback, HttpDataSourceInjector httpDataSourceInjector, ScheduledExecutorService scheduledExecutorService, Executor executor, VideoStartupListener videoStartupListener, VideoVoltronEventListener videoVoltronEventListener) {
        HeroManager heroManager = mInstance;
        if (heroManager != null) {
            return heroManager;
        }
        synchronized (HeroManager.class) {
            if (mInstance != null) {
                return mInstance;
            }
            mInstance = new HeroManager(map, heroPlayerSetting, context, warmupCallback, null, null, null, null, null);
            return mInstance;
        }
    }

    private HeroManager(HashMap<String, String> map, HeroPlayerSetting heroPlayerSetting, Context context, WarmupCallback warmupCallback, HttpDataSourceInjector httpDataSourceInjector, ScheduledExecutorService scheduledExecutorService, Executor executor, VideoStartupListener videoStartupListener, VideoVoltronEventListener videoVoltronEventListener) {
        String string;
        this.mWarmupCallback = WarmupCallback.EMPTY;
        TraceUtil.beginSection("initHeroManager");
        try {
            this.mVideoStartupListenerRef.set(videoStartupListener);
            markerPointByVideoStartupListener("video_hero_manager_init_start");
            this.mExperimentationSettings = map;
            this.mHeroPlayerSetting = heroPlayerSetting;
            this.mContext = context;
            this.mHttpDataSourceInjector = httpDataSourceInjector;
            this.mScheduledExecutorService = scheduledExecutorService;
            this.mIdleExecutor = executor;
            if (this.mHeroPlayerSetting.reportExceptionsAsSoftErrors && this.mHeroPlayerSetting.serviceInjectorClassName != null) {
                try {
                    try {
                        markerPointByVideoStartupListener("video_hero_manager_svc_inj_init_start");
                        Class.forName(this.mHeroPlayerSetting.serviceInjectorClassName).newInstance();
                    } catch (Exception e) {
                        throw new RuntimeException(e);
                    }
                } finally {
                    markerPointByVideoStartupListener("video_hero_manager_svc_inj_init_end");
                }
            }
            Util.sLogDebugAsWarning = this.mHeroPlayerSetting.enableDebugLogs;
            Util.sSkipDebugLogs = this.mHeroPlayerSetting.skipDebugLogs;
            this.mNetworkAwareSettingsRef.set(new HeroNetworkAwareSettings(this.mHeroPlayerSetting, this.mTigonVideoServiceHelper));
            if (this.mHeroPlayerSetting.enableGlobalStallMonitor) {
                HeroGlobalStallMonitor.INSTANCE.initialize();
            }
            if (this.mHeroPlayerSetting.enableGlobalNetworkMonitor) {
                HeroNetworkMonitor.getInstance().initialize();
            }
            if (this.mHeroPlayerSetting.enableVodDrmPrefetch) {
                DrmSessionStore.getInstance().initialize(this.mHeroPlayerSetting.drmSessionStoreCapacity);
            }
            this.mConnectivityManagerHolder = new ConnectivityManagerHolder(this.mContext);
            this.mAppStateHolder = new AppStateHolder();
            markerPointByVideoStartupListener("video_hero_manager_tx_accumulator_init_start");
            SharedTransferAccumulator.createInstance();
            markerPointByVideoStartupListener("video_hero_manager_tx_accumulator_init_end");
            getBackgroundHandler().post(new Runnable() { // from class: com.facebook.video.heroplayer.manager.-$$Lambda$HeroManager$kIpisuhKfjd8sylFCD_wxwkT2Rs
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$init$0$HeroManager();
                }
            });
            markerPointByVideoStartupListener("video_hero_manager_ds_init_start");
            if (this.mHeroPlayerSetting.enableLocalSocketProxy) {
                HeroLogger.verboseDebug("LocalSocketProxy is enabled, address: %s", this.mHeroPlayerSetting.localSocketProxyAddress);
                ProxyDataSourceInjector.inject(this.mHeroPlayerSetting.localSocketProxyAddress, this.mHeroPlayerSetting, this.mDynamicPlayerSettingsRef);
            }
            if (this.mHeroPlayerSetting.enableIgHttpDataSource) {
                IgHttpDataSourceFactory igHttpDataSourceFactory = new IgHttpDataSourceFactory();
                HttpDataSourceFactory.sVodDefaultFactory = igHttpDataSourceFactory;
                HttpDataSourceFactory.sDefaultFactory = igHttpDataSourceFactory;
            }
            markerPointByVideoStartupListener("video_hero_manager_ds_init_end");
            markerPointByVideoStartupListener("video_hero_manager_live_mgr_init_start");
            this.mHeroDashLiveManager = new HeroDashLiveManagerImpl(this.mContext, this.mHeroPlayerSetting, this.mAbrInstrumentationHelper, this.mHeroManagerCallbackRef, this.mConnectivityManagerHolder, this.mTigonVideoServiceHelper);
            markerPointByVideoStartupListener("video_hero_manager_live_mgr_init_end");
            this.mHeroDependencies = new HeroDependencies(this.mHeroPlayerSetting, this.mNetworkAwareSettingsRef, this.mTigonVideoServiceHelper, new DrmKeyRequestCallback(this.mVideoLicenseListenerRef), this.mConnectivityManagerHolder, this.mAppStateHolder, this.mHeroDashLiveManager.getDashLiveChunkSourceCache(), this.mAbrInstrumentationHelper, this.mHeroScrollMonitorRef, new AtomicReference(videoVoltronEventListener));
            markerPointByVideoStartupListener("video_hero_manager_pool_init_start");
            this.mPlayerPool = new HeroServicePlayerPool(this.mHeroPlayerSetting, this.mHeroDependencies);
            markerPointByVideoStartupListener("video_hero_manager_pool_init_end");
            if (this.mCacheManager == null) {
                markerPointByVideoStartupListener("video_cache_manager_init_start");
                CacheSetting cacheSetting = this.mHeroPlayerSetting.cache;
                if (cacheSetting.cacheDirectory == null) {
                    string = this.mContext.getFilesDir().toString();
                } else {
                    string = cacheSetting.cacheDirectory;
                }
                this.mExoServiceCacheConfig = new ExoServiceCacheConfig(string, cacheSetting.oldCacheDirectory, cacheSetting.cacheSizeInBytes, cacheSetting.useFbLruCacheEvictor, cacheSetting.usePerVideoLruProtectPrefetchCacheEvictor, cacheSetting.usePerVideoLruCache, cacheSetting.delayInitCache);
                this.mCacheManager = new CacheManager(this.mContext, this.mExoServiceCacheConfig, this.mExperimentationSettings, this.mHeroPlayerSetting, this.mNetworkAwareSettingsRef.get(), new CacheListener() { // from class: com.facebook.video.heroplayer.manager.HeroManager.2
                    @Override // com.facebook.video.cache.common.CacheListener
                    public final void eventCallback(ServiceEvent serviceEvent) {
                        HeroManager.this.mServiceEventCallbackImpl.callback(serviceEvent);
                    }

                    @Override // com.facebook.video.cache.common.CacheListener
                    public final void eventCallback(VideoPlayerServiceEvent.EventType eventType, VideoPlayerServiceEvent videoPlayerServiceEvent) {
                        ServiceEventCallbackImpl serviceEventCallbackImpl = HeroManager.this.mServiceEventCallbackImpl;
                        Util.logDebug(ServiceEventCallbackImpl.TAG, "skipping log because listener is null for event type: ", new Object[0]);
                    }
                }, getBackgroundHandler());
                markerPointByVideoStartupListener("video_cache_manager_init_end");
                markerPointByVideoStartupListener("video_prefetch_manager_init_start");
                if (this.mHeroPlayerSetting.enablePrefetchCancelCallback) {
                    new Object() { // from class: com.facebook.video.heroplayer.manager.HeroManager.3
                    };
                }
                new DrmKeyRequestCallback(this.mVideoLicenseListenerRef);
                this.mPrefetchManager = new UnifiedPrefetchManager();
                markerPointByVideoStartupListener("video_prefetch_manager_init_end");
                String str = this.mHeroPlayerSetting.userId;
                LiveTrace.LiveTraceSourceIDs liveTraceSourceIDs = LiveTrace.LIVETRACE_SOURCE_IDS;
                if (liveTraceSourceIDs.mPlayerId == null) {
                    if (liveTraceSourceIDs.mPlayerId == null) {
                        if (str != null) {
                            liveTraceSourceIDs.mUserId = str;
                        }
                        liveTraceSourceIDs.mPlayerId = LiveTrace.LiveTraceSourceIDs.generatePlayerId(liveTraceSourceIDs.mUserId);
                    }
                    if (liveTraceSourceIDs.mPlayerId == null) {
                        liveTraceSourceIDs.mPlayerId = LiveTrace.LiveTraceSourceIDs.generatePlayerId(liveTraceSourceIDs.mUserId);
                    }
                    Log.d(LiveTrace.class.getSimpleName(), String.format("Initializing Live Trace with Player Id: %s", liveTraceSourceIDs.mPlayerId));
                    liveTraceSourceIDs.mSegmentSourceId = "PLY:AND:DL:" + liveTraceSourceIDs.mPlayerId;
                    liveTraceSourceIDs.mFrameSourceId = "PLY:AND:DIS:" + liveTraceSourceIDs.mPlayerId;
                    liveTraceSourceIDs.mPlayerSourceId = "PLY:AND:" + liveTraceSourceIDs.mPlayerId;
                }
                if (this.mHeroPlayerSetting.enableWarmCodec) {
                    HandlerThread handlerThread = new HandlerThread("HeroWarmupThread");
                    handlerThread.start();
                    final Looper looper = handlerThread.getLooper();
                    new Handler(looper).post(new Runnable() { // from class: com.facebook.video.heroplayer.manager.HeroManager.9
                        @Override // java.lang.Runnable
                        public final void run() {
                            if (HeroManager.this.mHeroPlayerSetting.enableWarmCodec) {
                                boolean z = HeroManager.this.mHeroPlayerSetting.warmupVp9Codec;
                                boolean z2 = HeroManager.this.mHeroPlayerSetting.warmupAv1Codec;
                                MediaCodecUtil.warmDecoderInfoCache("video/avc", false, false);
                                MediaCodecUtil.warmDecoderInfoCache("audio/mp4a-latm", false, false);
                                if (z) {
                                    MediaCodecUtil.warmDecoderInfoCache("video/x-vnd.on2.vp9", false, false);
                                }
                                if (z2) {
                                    MediaCodecUtil.warmDecoderInfoCache("video/av01", false, false);
                                }
                            }
                            looper.quit();
                        }
                    });
                }
                if (!this.mIsAppScrollingPreallocateCodec && this.mHeroPlayerSetting.isEarlyPreallocateCodec && this.mHeroPlayerSetting.earlyPreallocateCodecOnAppNotScrolling && (this.mHeroPlayerSetting.enableAlwaysCallPreallocateCodec || this.mHasPreallocatedCodecs.compareAndSet(false, true))) {
                    Runnable runnable = new Runnable() { // from class: com.facebook.video.heroplayer.manager.HeroManager.5
                        @Override // java.lang.Runnable
                        public final void run() {
                            HeroManager.this.preallocateCodec();
                        }
                    };
                    if (this.mHeroPlayerSetting.earlyPreallocateCodecOnIdle && this.mIdleExecutor != null) {
                        this.mIdleExecutor.execute(runnable);
                    } else if (this.mScheduledExecutorService != null) {
                        this.mScheduledExecutorService.execute(runnable);
                    }
                }
            }
            this.mWarmupCallback = warmupCallback;
            markerPointByVideoStartupListener("video_hero_manager_warmup_pool_init_start");
            this.mWarmupPool = new WarmupPool(this.mHeroPlayerSetting, new WarmupPool.ServiceApiProvider() { // from class: com.facebook.video.heroplayer.manager.HeroManager.1
                @Override // com.facebook.video.heroplayer.warmup.WarmupPool.ServiceApiProvider
                public final HeroPlayerServiceApi getServiceApi() {
                    return HeroManager.this;
                }
            }, this.mWarmupCallback);
            markerPointByVideoStartupListener("video_hero_manager_warmup_pool_init_end");
            if (this.mHeroPlayerSetting.enableWarmupScheduler) {
                markerPointByVideoStartupListener("video_hero_manager_warmup_schd_init_start");
                this.mWarmupScheduler = new PlayerWarmupScheduler(this.mHeroPlayerSetting, this.mWarmupPool, getBackgroundHandler(), new Handler(Looper.getMainLooper()));
                PlayerWarmupScheduler playerWarmupScheduler = this.mWarmupScheduler;
                playerWarmupScheduler.mServiceApiRef.set(this);
                if (!playerWarmupScheduler.mHeroPlayerSetting.enableStopWarmupSchedulerEmpty && !playerWarmupScheduler.mIsIdleHandlerRunning) {
                    playerWarmupScheduler.mMainHandler.post(new Runnable() { // from class: com.facebook.video.heroplayer.warmup.PlayerWarmupScheduler.4
                        public AnonymousClass4() {
                        }

                        @Override // java.lang.Runnable
                        public final void run() {
                            Looper.myQueue().addIdleHandler(new MessageQueue.IdleHandler() { // from class: com.facebook.video.heroplayer.warmup.PlayerWarmupScheduler.4.1
                                AnonymousClass1() {
                                }

                                @Override // android.os.MessageQueue.IdleHandler
                                public final boolean queueIdle() {
                                    PlayerWarmupScheduler.access$000(PlayerWarmupScheduler.this);
                                    return true;
                                }
                            });
                        }

                        /* renamed from: com.facebook.video.heroplayer.warmup.PlayerWarmupScheduler$4$1 */
                        final class AnonymousClass1 implements MessageQueue.IdleHandler {
                            AnonymousClass1() {
                            }

                            @Override // android.os.MessageQueue.IdleHandler
                            public final boolean queueIdle() {
                                PlayerWarmupScheduler.access$000(PlayerWarmupScheduler.this);
                                return true;
                            }
                        }
                    });
                    playerWarmupScheduler.mIsIdleHandlerRunning = true;
                }
                markerPointByVideoStartupListener("video_hero_manager_warmup_schd_init_end");
            } else {
                this.mWarmupScheduler = null;
            }
            if (this.mHeroPlayerSetting.usePrefetchFilter) {
                this.mPrefetchFilter = new PrefetchFilter();
            }
            markerPointByVideoStartupListener("video_hero_manager_init_end");
        } finally {
            TraceUtil.endSection();
        }
    }

    public final void preallocateCodec() {
        if (!this.mHeroPlayerSetting.preventPreallocateIfNotEmpty || this.mHasPreallocatedCodecs.compareAndSet(false, true)) {
            MediaCodecSetting.Builder builder = new MediaCodecSetting.Builder();
            builder.mEnablePoolingForVideo = true;
            builder.mEnablePoolingForAudio = true;
            builder.mMaxMediaCodecInstancesPerCodecName = this.mHeroPlayerSetting.maxMediaCodecInstancesPerCodecName;
            builder.mMaxMediaCodecInstancesTotal = this.mHeroPlayerSetting.maxMediaCodecInstancesTotal;
            builder.mSkipMediaCodecStopOnRelease = this.mHeroPlayerSetting.skipMediaCodecStopOnRelease;
            builder.mSkipAudioMediaCodecStopOnRelease = this.mHeroPlayerSetting.skipAudioMediaCodecStopOnRelease;
            builder.mEnableCodecDeadlockFix = this.mHeroPlayerSetting.enableCodecDeadlockFix;
            builder.mEnableAsynchronousBufferQueueing = this.mHeroPlayerSetting.enableAsynchronousBufferQueueing;
            builder.mEnableSynchronizeCodecInteractionsWithQueueing = this.mHeroPlayerSetting.enableSynchronizeCodecInteractionsWithQueueing;
            builder.mEnableSeamlessAudioCodecAdaptation = this.mHeroPlayerSetting.enableSeamlessAudioCodecAdaptation;
            builder.mEnableDrmSessionStore = this.mHeroPlayerSetting.enableDrmSessionStore;
            builder.mEnableLowLatencyDecoding = this.mHeroPlayerSetting.enableLowLatencyDecoding;
            builder.mEnableLowLatencyDecodingOverrideSDKGating = this.mHeroPlayerSetting.enableLowLatencyDecodingOverrideSDKGating;
            builder.mEnableMediaCodecReuseOptimizeLock = this.mHeroPlayerSetting.enableMediaCodecReuseOptimizeLock;
            builder.mUseMediaCodecPoolingConcurrentCollections = this.mHeroPlayerSetting.useMediaCodecPoolingConcurrentCollections;
            builder.mUseMediaCodecPoolingForCodecByName = this.mHeroPlayerSetting.useMediaCodecPoolingForCodecByName;
            builder.mEnableMediaCodecReuseOptimizeRelease = this.mHeroPlayerSetting.enableMediaCodecReuseOptimizeRelease;
            builder.mReleaseThreadInterval = this.mHeroPlayerSetting.releaseThreadInterval;
            MediaCodecSetting mediaCodecSettingBuild = builder.build();
            MediaCodecPoolTrackerImpl mediaCodecPoolTrackerImpl = this.mMediaCodecPoolTracker;
            String[] strArr = this.mHeroPlayerSetting.enableVp9CodecPreallocation ? new String[]{"video/avc", "video/x-vnd.on2.vp9"} : new String[]{"video/avc"};
            CodecSupplierImpl.Factory factory = new CodecSupplierImpl.Factory();
            factory.enableAsynchronousBufferQueueing = mediaCodecSettingBuild.enableAsynchronousBufferQueueing;
            factory.forceAsyncQueueingSynchronizationWorkaround = false;
            factory.enableSynchronizeCodecInteractionsWithQueueing = mediaCodecSettingBuild.enableSynchronizeCodecInteractionsWithQueueing;
            MediaCodecPreallocator2.preallocateCodecs(mediaCodecSettingBuild, mediaCodecPoolTrackerImpl, strArr, "audio/mp4a-latm", factory.createSupplier());
        }
    }

    protected void finalize() throws Throwable {
        final boolean z = false;
        HeroLogger.verboseDebug("HeroService destroy", new Object[0]);
        final HeroServicePlayerPool heroServicePlayerPool = this.mPlayerPool;
        final WarmupPool warmupPool = this.mWarmupPool;
        final PlayerWarmupScheduler playerWarmupScheduler = this.mWarmupScheduler;
        HeroPlayerSetting heroPlayerSetting = this.mHeroPlayerSetting;
        if (heroPlayerSetting != null && heroPlayerSetting.enableMediaCodecReuseOptimizeLock) {
            z = true;
        }
        getBackgroundHandler().post(new Runnable() { // from class: com.facebook.video.heroplayer.manager.-$$Lambda$HeroManager$mczl2uHNLAqubJF7BG2zus-w-8I
            @Override // java.lang.Runnable
            public final void run() {
                HeroManager.lambda$releaseResourcesAsync$1(heroServicePlayerPool, warmupPool, playerWarmupScheduler, z);
            }
        });
        super.finalize();
    }

    private Handler getBackgroundHandler() {
        if (this.mBackgroundHandler == null) {
            synchronized (this.mGeneralLock) {
                if (this.mBackgroundHandler == null) {
                    if (this.mBackgroundHandlerThread == null) {
                        this.mBackgroundHandlerThread = new HandlerThread("HeroManagerBackgroundHandlerThread", 10);
                        this.mBackgroundHandlerThread.start();
                    }
                    this.mBackgroundHandler = new Handler(this.mBackgroundHandlerThread.getLooper());
                }
            }
        }
        return this.mBackgroundHandler;
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroPlayerServiceApi
    public final long verifyOrCreatePlayer(long j, VideoPlayRequest videoPlayRequest, HeroServicePlayerListener heroServicePlayerListener, boolean z) {
        return this.mPlayerPool.verifyOrCreatePlayer(j, videoPlayRequest, heroServicePlayerListener, this.mContext, getBackgroundHandler(), this.mHeroManagerCallbackRef, this.mCacheManager, this.mExperimentationSettings, this.mIsAppScrolling, z);
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroPlayerServiceApi
    public final boolean prepareAndMayPlay(long j, VideoPlayRequest videoPlayRequest, boolean z, float f, boolean z2) {
        HeroLogger.verboseDebug("id [%d]: prepareAndMayPlay, shouldPlay=%b, videoSource=%s", Long.valueOf(j), Boolean.valueOf(z), videoPlayRequest.mVideoSource);
        HeroServicePlayer player = this.mPlayerPool.getPlayer(j);
        if (player == null) {
            return false;
        }
        player.prepareAndMayPlay(videoPlayRequest, z, f, z2, z ? this.mIsFirstPlayback.compareAndSet(true, false) : false);
        if (videoPlayRequest.mVideoSource != null && videoPlayRequest.mVideoSource.mVideoId != null) {
            if (this.mHeroPlayerSetting.enableCancelPrefetchInQueuePrepare) {
                String str = videoPlayRequest.mVideoSource.mVideoId;
                HeroLogger.verboseDebug("cancelPrefetchForVideo %s, %b", str, Boolean.FALSE);
                PrefetchFilter prefetchFilter = this.mPrefetchFilter;
                if (prefetchFilter != null) {
                    prefetchFilter.remove(str);
                }
            }
            if (this.mHeroPlayerSetting.enableBoostOngoingPrefetchPriorityPrepare) {
                HeroLogger.verboseDebug("boostOngoingPrefetchPriorityForVideo %s", videoPlayRequest.mVideoSource.mVideoId);
            }
        }
        return true;
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroPlayerServiceApi
    public final boolean play(long j, long j2) {
        HeroLogger.verboseDebug("id [%d]: play", Long.valueOf(j));
        HeroServicePlayer player = this.mPlayerPool.getPlayer(j);
        if (player == null) {
            return false;
        }
        player.play(j2, this.mIsFirstPlayback.compareAndSet(true, false));
        return true;
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroPlayerServiceApi
    public final boolean pause(long j, boolean z, String str) {
        HeroLogger.verboseDebug("id [%d]: pause, finishPlayback: %b", Long.valueOf(j), Boolean.valueOf(z));
        HeroServicePlayer player = this.mPlayerPool.getPlayer(j);
        if (player == null) {
            return false;
        }
        player.pause(z, str);
        return true;
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroPlayerServiceApi
    public final boolean reset(long j) {
        HeroLogger.verboseDebug("id [%d]: reset", Long.valueOf(j));
        HeroServicePlayer player = this.mPlayerPool.getPlayer(j);
        if (player == null) {
            return false;
        }
        player.reset();
        return true;
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroPlayerServiceApi
    public final boolean seekTo(long j, long j2, long j3, boolean z) {
        HeroLogger.verboseDebug("id [%d]: seekTo %d", Long.valueOf(j), Long.valueOf(j2));
        HeroServicePlayer player = this.mPlayerPool.getPlayer(j);
        if (player == null) {
            return false;
        }
        player.seekTo(j2, j3, z);
        return true;
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroPlayerServiceApi
    public final boolean preSeekTo(long j, long j2) {
        HeroLogger.verboseDebug("id [%d]: preSeekTo %d", Long.valueOf(j), Long.valueOf(j2));
        HeroServicePlayer player = this.mPlayerPool.getPlayer(j);
        if (player == null) {
            return false;
        }
        player.preSeekTo(j2);
        return true;
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroPlayerServiceApi
    public final boolean setLiveLatencyMode(long j, boolean z) {
        HeroLogger.verboseDebug("id [%d]: liveLatencyMode %d", Long.valueOf(j), Integer.valueOf(z ? 1 : 0));
        HeroServicePlayer player = this.mPlayerPool.getPlayer(j);
        if (player == null) {
            return false;
        }
        player.setRewindableVideoMode(z);
        return true;
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroPlayerServiceApi
    public final boolean setStreamLatencyMode(long j, int i) {
        HeroLogger.verboseDebug("id [%d]: streamLatencyMode %d", Long.valueOf(j), Integer.valueOf(i));
        HeroServicePlayer player = this.mPlayerPool.getPlayer(j);
        if (player == null) {
            return false;
        }
        player.setStreamLatencyMode(i);
        return true;
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroPlayerServiceApi
    public final boolean setWakeLock(long j, boolean z) {
        HeroLogger.verboseDebug("id [%d]: enableWakeLock %d", Long.valueOf(j), Integer.valueOf(z ? 1 : 0));
        HeroServicePlayer player = this.mPlayerPool.getPlayer(j);
        if (player == null) {
            return false;
        }
        player.setWakeLock(z);
        return true;
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroPlayerServiceApi
    public final boolean convertStereoToMono(long j, boolean z) {
        HeroLogger.verboseDebug("id [%d]: convertStereoToMono %s", Long.valueOf(j), Boolean.valueOf(z));
        HeroServicePlayer player = this.mPlayerPool.getPlayer(j);
        if (player == null) {
            return false;
        }
        player.convertStereoToMono(z);
        return true;
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroPlayerServiceApi
    public final boolean setAudioUsage(long j, int i) {
        HeroLogger.verboseDebug("id [%d]: setAudioUsage %d", Long.valueOf(j), Integer.valueOf(i));
        HeroServicePlayer player = this.mPlayerPool.getPlayer(j);
        if (player == null) {
            return false;
        }
        player.setAudioUsage(i);
        return true;
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroPlayerServiceApi
    public final void retry(long j) {
        HeroLogger.verboseDebug("id [%d]: retry playback", Long.valueOf(j));
        HeroServicePlayer player = this.mPlayerPool.getPlayer(j);
        if (player != null) {
            player.retry();
        }
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroPlayerServiceApi
    public final void enableVideoTrack(long j, boolean z) {
        HeroLogger.verboseDebug("id [%d]: enable video track %b", Long.valueOf(j), Boolean.valueOf(z));
        HeroServicePlayer player = this.mPlayerPool.getPlayer(j);
        if (player != null) {
            player.enableVideoTrack(z);
        }
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroPlayerServiceApi
    public final void onBeforeRender(long j, long j2) {
        HeroLogger.verboseDebug("id [%d]: onBeforeRender %d", Long.valueOf(j), Long.valueOf(j2));
        HeroServicePlayer player = this.mPlayerPool.getPlayer(j);
        if (player != null) {
            player.onBeforeRender(j2);
        }
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroPlayerServiceApi
    public final void stop(long j) {
        HeroLogger.verboseDebug("id [%d]: stop", Long.valueOf(j));
        HeroServicePlayer player = this.mPlayerPool.getPlayer(j);
        if (player != null) {
            player.stop();
        }
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroPlayerServiceApi
    public final void onRender(long j, boolean z) {
        HeroLogger.verboseDebug("id [%d]: onRender %b", Long.valueOf(j), Boolean.valueOf(z));
        HeroServicePlayer player = this.mPlayerPool.getPlayer(j);
        if (player != null) {
            player.onRender(z);
        }
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroPlayerServiceApi
    public final boolean setRelativePosition(long j, long j2) {
        HeroLogger.verboseDebug("id [%d]: setRelativePosition %d", Long.valueOf(j), Long.valueOf(j2));
        HeroServicePlayer player = this.mPlayerPool.getPlayer(j);
        if (player == null) {
            return false;
        }
        player.setRelativePosition(j2);
        return true;
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroPlayerServiceApi
    public final boolean setVolume(long j, float f) {
        HeroLogger.verboseDebug("id [%d]: setVolume", Long.valueOf(j));
        HeroServicePlayer player = this.mPlayerPool.getPlayer(j);
        if (player == null) {
            return false;
        }
        player.setVolume(f);
        return true;
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroPlayerServiceApi
    public final boolean setPlaybackSpeed(long j, float f) {
        HeroLogger.verboseDebug("id [%d]: setPlaybackSpeed", Long.valueOf(j));
        HeroServicePlayer player = this.mPlayerPool.getPlayer(j);
        if (player == null) {
            return false;
        }
        player.setPlaybackSpeed(f);
        return true;
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroPlayerServiceApi
    public final boolean setLiveLowLatencyOptimization(long j, boolean z) {
        HeroLogger.verboseDebug("id [%d]: setFullScreen %s", Long.valueOf(j), Boolean.valueOf(z));
        HeroServicePlayer player = this.mPlayerPool.getPlayer(j);
        if (player == null) {
            return false;
        }
        player.setLiveLowLatencyOptimization(z);
        return true;
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroPlayerServiceApi
    public final boolean setLooping(long j, boolean z) {
        HeroLogger.verboseDebug("id [%d]: setLooping %s", Long.valueOf(j), Boolean.valueOf(z));
        HeroServicePlayer player = this.mPlayerPool.getPlayer(j);
        if (player == null) {
            return false;
        }
        player.setLooping(z);
        return true;
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroPlayerServiceApi
    public final boolean setSurface(long j, Surface surface) {
        HeroLogger.verboseDebug("id [%d]: setSurface: %s", Long.valueOf(j), surface);
        HeroServicePlayer player = this.mPlayerPool.getPlayer(j);
        if (player == null) {
            return false;
        }
        player.setSurface(surface);
        return true;
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroPlayerServiceApi
    public final boolean releaseSurface(long j, ResultReceiver resultReceiver) {
        HeroLogger.verboseDebug("id [%d]: releaseSurface", Long.valueOf(j));
        HeroServicePlayer player = this.mPlayerPool.getPlayer(j);
        if (player == null) {
            return false;
        }
        player.releaseSurface(resultReceiver);
        return true;
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroPlayerServiceApi
    public final long getLastPresentationTimeUs(long j) {
        HeroServicePlayer player = this.mPlayerPool.getPlayer(j);
        if (player != null) {
            return player.getLastPresentationTimeUs();
        }
        HeroLogger.verboseDebug("id [%d]: player is null", Long.valueOf(j));
        return -1L;
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroPlayerServiceApi
    public final long getCurrentEpochTimePositionMs(long j) {
        HeroServicePlayer player = this.mPlayerPool.getPlayer(j);
        if (player != null) {
            return player.getCurrentEpochTimePositionMs();
        }
        HeroLogger.verboseDebug("id [%d]: player is null", Long.valueOf(j));
        return -1L;
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroPlayerServiceApi
    public final void release(long j, boolean z) {
        HeroLogger.verboseDebug("id [%d]: release", Long.valueOf(j));
        this.mPlayerPool.releasePlayer(j, z);
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroPlayerServiceApi
    public final void setCustomQuality(long j, String str) {
        HeroLogger.verboseDebug("id [%d]: setCustomQuality: %s", Long.valueOf(j), str);
        HeroServicePlayer player = this.mPlayerPool.getPlayer(j);
        if (player != null) {
            player.setCustomQuality(str);
        }
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroPlayerServiceApi
    public final void setDeviceOrientationFrame(long j, DeviceOrientationFrame deviceOrientationFrame) {
        HeroLogger.verboseDebug("id [%d]: setDeviceOrientationFrame", Long.valueOf(j));
        HeroServicePlayer player = this.mPlayerPool.getPlayer(j);
        if (player != null) {
            player.setDeviceOrientationFrame(deviceOrientationFrame);
        }
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroPlayerServiceApi
    public final void setSpatialAudioFocus(long j, SpatialAudioFocusParams spatialAudioFocusParams) {
        HeroLogger.verboseDebug("id [%d]: setSpatialAudioFocus", Long.valueOf(j));
        HeroServicePlayer player = this.mPlayerPool.getPlayer(j);
        if (player != null) {
            player.setSpatialAudioFocus(spatialAudioFocusParams);
        }
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroPlayerServiceApi
    public final boolean selectSubtitle(long j, String str) {
        HeroLogger.verboseDebug("id [%d]: selectSubtitleFormatId: %s", Long.valueOf(j), str);
        HeroServicePlayer player = this.mPlayerPool.getPlayer(j);
        if (player != null) {
            return player.selectSubtitle(str);
        }
        return false;
    }

    @Override // com.facebook.video.heroplayer.ipc.HeroPlayerServiceApi
    public final boolean selectVrVideoTrack(long j, String str) {
        HeroLogger.verboseDebug("id [%d]: selectVrVideoTrack: %s", Long.valueOf(j), str);
        HeroServicePlayer player = this.mPlayerPool.getPlayer(j);
        if (player != null) {
            return player.selectVrVideoTrack(str);
        }
        return false;
    }

    private void markerPointByVideoStartupListener(String str) {
        try {
            this.mVideoStartupListenerRef.get();
        } catch (RemoteException e) {
            Util.logError("HeroManager", e, "Failed to markerPoint by VideoStartupListener", new Object[0]);
        }
    }

    @Override // android.os.IInterface
    public IBinder asBinder() {
        throw new UnsupportedOperationException("asBinder is not supported");
    }

    static /* synthetic */ void lambda$releaseResourcesAsync$1(HeroServicePlayerPool heroServicePlayerPool, WarmupPool warmupPool, PlayerWarmupScheduler playerWarmupScheduler, boolean z) {
        if (heroServicePlayerPool != null) {
            heroServicePlayerPool.mPlayerPool.evictAll();
        }
        if (warmupPool != null) {
            warmupPool.clear();
        }
        if (playerWarmupScheduler != null) {
            playerWarmupScheduler.mServiceApiRef.set(null);
        }
        MediaCodecPool.sMediaCodecPool.clearAll(z);
    }

    public /* synthetic */ void lambda$init$0$HeroManager() {
        String string;
        if (this.mHeroPlayerSetting.enableCachedBandwidthEstimate) {
            CacheSetting cacheSetting = this.mHeroPlayerSetting.cache;
            if (cacheSetting.cacheDirectory == null) {
                string = this.mContext.getFilesDir().toString();
            } else {
                string = cacheSetting.cacheDirectory;
            }
            try {
                TraceUtil.beginSection("initNetworkInfoMap");
                NetworkInfoMap networkInfoMap = NetworkInfoMap.INSTANCE;
                boolean z = this.mHeroPlayerSetting.useSingleCachedBandwidthEstimate;
                boolean z2 = this.mHeroPlayerSetting.enableDebugLogs;
                networkInfoMap.mSingleRecord = z;
                networkInfoMap.mShouldLogAsWarning = z2;
                networkInfoMap.initialize(string, "vps_network_info_store");
                networkInfoMap.onNetworkChanged(this.mConnectivityManagerHolder.getNetworkId());
                SharedTransferAccumulator.getInstance().mConnectivityManagerHolder = this.mConnectivityManagerHolder;
                SharedTransferAccumulator.getInstance().reset(this.mHeroPlayerSetting.abrSetting);
            } finally {
                TraceUtil.endSection();
            }
        }
        if (this.mHeroPlayerSetting.enableCodecPreallocation) {
            preallocateCodec();
        }
    }
}
