package com.facebook.video.heroplayer.service;

import android.annotation.SuppressLint;
import android.annotation.TargetApi;
import android.content.Context;
import android.content.SharedPreferences;
import android.os.Handler;
import android.os.HandlerThread;
import android.os.Message;
import android.os.Process;
import android.os.ResultReceiver;
import android.os.SystemClock;
import android.preference.PreferenceManager;
import android.text.TextUtils;
import android.util.Pair;
import android.view.Surface;
import com.facebook.video.cache.CacheManager;
import com.facebook.video.heroplayer.common.Util;
import com.facebook.video.heroplayer.common.VideoErrorCode;
import com.facebook.video.heroplayer.common.VideoErrorDomain;
import com.facebook.video.heroplayer.common.VideoErrorInfo;
import com.facebook.video.heroplayer.exocustom.DashCustomQualitySelector;
import com.facebook.video.heroplayer.exocustom.DebugEventLogger;
import com.facebook.video.heroplayer.exocustom.HeroExoUtil;
import com.facebook.video.heroplayer.exocustom.LatencyInfo;
import com.facebook.video.heroplayer.exocustom.LiveJumpRateLimiter;
import com.facebook.video.heroplayer.exocustom.LiveLowLatencyDecisions;
import com.facebook.video.heroplayer.exocustom.NetworkAwareSettings;
import com.facebook.video.heroplayer.exocustom.RewindableVideoMode;
import com.facebook.video.heroplayer.exocustom.vr.FrameReleaser;
import com.facebook.video.heroplayer.ipc.DeviceOrientationFrame;
import com.facebook.video.heroplayer.ipc.HeroGeneralServiceCallback;
import com.facebook.video.heroplayer.ipc.HeroServicePlayerListener;
import com.facebook.video.heroplayer.ipc.LiveState;
import com.facebook.video.heroplayer.ipc.ParcelableTimeRange;
import com.facebook.video.heroplayer.ipc.ServicePlayerState;
import com.facebook.video.heroplayer.ipc.SpatialAudioFocusParams;
import com.facebook.video.heroplayer.ipc.VideoPlayRequest;
import com.facebook.video.heroplayer.ipc.VideoSource;
import com.facebook.video.heroplayer.service.errorcallback.ErrorCallbackHolder;
import com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2;
import com.facebook.video.heroplayer.service.heroexoplayer2.herovrhelper.HeroExo2VrHelper;
import com.facebook.video.heroplayer.service.heroexoplayer2.oculus.OculusTrackSelector;
import com.facebook.video.heroplayer.service.heroexoplayer2.oculus.OculusTrackSelectorManager;
import com.facebook.video.heroplayer.service.live.common.HeroDashLiveManager;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import com.facebook.video.heroplayer.setting.UnstallBufferSetting;
import com.facebook.video.heroplayer.stallmonitor.HeroGlobalStallMonitor;
import com.facebook.video.heroplayer.tracelogger.HeroTraceLogger;
import com.facebook.video.heroplayer.tracelogger.TraceLogger;
import com.facebook.video.util.DebugEventLoggerImpl;
import com.facebook.video.util.HeroDebugEventLogger;
import com.google.android.exoplayer2.ExoPlaybackException;
import com.google.android.exoplayer2.ExoPlayer;
import com.google.android.exoplayer2.PlaybackParameters;
import com.google.android.exoplayer2.Renderer;
import com.google.android.exoplayer2.Timeline;
import com.google.android.exoplayer2.WakeLockManager;
import com.google.android.exoplayer2.WifiLockManager;
import com.google.android.exoplayer2.audio.AudioAttributes;
import com.google.android.exoplayer2.audio.DefaultAudioSink;
import com.google.android.exoplayer2.decoder.DecoderCounters;
import com.google.android.exoplayer2.source.TrackGroupArray;
import com.google.android.exoplayer2.source.dash.manifest.DashManifest;
import com.google.android.exoplayer2.trackselection.DefaultTrackSelector;
import com.google.android.exoplayer2.trackselection.MappingTrackSelector;
import com.google.android.exoplayer2.util.Assertions;
import com.google.android.exoplayer2.util.Log;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.atomic.AtomicReference;

@TargetApi(5)
/* loaded from: classes.dex */
public final class HeroServicePlayer implements Handler.Callback, HeroServicePlayerInterface {
    private volatile String mAudioDecoderName;
    private boolean mBufferingStartDueToAudio;
    private long mBufferingStartMs;
    CacheManager mCacheManager;
    private long mExecutedSeekRequestSeqNum;
    volatile HeroExoPlayer2 mExoPlayer;
    ExoPlayerListener mExoPlayerListener;
    Map<String, String> mExperimentationSettings;
    String mFbManifestIdentifier;
    public Handler mHandler;
    private final HandlerThread mHandlerThread;
    final HeroDependencies mHeroDependencies;
    volatile HeroDynamicMinRebufferController mHeroDynamicMinRebufferController;
    final HeroPlayerSetting mHeroPlayerSetting;
    Handler mHeroServiceBackgroundHandler;
    AtomicReference<? extends HeroGeneralServiceCallback> mHeroServiceCallbackRef;
    Context mHeroServiceContext;
    private HeroServicePlayerPool mHeroServicePlayerPool;
    final long mId;
    private final AtomicBoolean mIsAppScrolling;
    boolean mIsFBMS;
    private boolean mIsPrepared;
    private boolean mIsShowingLiveBroadcastError;
    public final boolean mIsTAEnabled;
    boolean mIsTemplatedManifest;
    private boolean mIsVisuallyPlaying;
    private long mLastAudioTrackUpdateTime;
    private boolean mLastPlayWhenReady;
    private Surface mLastSurfaceSet;
    LatencyInfo mLatencyInfo;
    public volatile LiveLatencyManager mLiveLatencyManager;
    private boolean mLooping;
    private final AtomicReference<NetworkAwareSettings> mNetworkAwareSettingsRef;
    int mNumDashAudioStreams;
    int mNumDashStreams;
    private volatile boolean mPlayerNeedsPrepare;
    private volatile boolean mReleased;
    private long mRequestedPlayingTimeMs;
    final RewindableVideoMode mRewindableVideoMode;
    public final HeroServicePlayerCallback mServicePlayerCallback;
    private boolean mShouldSendPlayAfterSeek;
    volatile boolean mStartedPlaying;
    Surface mSurface;
    public Surface mSurfaceDrawn;
    private volatile String mVideoDecoderName;
    volatile VideoPlayRequest mVideoPlayRequest;
    float mVolume;
    private WakeLockManager mWakeLockManager;
    private WifiLockManager mWifiLockManager;
    private static final AtomicReference<ArrayList<String>> mKillVpsBlacklistAtomicRef = new AtomicReference<>();
    private static final AtomicBoolean mKillVpsBlacklistUpdated = new AtomicBoolean(false);
    private static int mAudioTrackInitFailedSequentialCount = 0;
    private Integer mExoPlayerOriginalPriority = null;
    private final AtomicInteger mThreadPriorityUpdateCount = new AtomicInteger(0);
    LiveLatencySelector mLiveLatencySelector = null;
    Util.StreamingFormat mStreamingFormat = Util.StreamingFormat.PROGRESSIVE_DOWNLOAD;
    float mPlaybackSpeed = 1.0f;
    int mAudioUsage = 1;
    private boolean mIsFailoverError = false;
    private boolean mAudioTrackDisabled = false;
    private int mLastPlaybackState = 1;
    private int mCheckPlayerStateIntervalMs = 10;
    private volatile ServicePlayerState mLastPlayerState = new ServicePlayerState();
    String mAvailableVideoBitrates = "";
    private String mLastError = "";
    public DecoderCounters mDecoderCounters = null;
    private final Map<String, Integer> mSilentRemountRetryCountOnPlaybackError = new HashMap();
    volatile LiveState mLastLiveState = LiveState.ZERO;
    private volatile CaptionsState mLastCaptionsState = new CaptionsState();
    final AtomicBoolean mIsInWarmUp = new AtomicBoolean();
    final AtomicBoolean mBeforePlayed = new AtomicBoolean(true);
    final AtomicBoolean mFirstPlayback = new AtomicBoolean(false);
    private long mStartedPlayingWithoutSurfaceTime = -1;
    private long mBlackScreenDurationMs = -1;
    boolean mExo2MediaSourceBuilt = false;
    private boolean mFinishPlaybackOnPause = false;
    private int mRetryCountByEvictPlayerOnAudioTrackInitFailed = 0;
    private int mRetryCountByEvictCacheOnExoplayerErrors = 0;
    private long mDurationMs = -1;
    long mVideoDuration = -9223372036854775807L;
    long mAudioDuration = -9223372036854775807L;
    private String mLastRetryApproach = null;
    volatile boolean mPausingInProgress = false;
    private volatile boolean mStopInProgress = false;
    private boolean mIsVideoTrackDisabled = false;
    public volatile boolean mVideoCodecSwitchedDuringPlayback = false;
    DebugEventLogger mDebugEventLogger = null;
    TraceLogger mTraceLogger = null;
    final HeroDashLiveManager.LiveManifestEventListener mLiveManifestEventListener = new HeroDashLiveManager.LiveManifestEventListener() { // from class: com.facebook.video.heroplayer.service.HeroServicePlayer.3
        @Override // com.facebook.video.heroplayer.service.live.common.HeroDashLiveManager.LiveManifestEventListener
        public final void onAvailableRangeChanged$2566ab5(long j) {
            HeroServicePlayer heroServicePlayer = HeroServicePlayer.this;
            heroServicePlayer.sendMessage(heroServicePlayer.mHandler.obtainMessage(15, new long[]{j, 0}));
        }

        @Override // com.facebook.video.heroplayer.service.live.common.HeroDashLiveManager.LiveManifestEventListener
        public final void onGapsChanged(List<Pair<Long, Long>> list) {
            HeroServicePlayer heroServicePlayer = HeroServicePlayer.this;
            heroServicePlayer.sendMessage(heroServicePlayer.mHandler.obtainMessage(21, list));
        }

        @Override // com.facebook.video.heroplayer.service.live.common.HeroDashLiveManager.LiveManifestEventListener
        public final void onTooManyGapsReceived(int i) {
            HeroServicePlayer.this.mServicePlayerCallback.onWarn(VideoErrorDomain.MANIFEST.name(), VideoErrorCode.MANIFEST_GAPS_RECEIVED_MORE_THAN_EXPECTED.name(), String.format("Too many gaps received for videoId %s. NumGaps: %d", HeroServicePlayer.this.mVideoPlayRequest == null ? null : HeroServicePlayer.this.mVideoPlayRequest.mVideoSource.mVideoId, Integer.valueOf(i)));
        }

        @Override // com.facebook.video.heroplayer.service.live.common.HeroDashLiveManager.LiveManifestEventListener
        public final void onStaleManifestRetrieved$48775eee(long j, int i) {
            HeroServicePlayer heroServicePlayer = HeroServicePlayer.this;
            heroServicePlayer.sendMessage(heroServicePlayer.mHandler.obtainMessage(15, new long[]{j, i}));
        }

        @Override // com.facebook.video.heroplayer.service.live.common.HeroDashLiveManager.LiveManifestEventListener
        public final void onManifestReceived(long j, long j2, long j3, long j4, boolean z, long j5, long j6, boolean z2, List<String> list, String str) {
            HeroServicePlayer heroServicePlayer = HeroServicePlayer.this;
            heroServicePlayer.sendMessage(heroServicePlayer.mHandler.obtainMessage(17, new Object[]{Long.valueOf(j), Long.valueOf(j2), Long.valueOf(j3), Long.valueOf(j4), Long.valueOf(SystemClock.elapsedRealtime()), Boolean.valueOf(z), Long.valueOf(j5), Long.valueOf(j6), Boolean.valueOf(z2), list, str}));
        }
    };

    public HeroServicePlayer(long j, HeroServicePlayerListener heroServicePlayerListener, HandlerThread handlerThread, boolean z, Context context, Handler handler, AtomicReference<? extends HeroGeneralServiceCallback> atomicReference, HeroServicePlayerPool heroServicePlayerPool, CacheManager cacheManager, Map<String, String> map, final VideoPlayRequest videoPlayRequest, AtomicBoolean atomicBoolean, HeroDependencies heroDependencies) {
        this.mId = j;
        this.mServicePlayerCallback = new HeroServicePlayerCallback(this, heroServicePlayerListener);
        if (heroServicePlayerListener instanceof WarmUpPlayerListener) {
            this.mIsInWarmUp.set(true);
        }
        this.mHeroDependencies = heroDependencies;
        this.mHeroPlayerSetting = heroDependencies.heroPlayerSetting;
        this.mNetworkAwareSettingsRef = heroDependencies.networkAwareSettingsRef;
        this.mIsTAEnabled = z;
        this.mBufferingStartMs = -1L;
        this.mBufferingStartDueToAudio = false;
        this.mHeroServiceContext = context;
        this.mHeroServiceBackgroundHandler = handler;
        this.mHeroServiceCallbackRef = atomicReference;
        this.mHeroServicePlayerPool = heroServicePlayerPool;
        this.mCacheManager = cacheManager;
        this.mExperimentationSettings = map;
        this.mHandlerThread = handlerThread;
        this.mHandler = new Handler(this.mHandlerThread.getLooper(), this);
        this.mRewindableVideoMode = new RewindableVideoMode();
        this.mIsAppScrolling = atomicBoolean;
        this.mHandler.post(new Runnable() { // from class: com.facebook.video.heroplayer.service.HeroServicePlayer.1
            @Override // java.lang.Runnable
            public final void run() {
                HeroServicePlayer heroServicePlayer = HeroServicePlayer.this;
                VideoPlayRequest videoPlayRequest2 = videoPlayRequest;
                boolean z2 = false;
                heroServicePlayer.verboseDebug("Create new ExoPlayer", new Object[0]);
                UnstallBufferSetting unstallBufferSetting = heroServicePlayer.mHeroPlayerSetting.unstallBufferSetting;
                LiveJumpRateLimiter liveJumpRateLimiter = new LiveJumpRateLimiter();
                LiveLowLatencyDecisions liveLowLatencyDecisions = new LiveLowLatencyDecisions(-9223372036854775807L, -9223372036854775807L, -9223372036854775807L, -9223372036854775807L, liveJumpRateLimiter);
                if (videoPlayRequest2 != null && videoPlayRequest2.mStreamLatencyToggle == 1) {
                    z2 = true;
                }
                heroServicePlayer.mLatencyInfo = new LatencyInfo(z2);
                ServiceEventCallbackImpl serviceEventCallbackImpl = new ServiceEventCallbackImpl(videoPlayRequest2.mVideoSource.mVideoId, heroServicePlayer.mHeroServiceCallbackRef, heroServicePlayer.mHeroDependencies.heroPlayerSetting.mEventLogSetting, heroServicePlayer.mHeroDependencies.abrInstrumentationHelper);
                new HeroDebugEventLogger();
                HashMap map2 = new HashMap();
                if (videoPlayRequest2.mSessionId != null && !videoPlayRequest2.mSessionId.isEmpty()) {
                    map2.put("session_id", videoPlayRequest2.mSessionId + "_" + Long.toString(SystemClock.elapsedRealtime()));
                }
                if (videoPlayRequest2.mVideoSource != null && videoPlayRequest2.mVideoSource.mVideoId != null) {
                    map2.put("asset_id", videoPlayRequest2.mVideoSource.mVideoId);
                }
                if (videoPlayRequest2.mVideoSource != null) {
                    VideoSource.VideoType.isDashLive(videoPlayRequest2.mVideoSource.mVideoType);
                }
                heroServicePlayer.mDebugEventLogger = new DebugEventLoggerImpl();
                if (heroServicePlayer.mTraceLogger == null && heroServicePlayer.mHeroPlayerSetting.tslogSettings.enableTslog) {
                    heroServicePlayer.mTraceLogger = new HeroTraceLogger();
                }
                heroServicePlayer.mLiveLatencySelector = new LiveLatencySelector(heroServicePlayer.mHandler, heroServicePlayer.mHeroPlayerSetting, videoPlayRequest2, heroServicePlayer.mHeroDependencies, serviceEventCallbackImpl, heroServicePlayer.mDebugEventLogger);
                heroServicePlayer.mExoPlayer = new HeroExoPlayer2(heroServicePlayer, heroServicePlayer.mHeroDependencies, unstallBufferSetting, heroServicePlayer.mHeroServiceContext, heroServicePlayer.mHeroServiceBackgroundHandler, heroServicePlayer.mHeroServiceCallbackRef, heroServicePlayer.mCacheManager, heroServicePlayer.mExperimentationSettings, videoPlayRequest2, heroServicePlayer.mIsInWarmUp, heroServicePlayer.mBeforePlayed, heroServicePlayer.mFirstPlayback, heroServicePlayer.mLiveManifestEventListener, liveLowLatencyDecisions, heroServicePlayer.mLatencyInfo, serviceEventCallbackImpl, heroServicePlayer.mDebugEventLogger, heroServicePlayer.mTraceLogger, heroServicePlayer.mLiveLatencySelector);
                heroServicePlayer.mExoPlayerListener = heroServicePlayer.new ExoPlayerListener();
                heroServicePlayer.mExoPlayer.addListener(heroServicePlayer.mExoPlayerListener);
                heroServicePlayer.mLiveLatencyManager = new LiveLatencyManager(heroServicePlayer.mHeroPlayerSetting, heroServicePlayer.mExoPlayer, heroServicePlayer.mRewindableVideoMode, videoPlayRequest2, liveLowLatencyDecisions, liveJumpRateLimiter, heroServicePlayer.mHeroDependencies, heroServicePlayer.mServicePlayerCallback, heroServicePlayer.mLiveLatencySelector, heroServicePlayer.mTraceLogger, heroServicePlayer.mDebugEventLogger);
                heroServicePlayer.mLiveLatencyManager.setBandwidthMeter(heroServicePlayer.mExoPlayer.getBandwidthMeter());
                if (heroServicePlayer.mLiveLatencySelector != null) {
                    heroServicePlayer.mLiveLatencySelector.bandwidthMeter = heroServicePlayer.mExoPlayer.getBandwidthMeter();
                }
                heroServicePlayer.mHeroDynamicMinRebufferController = new HeroDynamicMinRebufferController(heroServicePlayer.mHeroPlayerSetting, heroServicePlayer.mExoPlayer, videoPlayRequest2);
            }
        });
    }

    final void setServicePlayerListener(HeroServicePlayerListener heroServicePlayerListener) {
        this.mServicePlayerCallback.setListener(heroServicePlayerListener);
    }

    public final void setDecoderName(boolean z, String str) {
        if (z) {
            this.mVideoDecoderName = str;
        } else {
            this.mAudioDecoderName = str;
        }
    }

    @Override // com.facebook.video.heroplayer.service.HeroServicePlayerInterface
    public final long getLastPresentationTimeUs() {
        HeroExoPlayer2 heroExoPlayer2 = this.mExoPlayer;
        if (heroExoPlayer2 == null || !(heroExoPlayer2.mRenderers[0] instanceof FrameReleaser)) {
            return -1L;
        }
        return ((FrameReleaser) heroExoPlayer2.mRenderers[0]).getLastPresentationTimeUs();
    }

    @Override // com.facebook.video.heroplayer.service.HeroServicePlayerInterface
    public final long getCurrentEpochTimePositionMs() {
        HeroExoPlayer2 heroExoPlayer2 = this.mExoPlayer;
        if (heroExoPlayer2 == null || !heroExoPlayer2.isVrVideo()) {
            return -1L;
        }
        HeroExo2VrHelper heroExo2VrHelper = heroExoPlayer2.mHeroExo2VrHelper;
        ExoPlayer exoPlayer = heroExo2VrHelper.mHeroVrPlayer.mExoPlayer;
        long currentPosition = exoPlayer.getCurrentPosition();
        Timeline currentTimeline = exoPlayer.getCurrentTimeline();
        if (currentPosition <= 0 || currentTimeline.isEmpty()) {
            return currentPosition;
        }
        currentTimeline.getPeriod(exoPlayer.getCurrentPeriodIndex(), heroExo2VrHelper.timelinePeriod, false);
        long jUsToMs = currentPosition - com.google.android.exoplayer2.util.Util.usToMs(heroExo2VrHelper.timelinePeriod.positionInWindowUs);
        Object currentManifest = exoPlayer.getCurrentManifest();
        DashManifest dashManifest = currentManifest instanceof DashManifest ? (DashManifest) currentManifest : null;
        return (dashManifest == null || dashManifest.publishTimeMs == -9223372036854775807L) ? jUsToMs : jUsToMs + dashManifest.publishTimeMs;
    }

    public final void prepare(VideoPlayRequest videoPlayRequest) {
        verboseDebug("Prepare: %s", videoPlayRequest.mVideoSource);
        this.mServicePlayerCallback.onPerfEvents(videoPlayRequest.mVideoSource.mVideoId, "prepare_player_start");
        this.mBeforePlayed.set(true);
        sendMessage(this.mHandler.obtainMessage(1, new Object[]{videoPlayRequest}));
    }

    @Override // com.facebook.video.heroplayer.service.HeroServicePlayerInterface
    public final void prepareAndMayPlay(VideoPlayRequest videoPlayRequest, boolean z, float f, boolean z2, boolean z3) {
        setVolume(f);
        prepare(videoPlayRequest);
        setLooping(z2);
        if (z) {
            play(-1L, z3);
        } else {
            pause(false);
        }
    }

    @Override // com.facebook.video.heroplayer.service.HeroServicePlayerInterface
    public final void play(long j, boolean z) {
        verboseDebug("Play", new Object[0]);
        this.mBeforePlayed.set(false);
        this.mFirstPlayback.compareAndSet(false, z);
        sendMessage(this.mHandler.obtainMessage(2, new Object[]{Long.valueOf(j)}));
    }

    @Override // com.facebook.video.heroplayer.service.HeroServicePlayerInterface
    public final void pause(boolean z, String str) {
        verboseDebug("Pause: finishPlayback=%b", Boolean.valueOf(z));
        this.mPausingInProgress = true;
        sendMessage(this.mHandler.obtainMessage(3, new Object[]{Boolean.valueOf(z), str}));
    }

    private void pause(boolean z) {
        verboseDebug("Pause: finishPlayback=%b", Boolean.valueOf(z));
        this.mPausingInProgress = true;
        sendMessage(this.mHandler.obtainMessage(3, new Object[]{Boolean.valueOf(z), null}));
    }

    @Override // com.facebook.video.heroplayer.service.HeroServicePlayerInterface
    public final void reset() {
        verboseDebug("Reset", new Object[0]);
        sendMessage(this.mHandler.obtainMessage(11));
    }

    @Override // com.facebook.video.heroplayer.service.HeroServicePlayerInterface
    public final void pauseAndMoveToWarmup(boolean z) {
        verboseDebug("moveToWarmup", new Object[0]);
        sendMessage(this.mHandler.obtainMessage(42, Boolean.valueOf(z)));
    }

    @Override // com.facebook.video.heroplayer.service.HeroServicePlayerInterface
    public final void seekTo(long j, long j2, boolean z) {
        verboseDebug("Seek to %d", Long.valueOf(j));
        Handler handler = this.mHandler;
        long[] jArr = new long[3];
        jArr[0] = j;
        jArr[1] = j2;
        jArr[2] = z ? 1L : 0L;
        sendMessage(handler.obtainMessage(4, jArr));
    }

    @Override // com.facebook.video.heroplayer.service.HeroServicePlayerInterface
    public final void preSeekTo(long j) {
        verboseDebug("preSeekTo %d", Long.valueOf(j));
        sendMessage(this.mHandler.obtainMessage(26, Long.valueOf(j)));
    }

    @Override // com.facebook.video.heroplayer.service.HeroServicePlayerInterface
    public final void retry() {
        verboseDebug("retry", new Object[0]);
        sendMessage(this.mHandler.obtainMessage(28));
    }

    @Override // com.facebook.video.heroplayer.service.HeroServicePlayerInterface
    public final void setRewindableVideoMode(boolean z) {
        verboseDebug("Set rewindableVideoMode: %d", Integer.valueOf(z ? 1 : 0));
        sendMessage(this.mHandler.obtainMessage(22, Boolean.valueOf(z)));
    }

    @Override // com.facebook.video.heroplayer.service.HeroServicePlayerInterface
    public final void setAudioUsage(int i) {
        int i2 = 0;
        verboseDebug("Set audioUsage: %d", Integer.valueOf(i));
        if (i == 0) {
            i2 = 1;
        } else if (i != 1 && i == 2) {
            i2 = 2;
        }
        sendMessage(this.mHandler.obtainMessage(23, Integer.valueOf(i2)));
    }

    @Override // com.facebook.video.heroplayer.service.HeroServicePlayerInterface
    public final void setRelativePosition(long j) {
        verboseDebug("Set relative position to %d", Long.valueOf(j));
        sendMessage(this.mHandler.obtainMessage(16, Long.valueOf(j)));
    }

    @Override // com.facebook.video.heroplayer.service.HeroServicePlayerInterface
    public final void setVolume(float f) {
        verboseDebug("Set volume", new Object[0]);
        sendMessage(this.mHandler.obtainMessage(5, Float.valueOf(f)));
    }

    @Override // com.facebook.video.heroplayer.service.HeroServicePlayerInterface
    public final void setPlaybackSpeed(float f) {
        verboseDebug("Set playback speed", new Object[0]);
        sendMessage(this.mHandler.obtainMessage(27, Float.valueOf(f)));
    }

    @Override // com.facebook.video.heroplayer.service.HeroServicePlayerInterface
    public final void setLiveLowLatencyOptimization(boolean z) {
        verboseDebug("Enable live low latency optimization", new Object[0]);
        sendMessage(this.mHandler.obtainMessage(30, Boolean.valueOf(z)));
    }

    @Override // com.facebook.video.heroplayer.service.HeroServicePlayerInterface
    public final void setStreamLatencyMode(int i) {
        verboseDebug("Enable stream latency toggle", new Object[0]);
        sendMessage(this.mHandler.obtainMessage(31, Integer.valueOf(i)));
    }

    @Override // com.facebook.video.heroplayer.service.HeroServicePlayerInterface
    public final void convertStereoToMono(boolean z) {
        verboseDebug("convertStereoToMono", new Object[0]);
        sendMessage(this.mHandler.obtainMessage(32, Boolean.valueOf(z)));
    }

    @Override // com.facebook.video.heroplayer.service.HeroServicePlayerInterface
    public final void setLooping(boolean z) {
        verboseDebug("Set Looping", new Object[0]);
        sendMessage(this.mHandler.obtainMessage(18, Boolean.valueOf(z)));
    }

    @Override // com.facebook.video.heroplayer.service.HeroServicePlayerInterface
    public final void setSurface(Surface surface) {
        verboseDebug("Set surface", new Object[0]);
        sendMessage(this.mHandler.obtainMessage(6, surface));
    }

    @Override // com.facebook.video.heroplayer.service.HeroServicePlayerInterface
    public final Surface getSurface() {
        return this.mSurface;
    }

    @Override // com.facebook.video.heroplayer.service.HeroServicePlayerInterface
    public final void releaseSurface(ResultReceiver resultReceiver) {
        verboseDebug("Release surface", new Object[0]);
        sendMessage(this.mHandler.obtainMessage(7, resultReceiver));
    }

    @Override // com.facebook.video.heroplayer.service.HeroServicePlayerInterface
    public final void enableVideoTrack(boolean z) {
        verboseDebug("Enable Video Track", new Object[0]);
        sendMessage(this.mHandler.obtainMessage(29, Boolean.valueOf(z)));
    }

    public final void enableTextTrack(boolean z) {
        verboseDebug("Enabling Text Track: false", new Object[0]);
        sendMessage(this.mHandler.obtainMessage(34, Boolean.FALSE));
    }

    public final void setCaptionsState(CaptionsState captionsState) {
        sendMessage(this.mHandler.obtainMessage(37, new CaptionsState(captionsState.availableTextLanguages, captionsState.selectedTextLanguage, captionsState.isEnabled)));
    }

    @Override // com.facebook.video.heroplayer.service.HeroServicePlayerInterface
    public final void onBeforeRender(long j) {
        verboseDebug("onBeforeRender", new Object[0]);
        sendMessage(this.mHandler.obtainMessage(35, Long.valueOf(j)));
    }

    @Override // com.facebook.video.heroplayer.service.HeroServicePlayerInterface
    public final void onRender(boolean z) {
        verboseDebug("onRender", new Object[0]);
        sendMessage(this.mHandler.obtainMessage(36, Boolean.valueOf(z)));
    }

    @Override // com.facebook.video.heroplayer.service.HeroServicePlayerInterface
    public final boolean selectSubtitle(String str) {
        boolean z;
        HeroExoPlayer2 heroExoPlayer2 = this.mExoPlayer;
        if (heroExoPlayer2 == null || !heroExoPlayer2.isVrVideo()) {
            return false;
        }
        HeroExo2VrHelper heroExo2VrHelper = heroExoPlayer2.mHeroExo2VrHelper;
        if (heroExo2VrHelper.trackSelectorManager == null) {
            return false;
        }
        OculusTrackSelectorManager oculusTrackSelectorManager = heroExo2VrHelper.trackSelectorManager;
        if (oculusTrackSelectorManager.trackSelector == null || oculusTrackSelectorManager.trackSelector.currentMappedTrackInfo == null || oculusTrackSelectorManager.subtitleRendererIdx == -1) {
            z = false;
        } else {
            z = str == null;
            if (z || !oculusTrackSelectorManager.subtitleTrackInfo.containsKey(str)) {
                oculusTrackSelectorManager.trackSelector.setRendererDisabled(oculusTrackSelectorManager.subtitleRendererIdx, true);
            } else {
                MappingTrackSelector.MappedTrackInfo mappedTrackInfo = oculusTrackSelectorManager.trackSelector.currentMappedTrackInfo;
                Pair<Integer, Integer> pair = oculusTrackSelectorManager.subtitleTrackInfo.get(str);
                oculusTrackSelectorManager.trackSelector.setSelectionOverride(oculusTrackSelectorManager.subtitleRendererIdx, mappedTrackInfo.rendererTrackGroups[oculusTrackSelectorManager.subtitleRendererIdx], new DefaultTrackSelector.SelectionOverride(((Integer) pair.first).intValue(), ((Integer) pair.second).intValue()));
                oculusTrackSelectorManager.trackSelector.setRendererDisabled(oculusTrackSelectorManager.subtitleRendererIdx, false);
                z = true;
            }
        }
        return z;
    }

    @Override // com.facebook.video.heroplayer.service.HeroServicePlayerInterface
    public final boolean selectVrVideoTrack(String str) {
        boolean z;
        HeroExoPlayer2 heroExoPlayer2 = this.mExoPlayer;
        if (heroExoPlayer2 == null || !heroExoPlayer2.isVrVideo()) {
            return false;
        }
        HeroExo2VrHelper heroExo2VrHelper = heroExoPlayer2.mHeroExo2VrHelper;
        if (heroExo2VrHelper.trackSelectorManager == null) {
            return false;
        }
        OculusTrackSelectorManager oculusTrackSelectorManager = heroExo2VrHelper.trackSelectorManager;
        if (oculusTrackSelectorManager.trackSelector == null || oculusTrackSelectorManager.trackSelector.currentMappedTrackInfo == null || oculusTrackSelectorManager.videoRendererIdx == -1) {
            z = false;
        } else if (!oculusTrackSelectorManager.useSmoothTrackSelectionOverride) {
            if (TextUtils.isEmpty(str)) {
                OculusTrackSelector oculusTrackSelector = oculusTrackSelectorManager.trackSelector;
                int i = oculusTrackSelectorManager.videoRendererIdx;
                DefaultTrackSelector.ParametersBuilder parametersBuilderBuildUpon = oculusTrackSelector.getParameters().buildUpon();
                Map<TrackGroupArray, DefaultTrackSelector.SelectionOverride> map = parametersBuilderBuildUpon.selectionOverrides.get(i);
                if (map != null && !map.isEmpty()) {
                    parametersBuilderBuildUpon.selectionOverrides.remove(i);
                }
                oculusTrackSelector.setParameters(parametersBuilderBuildUpon);
            } else {
                if (oculusTrackSelectorManager.videoTrackInfo.containsKey(str)) {
                    MappingTrackSelector.MappedTrackInfo mappedTrackInfo = oculusTrackSelectorManager.trackSelector.currentMappedTrackInfo;
                    Pair<Integer, Integer> pair = oculusTrackSelectorManager.videoTrackInfo.get(str);
                    oculusTrackSelectorManager.trackSelector.setSelectionOverride(oculusTrackSelectorManager.videoRendererIdx, mappedTrackInfo.rendererTrackGroups[oculusTrackSelectorManager.videoRendererIdx], new DefaultTrackSelector.SelectionOverride(((Integer) pair.first).intValue(), ((Integer) pair.second).intValue()));
                }
                z = false;
            }
            z = true;
        } else {
            if (TextUtils.isEmpty(str)) {
                oculusTrackSelectorManager.isSelectionOverrideActive = false;
            } else {
                if (oculusTrackSelectorManager.videoTrackInfo.containsKey(str)) {
                    oculusTrackSelectorManager.isSelectionOverrideActive = true;
                    oculusTrackSelectorManager.selectedVideoFormatId = str;
                }
                z = false;
            }
            z = true;
        }
        return z;
    }

    private long retrieveCurrentPosition() {
        verboseDebug("Retrieve service player current position", new Object[0]);
        if (this.mExoPlayer == null) {
            return 0L;
        }
        if (Util.StreamingFormat.isLive(this.mStreamingFormat)) {
            return this.mExoPlayer.getRelativeCurrentPosition();
        }
        return this.mExoPlayer.getCurrentPosition();
    }

    private long retrieveCurrentPositionNonRelative() {
        if (this.mExoPlayer == null) {
            return 0L;
        }
        return this.mExoPlayer.getCurrentPosition();
    }

    public final synchronized void release(boolean z) {
        verboseDebug("Release player", new Object[0]);
        if (this.mReleased) {
            verboseDebug("Player already released", new Object[0]);
        } else {
            sendMessage(this.mHandler.obtainMessage(8));
            this.mServicePlayerCallback.onRelease(z);
        }
    }

    @Override // com.facebook.video.heroplayer.service.HeroServicePlayerInterface
    public final synchronized void stop() {
        verboseDebug("Stop player", new Object[0]);
        sendMessage(this.mHandler.obtainMessage(41));
    }

    @SuppressLint({"NULL_DEREFERENCE"})
    private UnstallBufferSetting getCurrentUnstallBufferSetting() {
        NetworkAwareSettings networkAwareSettings;
        UnstallBufferSetting unstallBufferSetting;
        HeroPlayerSetting heroPlayerSetting = this.mHeroPlayerSetting;
        if (heroPlayerSetting.useNetworkAwareSettingsForUnstallBuffer && (networkAwareSettings = this.mNetworkAwareSettingsRef.get()) != null) {
            if (this.mVideoPlayRequest != null && this.mVideoPlayRequest.isDashLive()) {
                unstallBufferSetting = new UnstallBufferSetting(networkAwareSettings.getLiveMinBufferMs(), networkAwareSettings.getLiveMinRebufferMs());
            } else if (this.mVideoPlayRequest != null && "fb_stories".equalsIgnoreCase(this.mVideoPlayRequest.mVideoSource.mPlayOrigin) && !heroPlayerSetting.disableStoriesCustomizedUnstallBuffer) {
                unstallBufferSetting = new UnstallBufferSetting(networkAwareSettings.getFbstoriesMinBufferMs(), networkAwareSettings.getFbstoriesMinRebufferMs());
            } else {
                unstallBufferSetting = new UnstallBufferSetting(networkAwareSettings.getMinBufferMs(), networkAwareSettings.getMinRebufferMs());
            }
            if (unstallBufferSetting.isValid()) {
                return unstallBufferSetting;
            }
        }
        if (this.mVideoPlayRequest != null && this.mVideoPlayRequest.isDashLive()) {
            UnstallBufferSetting unstallBufferSetting2 = heroPlayerSetting.unstallBufferSettingLive;
            if (unstallBufferSetting2.isValid()) {
                return unstallBufferSetting2;
            }
        }
        return heroPlayerSetting.unstallBufferSetting;
    }

    @Override // com.facebook.video.heroplayer.service.HeroServicePlayerInterface
    public final long getId() {
        return this.mId;
    }

    @Override // com.facebook.video.heroplayer.service.HeroServicePlayerInterface
    public final VideoPlayRequest getVideoPlayRequest() {
        return this.mVideoPlayRequest;
    }

    public final DashCustomQualitySelector getCustomQualitySelector() {
        return this.mExoPlayer.mHeroExoPlayer2Helper.getDashCustomEvaluator();
    }

    public void verboseDebug(String str, Object... objArr) {
        HeroLogger.verboseDebug("HeroServicePlayer", this, str, objArr);
    }

    private DashManifest getDashManifest() {
        HeroExoPlayer2 heroExoPlayer2 = this.mExoPlayer;
        if (heroExoPlayer2 == null) {
            return null;
        }
        return heroExoPlayer2.mInlineDashManifest;
    }

    void prepareExoPlayerIfNotYet() {
        if (this.mExo2MediaSourceBuilt && this.mPlayerNeedsPrepare) {
            this.mServicePlayerCallback.onPerfEvents(getVideoId() == null ? "null" : getVideoId(), "buffering_start");
            verboseDebug("Call ExoPlayer.prepare()", new Object[0]);
            this.mExoPlayer.prepare();
            if (this.mVolume <= 0.0f) {
                updateAudioTrack(false);
            }
            if (this.mVideoPlayRequest != null && this.mVideoPlayRequest.mDisableVideoTrackBeforePlay) {
                enableVideoTrackInternal(false);
            }
            if (this.mVideoPlayRequest != null && this.mVideoPlayRequest.mIsHuddleAudioRequest && this.mVideoPlayRequest.isDashLive()) {
                disableVideoTrackIfNeeded();
            }
            if (this.mHeroPlayerSetting.forceStereoToMonoConversion) {
                convertStereoToMono(true);
            }
            setWifiLockIfNeeded();
            this.mPlayerNeedsPrepare = false;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:17:0x0050  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void pauseInternal(boolean r11, java.lang.String r12) {
        /*
            r10 = this;
            r0 = 1
            java.lang.Object[] r1 = new java.lang.Object[r0]
            java.lang.Boolean r2 = java.lang.Boolean.valueOf(r11)
            r3 = 0
            r1[r3] = r2
            java.lang.String r2 = "pauseInternal %b"
            r10.verboseDebug(r2, r1)
            r10.mShouldSendPlayAfterSeek = r3
            r10.mFinishPlaybackOnPause = r11
            com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2 r11 = r10.mExoPlayer
            r11.setPlayWhenReady(r3)
            com.facebook.video.heroplayer.setting.HeroPlayerSetting r11 = r10.mHeroPlayerSetting
            boolean r11 = r11.enableVodPausedLoading
            if (r11 == 0) goto L64
            com.facebook.video.heroplayer.common.Util$StreamingFormat r11 = r10.mStreamingFormat
            boolean r11 = com.facebook.video.heroplayer.common.Util.StreamingFormat.isLive(r11)
            if (r11 != 0) goto L64
            boolean r11 = android.text.TextUtils.isEmpty(r12)
            if (r11 != 0) goto L64
            java.lang.String r11 = "user_initiated"
            boolean r11 = r11.equals(r12)
            if (r11 == 0) goto L64
            com.facebook.video.heroplayer.ipc.VideoPlayRequest r11 = r10.mVideoPlayRequest
            if (r11 == 0) goto L50
            com.facebook.video.heroplayer.ipc.VideoPlayRequest r11 = r10.mVideoPlayRequest
            com.facebook.video.heroplayer.ipc.VideoSource r11 = r11.mVideoSource
            java.lang.String r11 = r11.mPlayOrigin
            boolean r1 = android.text.TextUtils.isEmpty(r11)
            if (r1 != 0) goto L50
            com.facebook.video.heroplayer.setting.HeroPlayerSetting r1 = r10.mHeroPlayerSetting
            java.lang.String r1 = r1.playerOriginPausedLoadingBlackList
            boolean r11 = r1.contains(r11)
            if (r11 != 0) goto L50
            r11 = 1
            goto L51
        L50:
            r11 = 0
        L51:
            if (r11 == 0) goto L64
            com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2 r11 = r10.mExoPlayer
            com.facebook.video.heroplayer.setting.HeroPlayerSetting r1 = r10.mHeroPlayerSetting
            int r1 = r1.maxBufferToDownloadInPausedLoadingMs
            long r1 = (long) r1
            com.facebook.video.heroplayer.setting.HeroPlayerSetting r4 = r10.mHeroPlayerSetting
            int r4 = r4.maxTimeAllowedSpentInPausedLoadingMs
            long r4 = (long) r4
            com.google.android.exoplayer2.LoadControl r11 = r11.mLoadControl
            r11.setPausedLoading(r1, r4)
        L64:
            com.facebook.video.heroplayer.setting.HeroPlayerSetting r11 = r10.mHeroPlayerSetting
            boolean r11 = r11.enablePauseNow
            if (r11 == 0) goto L76
            r5 = 0
            int r6 = r10.mLastPlaybackState
            long r7 = android.os.SystemClock.elapsedRealtime()
            r9 = 0
            r4 = r10
            r4.onPlayerStateChangedInternal(r5, r6, r7, r9)
        L76:
            if (r12 == 0) goto Lb2
            boolean r11 = android.text.TextUtils.isEmpty(r12)
            if (r11 != 0) goto Lb2
            java.lang.String r11 = "short_form_video_invisible"
            boolean r11 = r12.equals(r11)
            if (r11 == 0) goto Lb2
            com.facebook.video.heroplayer.setting.HeroPlayerSetting r11 = r10.mHeroPlayerSetting
            boolean r11 = r11.disableVideoTrackForInVisibleVDD
            if (r11 == 0) goto Lb2
            com.facebook.video.heroplayer.ipc.VideoPlayRequest r11 = r10.mVideoPlayRequest
            if (r11 == 0) goto L9e
            com.facebook.video.heroplayer.ipc.VideoSource r12 = r11.mVideoSource
            if (r12 == 0) goto L9e
            com.facebook.video.heroplayer.ipc.VideoSource r11 = r11.mVideoSource
            boolean r11 = r11.isAv1()
            if (r11 == 0) goto L9e
            r11 = 1
            goto L9f
        L9e:
            r11 = 0
        L9f:
            com.facebook.video.heroplayer.setting.HeroPlayerSetting r12 = r10.mHeroPlayerSetting
            boolean r12 = r12.shouldDisableAV1VideoTrackOnlyforVDD
            if (r12 == 0) goto Laa
            if (r11 == 0) goto La8
            goto Laa
        La8:
            r11 = 0
            goto Lab
        Laa:
            r11 = 1
        Lab:
            if (r11 == 0) goto Lb2
            r10.enableVideoTrackInternal(r3)
            r10.mIsVideoTrackDisabled = r0
        Lb2:
            r10.mPausingInProgress = r3
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.video.heroplayer.service.HeroServicePlayer.pauseInternal(boolean, java.lang.String):void");
    }

    private void resetInternal(boolean z) {
        verboseDebug("resetInternal", new Object[0]);
        if (this.mReleased) {
            this.mServicePlayerCallback.onWarn(VideoErrorDomain.EXOPLAYER2_UNEXPECTED.name(), VideoErrorCode.RESET_INTERNAL_REQUESTED_AFTER_RELEASED.name(), "resetInternal requested after released");
        }
        pauseInternal(false, null);
        if (!this.mHeroPlayerSetting.enablePauseNow) {
            onPlayerStateChangedInternal(false, this.mLastPlaybackState, SystemClock.elapsedRealtime(), false);
        }
        Surface surface = this.mSurface;
        if (this.mHeroPlayerSetting.releaseSurfaceInServicePlayerReset) {
            releaseSurfaceInternal();
        }
        this.mSurface = surface;
        this.mExoPlayer.stop(true);
        this.mExoPlayer.setRelativePosition(0L);
        resetMembersToReuse();
        this.mExoPlayer.addListener(this.mExoPlayerListener);
        if (z) {
            this.mHandler.removeMessages(9);
        }
    }

    private void checkLastAudioTrackUpdateTime() {
        long jElapsedRealtime = SystemClock.elapsedRealtime();
        if (jElapsedRealtime - this.mLastAudioTrackUpdateTime < 100) {
            Object[] objArr = new Object[2];
            objArr[0] = this.mVideoPlayRequest != null ? this.mVideoPlayRequest.mVideoSource.mPlayOrigin : "";
            objArr[1] = this.mVideoPlayRequest != null ? this.mVideoPlayRequest.mVideoSource.mPlaySubOrigin : "";
            this.mServicePlayerCallback.onWarn(VideoErrorDomain.AUDIO.name(), VideoErrorCode.AUDIO_TRACK_UPDATED_TOO_FREQUENTLY.name(), String.format("audio track is updated again in 100ms in origin: %s, subOrigin: %s. ", objArr));
        }
        this.mLastAudioTrackUpdateTime = jElapsedRealtime;
    }

    private void updateAudioTrack(boolean z) {
        if (this.mVideoPlayRequest == null || !this.mVideoPlayRequest.mEnableLazyAudioLoading) {
            return;
        }
        VideoSource.VideoType videoType = this.mVideoPlayRequest.mVideoSource.mVideoType;
        if (this.mExoPlayer.getSelectedTrack(1) == -1 && z) {
            HeroLogger.verboseDebug(this, "Enable audio track", new Object[0]);
            this.mExoPlayer.setSelectedTrack(1, 0);
            checkLastAudioTrackUpdateTime();
        } else {
            if (this.mExoPlayer.getSelectedTrack(1) == -1 || z) {
                return;
            }
            if (videoType == VideoSource.VideoType.DASH_VOD || (videoType == VideoSource.VideoType.PROGRESSIVE && this.mHeroPlayerSetting.enableLazyAudioLoadForProgressive)) {
                HeroLogger.verboseDebug(this, "Disable audio track", new Object[0]);
                this.mExoPlayer.setSelectedTrack(1, -1);
                checkLastAudioTrackUpdateTime();
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void setVolumeInternal(float f) {
        verboseDebug("setVolumeInternal to: %d (x100)", Integer.valueOf((int) (100.0f * f)));
        this.mVolume = f;
        if (f > 0.0f && !this.mAudioTrackDisabled) {
            updateAudioTrack(true);
        }
        HeroExoPlayer2 heroExoPlayer2 = this.mExoPlayer;
        if (heroExoPlayer2.isVrVideo()) {
            for (Renderer renderer : heroExoPlayer2.mRenderers) {
                if (renderer.getTrackType() == 1) {
                    heroExoPlayer2.mExoPlayer.sendMessages(new ExoPlayer.ExoPlayerMessage(renderer, 2, Float.valueOf(f)));
                }
            }
        }
        heroExoPlayer2.mExoPlayer.createMessage(heroExoPlayer2.mRenderers[1]).setType(2).setPayload(Float.valueOf(f)).send();
    }

    void setPlaybackSpeedInternal(float f) {
        verboseDebug("setPlaybackSpeedInternal to: %d (x100)", Integer.valueOf((int) (100.0f * f)));
        this.mPlaybackSpeed = f;
        HeroExoPlayer2 heroExoPlayer2 = this.mExoPlayer;
        PlaybackParameters playbackParameters = heroExoPlayer2.mLastPlaybackParameter;
        PlaybackParameters playbackParameters2 = new PlaybackParameters(f, playbackParameters.pitch, playbackParameters.skipSilence, playbackParameters.shouldConvertStereoToMono);
        heroExoPlayer2.mExoPlayer.setPlaybackParameters(playbackParameters2);
        heroExoPlayer2.mLastPlaybackParameter = playbackParameters2;
    }

    void setAudioUsageInternal(int i) {
        verboseDebug("setAudioUsageInternal: %d", Integer.valueOf(i));
        this.mAudioUsage = i;
        HeroExoPlayer2 heroExoPlayer2 = this.mExoPlayer;
        AudioAttributes.Builder builder = new AudioAttributes.Builder();
        builder.usage = i;
        heroExoPlayer2.mExoPlayer.createMessage(heroExoPlayer2.mRenderers[1]).setType(3).setPayload(builder.build()).send();
    }

    private void enableVideoTrackInternal(boolean z) {
        verboseDebug("enableVideoTrackInternal", new Object[0]);
        if (this.mExoPlayer.getSelectedTrack(0) == -1 && z) {
            HeroLogger.verboseDebug(this, "Enable video track", new Object[0]);
            this.mExoPlayer.setSelectedTrack(0, 0);
        } else {
            if (this.mExoPlayer.getSelectedTrack(0) == -1 || z) {
                return;
            }
            HeroLogger.verboseDebug(this, "Disable video track", new Object[0]);
            this.mExoPlayer.setSelectedTrack(0, -1);
        }
    }

    private void disableVideoTrackIfNeeded() {
        DashManifest dashManifest = getDashManifest();
        if (dashManifest == null || this.mExoPlayer.isCaptionEnabled(dashManifest)) {
            return;
        }
        enableVideoTrackInternal(false);
    }

    private void releaseSurfaceInternal() {
        resetSurface();
        sendSurfaceToExoPlayer(null, true);
    }

    private void resetSurface() {
        this.mSurfaceDrawn = null;
        this.mLastSurfaceSet = null;
        this.mSurface = null;
        this.mStartedPlayingWithoutSurfaceTime = -1L;
        this.mBlackScreenDurationMs = -1L;
    }

    private void resetMembersToReuse() {
        this.mVideoPlayRequest = null;
        this.mExo2MediaSourceBuilt = false;
        this.mStreamingFormat = Util.StreamingFormat.PROGRESSIVE_DOWNLOAD;
        this.mIsPrepared = false;
        this.mIsFailoverError = false;
        this.mStartedPlaying = false;
        this.mIsVisuallyPlaying = false;
        this.mLooping = false;
        this.mVolume = 0.0f;
        this.mPlaybackSpeed = 1.0f;
        this.mAudioUsage = 1;
        this.mLastPlayWhenReady = false;
        this.mLastPlaybackState = 1;
        this.mCheckPlayerStateIntervalMs = 10;
        this.mBufferingStartMs = -1L;
        this.mBufferingStartDueToAudio = false;
        this.mPlayerNeedsPrepare = false;
        this.mNumDashStreams = 0;
        this.mNumDashAudioStreams = 0;
        this.mExecutedSeekRequestSeqNum = 0L;
        this.mLastPlayerState = new ServicePlayerState();
        this.mLastLiveState = LiveState.ZERO;
        this.mExoPlayer.clearAllListeners();
        this.mIsTemplatedManifest = false;
        this.mIsFBMS = false;
        this.mShouldSendPlayAfterSeek = false;
        this.mBeforePlayed.set(true);
        this.mFinishPlaybackOnPause = false;
        this.mDurationMs = -1L;
        this.mDecoderCounters = null;
        this.mLastError = "";
        this.mLastRetryApproach = null;
        this.mPausingInProgress = false;
        this.mExoPlayer.resetMembers();
        if (this.mHeroPlayerSetting.improveLooping) {
            this.mExoPlayer.mExoPlayer.setRepeatMode(0);
        }
    }

    private void retryInternal(boolean z) {
        verboseDebug("retryInternal", new Object[0]);
        if (z && this.mExoPlayer.getPlaybackState() != 1) {
            verboseDebug("Stopping non idle exoplayer", new Object[0]);
            this.mExoPlayer.stop();
        }
        this.mExoPlayer.retry();
    }

    private synchronized void downgradePlaybackPriority(int i) {
        HandlerThread internalPlaybackThread;
        verboseDebug("downgradePlaybackPriority", new Object[0]);
        if (this.mExoPlayerOriginalPriority == null) {
            Integer numValueOf = null;
            if (this.mExoPlayer != null && (internalPlaybackThread = this.mExoPlayer.mExoPlayer.getInternalPlaybackThread()) != null) {
                numValueOf = Integer.valueOf(internalPlaybackThread.getThreadId());
            }
            if (numValueOf != null) {
                try {
                    this.mExoPlayerOriginalPriority = Integer.valueOf(Process.getThreadPriority(numValueOf.intValue()));
                    Process.setThreadPriority(numValueOf.intValue(), 19);
                } catch (IllegalArgumentException unused) {
                } catch (Exception unused2) {
                }
            }
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:66:0x015b  */
    /* JADX WARN: Removed duplicated region for block: B:67:0x0160  */
    /* JADX WARN: Type inference failed for: r5v37 */
    /* JADX WARN: Type inference failed for: r5v49 */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void onPlayerStateChangedInternal(boolean r36, int r37, long r38, boolean r40) {
        /*
            Method dump skipped, instructions count: 869
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.video.heroplayer.service.HeroServicePlayer.onPlayerStateChangedInternal(boolean, int, long, boolean):void");
    }

    private void setLocksStayAwake(boolean z) {
        WakeLockManager wakeLockManager = this.mWakeLockManager;
        if (wakeLockManager != null) {
            wakeLockManager.setStayAwake(z);
        }
        WifiLockManager wifiLockManager = this.mWifiLockManager;
        if (wifiLockManager != null) {
            wifiLockManager.setStayAwake(z);
            verboseDebug("Setting StayAwake on WifiLockManager to: %b", Boolean.valueOf(z));
        }
    }

    private void updateWakeAndWifiLock(int i) {
        if (this.mWakeLockManager == null && this.mWifiLockManager == null) {
            return;
        }
        if (i != 1) {
            if (i == 2 || i == 3) {
                setLocksStayAwake(this.mExoPlayer.getPlayWhenReady());
                return;
            } else if (i != 4) {
                throw new IllegalArgumentException("Invalid playbackState");
            }
        }
        setLocksStayAwake(false);
    }

    private void notifyBufferingStarted(ServicePlayerState servicePlayerState) {
        boolean z = this.mSurfaceDrawn != this.mLastSurfaceSet;
        this.mServicePlayerCallback.onBufferingStarted(servicePlayerState, this.mLastLiveState, z);
        this.mLiveLatencyManager.notifyBufferingStarted(servicePlayerState, this.mLastLiveState, z);
        this.mHeroDynamicMinRebufferController.notifyBufferingStarted();
        HeroGlobalStallMonitor.INSTANCE.notifyBufferingStarted();
    }

    private void reportLiveBroadcastInterruptIfNeeded() {
        boolean z = this.mLastLiveState.mStaleManifestCount >= this.mHeroPlayerSetting.staleManifestThresholdToShowInterruptUI;
        if (!this.mIsShowingLiveBroadcastError && z && this.mLastPlaybackState == 2) {
            this.mServicePlayerCallback.onLiveBroadcastInterruptStatusChanged(true);
            this.mIsShowingLiveBroadcastError = true;
        } else if (this.mIsShowingLiveBroadcastError) {
            if (!z || this.mLastPlaybackState == 3) {
                this.mServicePlayerCallback.onLiveBroadcastInterruptStatusChanged(false);
                this.mIsShowingLiveBroadcastError = false;
            }
        }
    }

    private void notifyBufferingStopped(ServicePlayerState servicePlayerState) {
        boolean z = this.mSurfaceDrawn != this.mLastSurfaceSet;
        this.mServicePlayerCallback.onBufferingStopped(servicePlayerState, z);
        this.mLiveLatencyManager.notifyBufferingStopped(servicePlayerState, this.mLastLiveState, z);
        this.mHeroDynamicMinRebufferController.notifyBufferingStopped();
    }

    private void handleStartedPlaying(ServicePlayerState servicePlayerState) {
        String str = this.mExoPlayer.getStartStallReason().value;
        if (str.equals(HeroExoUtil.StartStallReason.BUFFER_BELOW_THRESHOLD.value)) {
            str = str + ":" + getCurrentUnstallBufferSetting().minBufferMs;
        }
        boolean isAudioStall = this.mExoPlayer.getIsAudioStall();
        if (isAudioStall) {
            str = str + ":audio_stall";
            verboseDebug("handleStartedPlaying isAudioStall: %s %s", Boolean.valueOf(isAudioStall), String.valueOf(getVideoId()));
        }
        if (this.mLastRetryApproach != null) {
            if (str.length() > 0) {
                str = str + "; " + this.mLastRetryApproach;
            } else {
                str = this.mLastRetryApproach;
            }
            verboseDebug("handleStartedPlaying: %s %s", this.mLastRetryApproach, String.valueOf(getVideoId()));
        }
        this.mServicePlayerCallback.onStartedPlaying(servicePlayerState, this.mIsTemplatedManifest, this.mIsFBMS, str, this.mFbManifestIdentifier, servicePlayerState.mTimeMs - this.mRequestedPlayingTimeMs, this.mLastError, this.mLastRetryApproach, this.mVideoPlayRequest != null ? this.mVideoPlayRequest.mSessionId : "");
        this.mExoPlayer.handleStartedPlaying();
        this.mIsFailoverError = false;
        this.mLastError = "";
        this.mLastRetryApproach = null;
        mAudioTrackInitFailedSequentialCount = 0;
    }

    public void detectBlackScreen(boolean z) {
        if (this.mStartedPlayingWithoutSurfaceTime == -1 || !z) {
            return;
        }
        this.mBlackScreenDurationMs = SystemClock.elapsedRealtime() - this.mStartedPlayingWithoutSurfaceTime;
        HeroLogger.verboseDebug(this, "blackscreen detected for %d ms", Long.valueOf(this.mBlackScreenDurationMs));
        this.mStartedPlayingWithoutSurfaceTime = -1L;
    }

    private void maybeRefreshLiveStateInternal(LiveState liveState) {
        if (liveState.equals(this.mLastLiveState)) {
            return;
        }
        this.mLastLiveState = liveState;
        this.mServicePlayerCallback.onLiveStateUpdate(liveState);
        this.mLiveLatencyManager.notifyLiveStateChanged(liveState);
    }

    private void maybeUpdateCaptionsStateInternal(CaptionsState captionsState) {
        if (captionsState.equals(this.mLastCaptionsState)) {
            return;
        }
        this.mLastCaptionsState = captionsState;
    }

    private void maybeRefreshPlayerStateInternal(long j) {
        long jRetrieveCurrentPosition;
        ServicePlayerState playerState = getPlayerState(j, false);
        if (playerState.needUpdatePlayerState(this.mLastPlayerState, this.mHeroPlayerSetting.needUpdatePlayerStateThresholdMs, this.mHeroPlayerSetting.needUpdateStateByPositionOffsetThresholdMs)) {
            this.mServicePlayerCallback.onPlayerStateUpdate(playerState);
            this.mLastPlayerState = playerState;
            this.mCheckPlayerStateIntervalMs = this.mHeroPlayerSetting.checkPlayerStateMinIntervalMs;
        } else {
            this.mCheckPlayerStateIntervalMs += this.mHeroPlayerSetting.checkPlayerStateIntervalIncreaseMs;
            int i = this.mHeroPlayerSetting.checkPlayerStateMaxIntervalMs;
            if (this.mCheckPlayerStateIntervalMs > i) {
                this.mCheckPlayerStateIntervalMs = i;
            }
        }
        this.mLiveLatencyManager.refreshPlayerState(playerState);
        if (this.mVideoPlayRequest != null && this.mVideoPlayRequest.isDashLive() && this.mHeroPlayerSetting.enableLiveBroadcastErrorUI) {
            reportLiveBroadcastInterruptIfNeeded();
        }
        if (this.mHeroPlayerSetting.enableOverrideEndPosition && this.mVideoPlayRequest != null && this.mVideoPlayRequest.mOverrideEndPositionMs > 0 && playerState.mIsPlaying) {
            if (this.mVideoPlayRequest.isDashLive()) {
                jRetrieveCurrentPosition = retrieveCurrentPositionNonRelative();
            } else {
                jRetrieveCurrentPosition = retrieveCurrentPosition();
            }
            if (jRetrieveCurrentPosition >= this.mVideoPlayRequest.mOverrideEndPositionMs) {
                pause(true);
                this.mServicePlayerCallback.onCompletion(playerState, true, this.mVideoPlayRequest.mSessionId);
            }
        }
        this.mHandler.removeMessages(10);
        if (this.mStartedPlaying) {
            this.mHandler.sendEmptyMessageDelayed(10, this.mCheckPlayerStateIntervalMs);
        }
    }

    private void onTimestampGapsChanged(List<Pair<Long, Long>> list) {
        verboseDebug("onTimestampGapsChanged", new Object[0]);
        ArrayList arrayList = new ArrayList();
        for (Pair<Long, Long> pair : list) {
            arrayList.add(new ParcelableTimeRange(((Long) pair.first).longValue(), ((Long) pair.second).longValue()));
        }
        this.mServicePlayerCallback.onTimestampGapsChanged(arrayList);
    }

    private boolean handleError(VideoErrorDomain videoErrorDomain, VideoErrorCode videoErrorCode, String str, String str2) throws InterruptedException {
        char c;
        if (videoErrorCode == VideoErrorCode.AUDIO_TRACK_INIT_FAILED && this.mHeroPlayerSetting.enableEvictPlayerOnAudioTrackInitFailed && this.mRetryCountByEvictPlayerOnAudioTrackInitFailed < this.mHeroPlayerSetting.maxRetryCountByEvictPlayerOnAudioTrackInitFailed) {
            setLastRetryApproach("evictPlayer");
            this.mServicePlayerCallback.onErrorRecoveryAttempt(videoErrorDomain.value, videoErrorCode.name(), str, str2, getSafeVideoSourceUrlString(), "evictPlayer:" + this.mRetryCountByEvictPlayerOnAudioTrackInitFailed, this.mVideoPlayRequest != null ? this.mVideoPlayRequest.mSessionId : "");
            this.mRetryCountByEvictPlayerOnAudioTrackInitFailed++;
            int i = DefaultAudioSink.audioTrackAllocated.get();
            if (this.mHeroServicePlayerPool.evictPlayerForAudioTrack(this.mId) != 0) {
                for (int i2 = 0; i2 < 20; i2++) {
                    try {
                        Thread.sleep(50L);
                    } catch (InterruptedException unused) {
                    }
                    int i3 = DefaultAudioSink.audioTrackAllocated.get();
                    if (i3 < i) {
                        retryInternal(true);
                        setVolumeInternal(this.mVolume);
                        return true;
                    }
                    if (i3 > i) {
                        break;
                    }
                }
            }
        }
        if (((videoErrorCode == VideoErrorCode.ILLEGAL_STATE_EXCEPTION && videoErrorDomain == VideoErrorDomain.EXOPLAYER2_RENDERER) || (videoErrorCode == VideoErrorCode.ATOM_PARSE_EXCEPTION && videoErrorDomain == VideoErrorDomain.ATOM_PARSE)) && this.mVideoPlayRequest != null && ((this.mVideoPlayRequest.mVideoSource.mVideoType == VideoSource.VideoType.DASH_VOD || this.mVideoPlayRequest.mVideoSource.mVideoType == VideoSource.VideoType.PROGRESSIVE) && this.mHeroPlayerSetting.enableEvictCacheOnExoplayerErrors && this.mRetryCountByEvictCacheOnExoplayerErrors < this.mHeroPlayerSetting.maxRetryCountByEvictCacheOnExoplayerErrors)) {
            setLastRetryApproach("evictCache");
            this.mServicePlayerCallback.onErrorRecoveryAttempt(videoErrorDomain.value, videoErrorCode.name(), str, str2, getSafeVideoSourceUrlString(), "evictCache:" + this.mRetryCountByEvictCacheOnExoplayerErrors, this.mVideoPlayRequest.mSessionId);
            this.mRetryCountByEvictCacheOnExoplayerErrors = this.mRetryCountByEvictCacheOnExoplayerErrors + 1;
            this.mCacheManager.evictCacheByVideoIds(Arrays.asList(getVideoId()));
            retryInternal(true);
            setVolumeInternal(this.mVolume);
            return true;
        }
        if (((videoErrorCode == VideoErrorCode.AUDIO_TRACK_INIT_FAILED && this.mHeroPlayerSetting.enableKillVideoProcessForAudioTrackInitFailed) || (videoErrorCode == VideoErrorCode.ILLEGAL_STATE_EXCEPTION && this.mHeroPlayerSetting.enableKillVideoProcessForIllegalStateException)) && this.mHeroServiceContext.getClass() != MainProcHeroService.class) {
            SharedPreferences defaultSharedPreferences = PreferenceManager.getDefaultSharedPreferences(this.mHeroServiceContext.getApplicationContext());
            Object string = defaultSharedPreferences.getString("KillVideoPidOnExoException_VideoId", "");
            String videoId = getVideoId() != null ? getVideoId() : "null";
            long j = defaultSharedPreferences.getLong("KillVideoPidOnExoException_KillTime", -9223372036854775807L);
            long jCurrentTimeMillis = System.currentTimeMillis();
            int i4 = defaultSharedPreferences.getInt("KillVideoPidOnExoException_RetryCount", 0);
            if (!videoId.equals(string)) {
                i4 = 0;
            }
            boolean z = j == -9223372036854775807L || jCurrentTimeMillis - j >= this.mHeroPlayerSetting.killVideoProcessOnExoPlaybackExceptionRetryTimeMs;
            String str3 = String.format("maybeRetryByRebirth: [vid=%s; currentPosition=%dMs; retryCount=%d(max=%d); coolingDownCompleted=%b(max=%d)]", videoId, Long.valueOf(retrieveCurrentPosition()), Integer.valueOf(i4), Integer.valueOf(this.mHeroPlayerSetting.killVideoProcessOnExoPlaybackExceptionMaximumRetryCount), Boolean.valueOf(z), Long.valueOf(this.mHeroPlayerSetting.killVideoProcessOnExoPlaybackExceptionRetryTimeMs));
            if (!(i4 == 0 && z) && (i4 <= 0 || i4 >= this.mHeroPlayerSetting.killVideoProcessOnExoPlaybackExceptionMaximumRetryCount)) {
                c = 1;
            } else {
                setLastRetryApproach("restartVps");
                verboseDebug("%s, errorCode=%s, kill", str3, videoErrorCode);
                this.mServicePlayerCallback.onWarn(videoErrorDomain.name(), videoErrorCode.name(), str + ". " + str3);
                SharedPreferences.Editor editorEdit = defaultSharedPreferences.edit();
                editorEdit.putString("KillVideoPidOnExoException_VideoId", videoId);
                editorEdit.putLong("KillVideoPidOnExoException_KillTime", jCurrentTimeMillis);
                c = 1;
                editorEdit.putInt("KillVideoPidOnExoException_RetryCount", i4 + 1);
                editorEdit.commit();
                Process.killProcess(Process.myPid());
            }
            Object[] objArr = new Object[2];
            objArr[0] = str3;
            objArr[c] = videoErrorCode;
            verboseDebug("%s, errorCode=%s, skip", objArr);
        }
        if (videoErrorCode == VideoErrorCode.AUDIO_TRACK_INIT_FAILED && this.mHeroPlayerSetting.disableAudioRendererOnAudioTrackInitFailed && this.mVideoPlayRequest != null && (this.mVideoPlayRequest.mVideoSource.mVideoType == VideoSource.VideoType.DASH_VOD || this.mVideoPlayRequest.mVideoSource.mVideoType == VideoSource.VideoType.PROGRESSIVE)) {
            int i5 = mAudioTrackInitFailedSequentialCount + 1;
            mAudioTrackInitFailedSequentialCount = i5;
            if (i5 >= this.mHeroPlayerSetting.audioTrackInitFailedFallbackApplyThreshold) {
                setLastRetryApproach("disableAudioTrack");
                this.mServicePlayerCallback.onErrorRecoveryAttempt(videoErrorDomain.value, videoErrorCode.name(), str, str2, getSafeVideoSourceUrlString(), "disableAudioTrack", this.mVideoPlayRequest.mSessionId);
                if (this.mExoPlayer.getSelectedTrack(1) != -1) {
                    verboseDebug("disable AudioTrack", new Object[0]);
                    this.mExoPlayer.setSelectedTrack(1, -1);
                }
                this.mAudioTrackDisabled = true;
                retryInternal(true);
                this.mServicePlayerCallback.onWarn(videoErrorDomain.name(), VideoErrorCode.AUDIO_TRACK_INIT_FAILED_VIDEO_ONLY_FALLBACK.name(), str);
                return true;
            }
        }
        if (!this.mHeroPlayerSetting.setPlayWhenReadyOnError || !this.mExoPlayer.getPlayWhenReady()) {
            return false;
        }
        this.mExoPlayer.setPlayWhenReady(false);
        return false;
    }

    private void setLastRetryApproach(String str) {
        if (this.mLastRetryApproach == null) {
            this.mLastRetryApproach = str;
            return;
        }
        this.mLastRetryApproach += "; " + str;
    }

    String getVideoId() {
        VideoPlayRequest videoPlayRequest = this.mVideoPlayRequest;
        if (videoPlayRequest == null || videoPlayRequest.mVideoSource == null) {
            return null;
        }
        return videoPlayRequest.mVideoSource.mVideoId;
    }

    /* JADX WARN: Removed duplicated region for block: B:7:0x001c  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private com.facebook.video.heroplayer.ipc.ServicePlayerState getPlayerState(long r54, boolean r56) {
        /*
            Method dump skipped, instructions count: 295
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.video.heroplayer.service.HeroServicePlayer.getPlayerState(long, boolean):com.facebook.video.heroplayer.ipc.ServicePlayerState");
    }

    void pushSurface() {
        sendSurfaceToExoPlayer(this.mSurface, this.mHeroPlayerSetting.useBlockingSetSurfaceExo2);
    }

    boolean isSameVideoPlayRequest(VideoPlayRequest videoPlayRequest) {
        Assertions.checkNotNull(videoPlayRequest);
        Assertions.checkNotNull(videoPlayRequest.mVideoSource);
        if (this.mVideoPlayRequest == null) {
            return false;
        }
        if (videoPlayRequest.mVrVideoInfo != null && this.mVideoPlayRequest.mVrVideoInfo != null) {
            return videoPlayRequest.mVrVideoInfo.vrVideoJsonString.equals(this.mVideoPlayRequest.mVrVideoInfo.vrVideoJsonString);
        }
        return videoPlayRequest.mVideoSource.equals(this.mVideoPlayRequest.mVideoSource);
    }

    public void sendMessage(Message message) {
        if (this.mReleased) {
            return;
        }
        this.mHandler.sendMessage(message);
    }

    /* JADX WARN: Removed duplicated region for block: B:64:0x0243  */
    /* JADX WARN: Removed duplicated region for block: B:66:0x0246  */
    @Override // android.os.Handler.Callback
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean handleMessage(android.os.Message r59) {
        /*
            Method dump skipped, instructions count: 2090
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.video.heroplayer.service.HeroServicePlayer.handleMessage(android.os.Message):boolean");
    }

    @Override // com.facebook.video.heroplayer.service.HeroServicePlayerInterface
    public final void setCustomQuality(String str) {
        sendMessage(this.mHandler.obtainMessage(25, str));
    }

    @Override // com.facebook.video.heroplayer.service.HeroServicePlayerInterface
    public final void setDeviceOrientationFrame(DeviceOrientationFrame deviceOrientationFrame) {
        sendMessage(this.mHandler.obtainMessage(13, deviceOrientationFrame));
    }

    @Override // com.facebook.video.heroplayer.service.HeroServicePlayerInterface
    public final void setSpatialAudioFocus(SpatialAudioFocusParams spatialAudioFocusParams) {
        sendMessage(this.mHandler.obtainMessage(14, spatialAudioFocusParams));
    }

    class ExoPlayerListener implements com.facebook.video.heroplayer.exowrapper.ExoPlayerListener {
        ExoPlayerListener() {
        }

        @Override // com.facebook.video.heroplayer.exowrapper.ExoPlayerListener
        public final void onTracksChanged$43a59754() {
            long trackDuration;
            int i = 0;
            long trackDuration2 = HeroServicePlayer.this.mExoPlayer.getTrackDuration(0);
            HeroExoPlayer2 heroExoPlayer2 = HeroServicePlayer.this.mExoPlayer;
            if (heroExoPlayer2.isVrVideo()) {
                while (true) {
                    if (i >= heroExoPlayer2.mRenderers.length) {
                        trackDuration = -9223372036854775807L;
                        break;
                    } else {
                        if (heroExoPlayer2.mRenderers[i].getTrackType() == 1 && heroExoPlayer2.isRendererEnabled(i)) {
                            trackDuration = heroExoPlayer2.getTrackDuration(i);
                            break;
                        }
                        i++;
                    }
                }
            } else {
                trackDuration = heroExoPlayer2.getTrackDuration(1);
            }
            if (trackDuration2 != -9223372036854775807L) {
                HeroServicePlayer.this.mVideoDuration = trackDuration2;
            }
            if (trackDuration != -9223372036854775807L) {
                HeroServicePlayer.this.mAudioDuration = trackDuration;
            }
        }

        @Override // com.facebook.video.heroplayer.exowrapper.ExoPlayerListener
        public final void onPlayerStateChanged(boolean z, int i, boolean z2) {
            long jElapsedRealtime = SystemClock.elapsedRealtime();
            HeroServicePlayer heroServicePlayer = HeroServicePlayer.this;
            heroServicePlayer.sendMessage(heroServicePlayer.mHandler.obtainMessage(9, new Object[]{Integer.valueOf(z ? 1 : 0), Integer.valueOf(i), Long.valueOf(jElapsedRealtime), Boolean.valueOf(z2)}));
        }

        @Override // com.facebook.video.heroplayer.exowrapper.ExoPlayerListener
        public final void onPositionDiscontinuity(int i) {
            if (HeroServicePlayer.this.mHeroPlayerSetting.improveLooping && i == 0) {
                long jElapsedRealtime = SystemClock.elapsedRealtime();
                HeroServicePlayer heroServicePlayer = HeroServicePlayer.this;
                heroServicePlayer.sendMessage(heroServicePlayer.mHandler.obtainMessage(38, new Object[]{Integer.valueOf(i), Long.valueOf(jElapsedRealtime)}));
            }
        }

        @Override // com.facebook.video.heroplayer.exowrapper.ExoPlayerListener
        public final void onPlayerError(VideoErrorDomain videoErrorDomain, ExoPlaybackException exoPlaybackException) {
            HeroServicePlayer.this.reportError(videoErrorDomain, exoPlaybackException);
        }

        @Override // com.facebook.video.heroplayer.exowrapper.ExoPlayerListener
        public final void onWarning(VideoErrorDomain videoErrorDomain, String str) {
            HeroServicePlayer.this.mServicePlayerCallback.onWarn(videoErrorDomain.name(), VideoErrorCode.UNKNOWN.name(), str);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:104:0x0171  */
    /* JADX WARN: Removed duplicated region for block: B:106:0x0175  */
    /* JADX WARN: Removed duplicated region for block: B:107:0x0178  */
    /* JADX WARN: Removed duplicated region for block: B:121:0x01a6  */
    /* JADX WARN: Removed duplicated region for block: B:143:0x0225  */
    /* JADX WARN: Removed duplicated region for block: B:149:0x0257  */
    /* JADX WARN: Removed duplicated region for block: B:158:0x02a3  */
    /* JADX WARN: Removed duplicated region for block: B:161:0x02a8  */
    /* JADX WARN: Removed duplicated region for block: B:42:0x0088  */
    /* JADX WARN: Removed duplicated region for block: B:60:0x00cf  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final com.facebook.video.heroplayer.common.VideoErrorInfo convertExoError(com.facebook.video.heroplayer.common.VideoErrorDomain r19, com.google.android.exoplayer2.ExoPlaybackException r20) {
        /*
            Method dump skipped, instructions count: 894
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.video.heroplayer.service.HeroServicePlayer.convertExoError(com.facebook.video.heroplayer.common.VideoErrorDomain, com.google.android.exoplayer2.ExoPlaybackException):com.facebook.video.heroplayer.common.VideoErrorInfo");
    }

    @Override // com.facebook.video.heroplayer.service.HeroServicePlayerInterface
    public final void setWakeLock(boolean z) {
        if (this.mWakeLockManager == null) {
            this.mWakeLockManager = new WakeLockManager(this.mHeroServiceContext);
        }
        WakeLockManager wakeLockManager = this.mWakeLockManager;
        if (z && wakeLockManager.wakeLock == null) {
            if (wakeLockManager.powerManager == null) {
                Log.w("WakeLockManager", "PowerManager is null, therefore not creating the WakeLock.");
                return;
            } else {
                wakeLockManager.wakeLock = wakeLockManager.powerManager.newWakeLock(1, "ExoPlayer:WakeLockManager");
                wakeLockManager.wakeLock.setReferenceCounted(false);
            }
        }
        wakeLockManager.enabled = z;
        wakeLockManager.updateWakeLock();
    }

    private void setWifiLock(boolean z) {
        if (this.mWifiLockManager == null) {
            this.mWifiLockManager = new WifiLockManager(this.mHeroServiceContext);
        }
        WifiLockManager wifiLockManager = this.mWifiLockManager;
        if (z && wifiLockManager.wifiLock == null) {
            if (wifiLockManager.wifiManager == null) {
                Log.w("WifiLockManager", "WifiManager is null, therefore not creating the WifiLock.");
            } else {
                wifiLockManager.wifiLock = wifiLockManager.wifiManager.createWifiLock(3, "ExoPlayer:WifiLockManager");
                wifiLockManager.wifiLock.setReferenceCounted(false);
                wifiLockManager.enabled = z;
                wifiLockManager.updateWifiLock();
            }
        } else {
            wifiLockManager.enabled = z;
            wifiLockManager.updateWifiLock();
        }
        Object[] objArr = new Object[1];
        objArr[0] = z ? "enabled" : "disabled";
        verboseDebug("Setting the WifiLockManager state to %s", objArr);
    }

    private void setWifiLockIfNeeded() {
        if (this.mHeroPlayerSetting.enableWifiLockManager) {
            if (this.mHeroDependencies.connectivityManagerHolder.isOnWifi()) {
                boolean z = this.mWifiLockManager == null;
                setWifiLock(true);
                if (z) {
                    updateWakeAndWifiLock(this.mLastPlaybackState);
                    return;
                }
                return;
            }
            if (this.mWifiLockManager != null) {
                setWifiLock(false);
            }
        }
    }

    public final void reportError(VideoErrorDomain videoErrorDomain, ExoPlaybackException exoPlaybackException) {
        VideoErrorInfo videoErrorInfoConvertExoError = convertExoError(videoErrorDomain, exoPlaybackException);
        this.mLastError = videoErrorInfoConvertExoError.message;
        Handler handler = this.mHandler;
        Object[] objArr = new Object[4];
        objArr[0] = videoErrorInfoConvertExoError.errorDomain.value;
        objArr[1] = videoErrorInfoConvertExoError.errorCode.name();
        objArr[2] = videoErrorInfoConvertExoError.message;
        objArr[3] = videoErrorInfoConvertExoError.proxyStatus != null ? videoErrorInfoConvertExoError.proxyStatus : "";
        sendMessage(handler.obtainMessage(12, objArr));
        if (shouldReportExceptionAsSoftErrors(videoErrorInfoConvertExoError.errorDomain, videoErrorInfoConvertExoError.errorCode, videoErrorInfoConvertExoError.message) && ErrorCallbackHolder.INSTANCE.errorCallback != null) {
            videoErrorInfoConvertExoError.errorDomain.name();
            videoErrorInfoConvertExoError.errorCode.name();
        }
        if (!this.mHeroPlayerSetting.reportExceptionAsMME || ErrorCallbackHolder.INSTANCE.errorCallbackForMME == null) {
            return;
        }
        videoErrorInfoConvertExoError.errorDomain.name();
        videoErrorInfoConvertExoError.errorCode.name();
        getMMEAnnotations();
    }

    private Map<String, String> getMMEAnnotations() {
        HashMap map = new HashMap();
        VideoPlayRequest videoPlayRequest = this.mVideoPlayRequest;
        if (videoPlayRequest != null && videoPlayRequest.mVideoSource != null) {
            String str = this.mVideoDecoderName;
            String str2 = this.mAudioDecoderName;
            map.put("player_origin", videoPlayRequest.mVideoSource.mPlayOrigin);
            map.put("play_sub_origin", videoPlayRequest.mVideoSource.mPlaySubOrigin);
            map.put("video_id", videoPlayRequest.mVideoSource.mVideoId);
            map.put("is_live", String.valueOf(VideoSource.VideoType.isDashLive(videoPlayRequest.mVideoSource.mVideoType)));
            map.put("stream_type", this.mStreamingFormat.value);
            map.put("video_decoder", str);
            map.put("audio_decoder", str2);
        }
        return map;
    }

    private boolean shouldReportExceptionAsSoftErrors(VideoErrorDomain videoErrorDomain, VideoErrorCode videoErrorCode, String str) {
        if (!this.mHeroPlayerSetting.reportExceptionsAsSoftErrors || this.mHeroPlayerSetting.softErrorErrorDomainBlacklist.contains(videoErrorDomain.name()) || this.mHeroPlayerSetting.softErrorErrorCodeBlacklist.contains(videoErrorCode.name())) {
            return false;
        }
        if (str == null) {
            return true;
        }
        for (String str2 : this.mHeroPlayerSetting.softErrorErrorMessageBlacklist) {
            if (str2 != null && !TextUtils.isEmpty(str2) && str.contains(str2)) {
                return false;
            }
        }
        return true;
    }

    private String getSafeVideoSourceUrlString() {
        return (this.mVideoPlayRequest == null || this.mVideoPlayRequest.mVideoSource.mUri == null) ? "" : this.mVideoPlayRequest.mVideoSource.mUri.toString();
    }

    private String getEncodedFrameData() {
        return TextUtils.isEmpty(getVideoId()) ? "" : this.mExoPlayer.getAndClearEncodedFrameData();
    }

    private boolean getIsMixedCodecManifest() {
        DashManifest dashManifest;
        if (this.mHeroPlayerSetting.enableMixeCodecManifestLogging && (dashManifest = getDashManifest()) != null) {
            return dashManifest.fbIsMixedCodecManifest;
        }
        return false;
    }

    private void sendSurfaceToExoPlayer(Surface surface, boolean z) {
        this.mExoPlayer.setSurface(surface, z);
        this.mLastSurfaceSet = surface;
    }
}
