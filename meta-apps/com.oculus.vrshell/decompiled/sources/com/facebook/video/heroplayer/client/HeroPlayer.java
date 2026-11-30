package com.facebook.video.heroplayer.client;

import android.annotation.TargetApi;
import android.os.Handler;
import android.os.Looper;
import android.os.Message;
import android.os.RemoteException;
import android.os.ResultReceiver;
import android.os.SystemClock;
import android.text.TextUtils;
import android.view.Surface;
import com.facebook.debug.log.LoggingUtil;
import com.facebook.video.heroplayer.analytics.HeroMarkerLoggerInterface;
import com.facebook.video.heroplayer.analytics.VideoPlaybackStartPerfLogger;
import com.facebook.video.heroplayer.client.HeroServiceClient;
import com.facebook.video.heroplayer.common.HeroStallSummary;
import com.facebook.video.heroplayer.common.Util;
import com.facebook.video.heroplayer.common.VideoErrorCode;
import com.facebook.video.heroplayer.common.VideoErrorDomain;
import com.facebook.video.heroplayer.common.VideoErrorInfo;
import com.facebook.video.heroplayer.ipc.DeviceOrientationFrame;
import com.facebook.video.heroplayer.ipc.HeroPlayerServiceApi;
import com.facebook.video.heroplayer.ipc.HeroServicePlayerListener;
import com.facebook.video.heroplayer.ipc.LatencyMeasureLiveTraceFrame;
import com.facebook.video.heroplayer.ipc.LiveState;
import com.facebook.video.heroplayer.ipc.ParcelableCue;
import com.facebook.video.heroplayer.ipc.ParcelableFormat;
import com.facebook.video.heroplayer.ipc.ParcelableTimeRange;
import com.facebook.video.heroplayer.ipc.ServicePlayerState;
import com.facebook.video.heroplayer.ipc.SpatialAudioFocusParams;
import com.facebook.video.heroplayer.ipc.VideoPlayRequest;
import com.facebook.video.heroplayer.ipc.VideoSource;
import com.facebook.video.heroplayer.logging.api.VideoStateBasedLogger;
import com.facebook.video.heroplayer.manager.HeroManager;
import com.facebook.video.heroplayer.manager.HeroManagerLazyHolder;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import java.lang.ref.WeakReference;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.LinkedList;
import java.util.List;
import java.util.Set;
import java.util.TreeMap;
import java.util.WeakHashMap;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.atomic.AtomicLong;
import java.util.concurrent.atomic.AtomicReference;

@TargetApi(16)
/* loaded from: classes.dex */
public class HeroPlayer implements Handler.Callback {
    private static final String TAG = "HeroPlayer";
    private boolean DEBUG_LOG_ENABLED;
    final HeroServiceClient.ConnectivityListener mConnectivityListener;
    private long mFirstStallVideoPosition;
    public final Handler mHandler;
    HeroManagerLazyHolder mHeroManagerLazyHolder;
    HeroMarkerLoggerInterface mHeroMarkerLoggerInterface;
    public HeroPlayerSetting mHeroPlayerSetting;
    public final Internal mInternal;
    private boolean mIsVisuallyPlaying;
    String mLastLatencyAction;
    long mLastLatencyActionTime;
    List<LatencyMeasureLiveTraceFrame> mLatencyMeasureLiveTraceFrames;
    final Object mLatencyMeasureLiveTraceFramesLock;
    final ListenerDispatcher mListenerDispatcher;
    final AtomicReference<LiveState> mLiveStateRef;
    volatile boolean mLooping;
    volatile float mPlaybackSpeed;
    private ActionRingBuffer mPlayerActionRingBuffer;
    public volatile long mPlayerId;
    final long[] mRecentTwoPlayerIds;
    final Object mReleaseSurfaceLock;
    boolean mRunHeroInMainProcWithoutService;
    public volatile long mSeekRequestPositionMs;
    public volatile long mSeekRequestSeqNum;
    public volatile long mSeekRequestTimestamp;
    HeroServicePlayerListener mServicePlayerListener;
    public AtomicReference<ServicePlayerState> mServicePlayerStateRef;
    volatile boolean mShouldOverrideCurrentPositionWithSeek;
    HeroPlayerListener mSnaplLoggerPlayerListener;
    public ProductRequestingEventsListener mSnaplLoggerProductRequestingEventsListener;
    final TreeMap<Long, Integer> mStaleManifestMap;
    final List<StallMetaData> mStallInfoList;
    private VideoPlaybackStartPerfLogger mVideoPlaybackStartPerfLogger;
    private final VideoStateLoggingDispatcher mVideoStateLoggingDispatcher;
    volatile float mVolume;
    volatile boolean mVolumeInitialized;
    volatile int mWarmedStartPositionMs;
    volatile String mWarmedVideoId;
    public static final AtomicLong SEQ_NUM_GEN = new AtomicLong(0);
    static final AtomicInteger sTotalPreparedVideoCount = new AtomicInteger();
    private static final Set<HeroPlayer> sPlayers = Collections.synchronizedSet(Collections.newSetFromMap(new WeakHashMap()));
    public static final Set<Surface> sSurfaces = Collections.synchronizedSet(Collections.newSetFromMap(new WeakHashMap()));

    static /* synthetic */ HeroManager lambda$init$0(HeroManager heroManager) {
        return heroManager;
    }

    static /* synthetic */ long access$8702(HeroPlayer heroPlayer, long j) {
        heroPlayer.mFirstStallVideoPosition = -1L;
        return -1L;
    }

    public HeroPlayer(HeroManager heroManager, Looper looper, Handler handler, HeroPlayerListener heroPlayerListener, HeroPlayerSetting heroPlayerSetting, HeroMarkerLoggerInterface heroMarkerLoggerInterface, VideoPlaybackStartPerfLogger videoPlaybackStartPerfLogger, Set<VideoStateBasedLogger> set) {
        this(heroManager, null, looper, handler, heroPlayerListener, heroPlayerSetting, heroMarkerLoggerInterface, videoPlaybackStartPerfLogger, set);
    }

    private HeroPlayer(final HeroManager heroManager, HeroManagerLazyHolder heroManagerLazyHolder, Looper looper, Handler handler, HeroPlayerListener heroPlayerListener, HeroPlayerSetting heroPlayerSetting, HeroMarkerLoggerInterface heroMarkerLoggerInterface, VideoPlaybackStartPerfLogger videoPlaybackStartPerfLogger, Set<VideoStateBasedLogger> set) {
        this.mInternal = new Internal();
        this.mReleaseSurfaceLock = new Object();
        this.mRecentTwoPlayerIds = new long[]{0, 0};
        this.mServicePlayerStateRef = new AtomicReference<>(new ServicePlayerState());
        this.mLiveStateRef = new AtomicReference<>(LiveState.ZERO);
        this.mStallInfoList = new LinkedList();
        this.mStaleManifestMap = new TreeMap<>();
        this.mLastLatencyAction = "";
        this.mLastLatencyActionTime = -1L;
        this.DEBUG_LOG_ENABLED = false;
        this.mPlayerId = 0L;
        this.mConnectivityListener = new HeroServiceClient.ConnectivityListener() { // from class: com.facebook.video.heroplayer.client.HeroPlayer.1
        };
        this.mPlaybackSpeed = 1.0f;
        this.mFirstStallVideoPosition = -1L;
        this.mLatencyMeasureLiveTraceFrames = new ArrayList();
        this.mLatencyMeasureLiveTraceFramesLock = new Object();
        verboseDebug("Create HeroPlayer", new Object[0]);
        this.mHandler = new Handler(looper, this);
        this.mListenerDispatcher = new ListenerDispatcher(handler, heroPlayerListener);
        this.mVideoStateLoggingDispatcher = new VideoStateLoggingDispatcher(set, this);
        this.mListenerDispatcher.mListeners.add(this.mVideoStateLoggingDispatcher);
        this.mVideoPlaybackStartPerfLogger = videoPlaybackStartPerfLogger;
        this.mHeroManagerLazyHolder = new HeroManagerLazyHolder(new HeroManagerLazyHolder.Producer() { // from class: com.facebook.video.heroplayer.client.-$$Lambda$HeroPlayer$ZE2LSqfPgH7nepPDEqSIbtc2U6Y
            @Override // com.facebook.video.heroplayer.manager.HeroManagerLazyHolder.Producer
            public final HeroManager get() {
                return HeroPlayer.lambda$init$0(heroManager);
            }
        });
        this.mHeroPlayerSetting = heroPlayerSetting;
        this.DEBUG_LOG_ENABLED |= this.mHeroPlayerSetting.enableDebugLogs;
        this.mServicePlayerListener = new HeroServicePlayerListenerImpl(this);
        sPlayers.add(this);
        this.mPlayerActionRingBuffer = new ActionRingBuffer(25, heroPlayerSetting.enablePlayerActionStateLoggingInFlytrap);
        this.mHeroMarkerLoggerInterface = heroMarkerLoggerInterface;
        this.mRunHeroInMainProcWithoutService = heroManager != null;
        if (this.mRunHeroInMainProcWithoutService) {
            this.mInternal.mServiceApi = heroManager;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:20:0x003c  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void play() {
        /*
            r5 = this;
            r0 = 0
            java.lang.Object[] r1 = new java.lang.Object[r0]
            java.lang.String r2 = "play"
            r5.verboseDebug(r2, r1)
            com.facebook.video.heroplayer.setting.HeroPlayerSetting r1 = r5.mHeroPlayerSetting
            boolean r1 = r1.blockDRMPlaybackOnHDMI
            if (r1 == 0) goto L7a
            com.facebook.video.heroplayer.setting.HeroPlayerSetting r1 = r5.mHeroPlayerSetting
            boolean r1 = r1.fixDRMPlaybackOnHDMI
            if (r1 == 0) goto L7a
            com.facebook.video.heroplayer.client.HeroPlayer$Internal r1 = r5.mInternal
            if (r1 == 0) goto L30
            com.facebook.video.heroplayer.ipc.VideoPlayRequest r1 = r1.mPlayRequest
            if (r1 == 0) goto L30
            com.facebook.video.heroplayer.ipc.VideoSource r1 = r1.mVideoSource
            if (r1 == 0) goto L30
            java.lang.String r2 = r1.mManifestContent
            if (r2 == 0) goto L39
            java.lang.String r1 = r1.mManifestContent
            java.lang.String r2 = "ContentProtection"
            boolean r1 = r1.contains(r2)
            if (r1 == 0) goto L39
            r1 = 1
            goto L3a
        L30:
            java.lang.String r1 = com.facebook.video.heroplayer.client.HeroPlayer.TAG
            java.lang.Object[] r2 = new java.lang.Object[r0]
            java.lang.String r3 = "Couldn't find isProtectedContent status. Considering it as non-protected."
            com.facebook.video.heroplayer.common.Util.logDebug(r1, r3, r2)
        L39:
            r1 = 0
        L3a:
            if (r1 == 0) goto L7a
            java.util.concurrent.atomic.AtomicReference<com.facebook.video.heroplayer.client.HDMIConnectionStatus> r1 = com.facebook.video.heroplayer.client.HDMIConnectionStatus.sInstanceRf
            java.lang.Object r1 = r1.get()
            r2 = 0
            if (r1 != 0) goto L4f
            java.util.concurrent.atomic.AtomicReference<com.facebook.video.heroplayer.client.HDMIConnectionStatus> r1 = com.facebook.video.heroplayer.client.HDMIConnectionStatus.sInstanceRf
            com.facebook.video.heroplayer.client.HDMIConnectionStatus r3 = new com.facebook.video.heroplayer.client.HDMIConnectionStatus
            r3.<init>()
            r1.compareAndSet(r2, r3)
        L4f:
            java.util.concurrent.atomic.AtomicReference<com.facebook.video.heroplayer.client.HDMIConnectionStatus> r1 = com.facebook.video.heroplayer.client.HDMIConnectionStatus.sInstanceRf
            java.lang.Object r1 = r1.get()
            com.facebook.video.heroplayer.client.HDMIConnectionStatus r1 = (com.facebook.video.heroplayer.client.HDMIConnectionStatus) r1
            java.util.concurrent.atomic.AtomicBoolean r1 = r1.mIsConnected
            boolean r1 = r1.get()
            if (r1 == 0) goto L7a
            java.lang.String r1 = com.facebook.video.heroplayer.client.HeroPlayer.TAG
            java.lang.Object[] r3 = new java.lang.Object[r0]
            java.lang.String r4 = "Pausing DRM playback because HDMI is connected."
            com.facebook.video.heroplayer.common.Util.logDebug(r1, r4, r3)
            java.lang.Object[] r0 = new java.lang.Object[r0]
            java.lang.String r1 = "pause"
            r5.verboseDebug(r1, r0)
            android.os.Handler r0 = r5.mHandler
            r1 = 3
            android.os.Message r0 = r0.obtainMessage(r1, r2)
            r5.sendMessage(r0)
            return
        L7a:
            android.os.Handler r0 = r5.mHandler
            r1 = 2
            r2 = -1
            java.lang.Long r2 = java.lang.Long.valueOf(r2)
            android.os.Message r0 = r0.obtainMessage(r1, r2)
            r5.sendMessage(r0)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.video.heroplayer.client.HeroPlayer.play():void");
    }

    public final void release() {
        verboseDebug("release", new Object[0]);
        sendMessage(this.mHandler.obtainMessage(8));
    }

    public final long getCurrentPositionMs() {
        if (!isPlayerValid()) {
            return 0L;
        }
        VideoPlayRequest videoPlayRequest = this.mInternal.mPlayRequest;
        if (videoPlayRequest != null && videoPlayRequest.mVrVideoInfo == null && returnSeekRequestPosition() && !isCurrentPositionRelativePosition()) {
            return this.mSeekRequestPositionMs;
        }
        return this.mServicePlayerStateRef.get().getCurrentPosition() + getEstimatedPositionDifference();
    }

    boolean returnSeekRequestPosition() {
        return this.mShouldOverrideCurrentPositionWithSeek && SystemClock.elapsedRealtime() - this.mSeekRequestTimestamp <= ((long) this.mHeroPlayerSetting.returnRequestedSeekTimeTimeoutMs);
    }

    private boolean isCurrentPositionRelativePosition() {
        VideoPlayRequest videoPlayRequest = this.mInternal.mPlayRequest;
        return videoPlayRequest != null && VideoSource.VideoType.isDashLive(videoPlayRequest.mVideoSource.mVideoType);
    }

    public final long getBufferedPositionMs() {
        if (isPlayerValid()) {
            return this.mServicePlayerStateRef.get().mBufferedPosition;
        }
        return 0L;
    }

    private String getSafeVideoIdForLogging() {
        return String.valueOf(this.mInternal.getVideoId());
    }

    public final HeroStallSummary getStallSummaryAndResetStallInfo() {
        long j;
        int i;
        int i2;
        int i3;
        long j2;
        long j3;
        int i4;
        int i5;
        long j4;
        Iterator<StallMetaData> it;
        synchronized (this.mStallInfoList) {
            j = 0;
            i = 0;
            i2 = 0;
            i3 = 0;
            j2 = 0;
            j3 = 0;
            i4 = 0;
            i5 = 0;
            for (Iterator<StallMetaData> it2 = this.mStallInfoList.iterator(); it2.hasNext(); it2 = it) {
                StallMetaData next = it2.next();
                boolean z = true;
                if (next.mStallEnd <= next.mStallStart || next.mStallStart <= 0 || next.mStallEnd <= 0) {
                    it = it2;
                    verboseError(new IllegalStateException("Start stall time is greater or equal to end stall time"), "stallStartMs = %d, stallEndMs = %d", Long.valueOf(next.mStallStart), Long.valueOf(next.mStallEnd));
                } else {
                    j += next.mStallEnd - next.mStallStart;
                    i++;
                    if (next.mIsAudioStalling) {
                        i4++;
                        j3 += next.mStallEnd - next.mStallStart;
                    }
                    if (this.mInternal.mPlayRequest == null || this.mInternal.mPlayRequest.mVideoSource == null || !VideoSource.VideoType.isDashLive(this.mInternal.mPlayRequest.mVideoSource.mVideoType)) {
                        z = false;
                    }
                    if (z) {
                        it = it2;
                        if (Util.isQualifiedBroadcasterStall(next.mStallStart, next.mStallEnd, this.mStaleManifestMap, this.mHeroPlayerSetting.staleManifestThreshold)) {
                            i3++;
                            j2 += next.mStallEnd - next.mStallStart;
                        }
                    } else {
                        it = it2;
                    }
                    if (next.mStallEnd - next.mStallStart > 200) {
                        i2++;
                    }
                    if (next.mIsAudioStalling && next.mStallEnd - next.mStallStart > this.mHeroPlayerSetting.audioStallCountThresholdMs) {
                        i5++;
                    }
                }
            }
            this.mStallInfoList.clear();
            this.mStaleManifestMap.clear();
            j4 = this.mFirstStallVideoPosition;
            this.mFirstStallVideoPosition = -1L;
        }
        return new HeroStallSummary(j, i, i2, j4, i3, j2, j3, i4, i5);
    }

    long getEstimatedPositionDifference() {
        if (isPlayerValid()) {
            return this.mServicePlayerStateRef.get().getEstimatedPositionDifference(SystemClock.elapsedRealtime());
        }
        return 0L;
    }

    public void sendMessage(Message message) {
        this.mHandler.sendMessage(message);
    }

    /* JADX WARN: Removed duplicated region for block: B:31:0x0120  */
    @Override // android.os.Handler.Callback
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean handleMessage(android.os.Message r24) throws java.lang.Throwable {
        /*
            Method dump skipped, instructions count: 1708
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.video.heroplayer.client.HeroPlayer.handleMessage(android.os.Message):boolean");
    }

    public final boolean isPlayerValid() {
        return this.mPlayerId != 0;
    }

    public void handleError(Throwable th, VideoErrorDomain videoErrorDomain, VideoErrorCode videoErrorCode, String str, String str2) {
        verboseError(th, str, new Object[0]);
        this.mListenerDispatcher.onPlaybackError(this.mServicePlayerStateRef.get(), this.mLiveStateRef.get(), this.mHeroPlayerSetting.logStallOnPauseOnError ? getStallSummaryAndResetStallInfo() : null, new VideoErrorInfo(videoErrorDomain, videoErrorCode, str, ""), str2);
    }

    public void verboseDebug(String str, Object... objArr) {
        if (this.DEBUG_LOG_ENABLED) {
            Util.logWarn(TAG, hashCode() + ", playerId[" + this.mPlayerId + "]: " + str, objArr);
        }
    }

    void verboseError(Throwable th, String str, Object... objArr) {
        if (this.DEBUG_LOG_ENABLED) {
            Util.logError(TAG, th, hashCode() + ", playerId[" + this.mPlayerId + "]: " + str + ", message = " + th.getMessage(), objArr);
        }
    }

    void updatePlayerStateForCompletionEvent(ServicePlayerState servicePlayerState) {
        if (this.mHeroPlayerSetting.enableClearStallOnBroadcastEnd && servicePlayerState.isStalling()) {
            servicePlayerState.mIsBuffering = false;
            servicePlayerState.mStallStart = -1L;
            servicePlayerState.mStallStop = -1L;
        }
    }

    static class HeroServicePlayerListenerImpl extends HeroServicePlayerListener.Stub {
        private final WeakReference<HeroPlayer> mPlayerClient;

        public HeroServicePlayerListenerImpl(HeroPlayer heroPlayer) {
            this.mPlayerClient = new WeakReference<>(heroPlayer);
        }

        @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
        public final void onError(String str, String str2, String str3, String str4, String str5) {
            HeroPlayer heroPlayer = this.mPlayerClient.get();
            if (heroPlayer != null) {
                HeroPlayer.access$4400(heroPlayer, VideoErrorDomain.fromString(str), VideoErrorCode.fromString(str2), str3, str4, str5);
            }
        }

        @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
        public final void onWarn(String str, String str2, String str3) {
            HeroPlayer heroPlayer = this.mPlayerClient.get();
            if (heroPlayer != null) {
                VideoErrorDomain videoErrorDomainFromString = VideoErrorDomain.fromString(str);
                VideoErrorCode videoErrorCodeFromString = VideoErrorCode.fromString(str2);
                heroPlayer.verboseDebug("onWarn", new Object[0]);
                heroPlayer.mListenerDispatcher.onWarn(new VideoErrorInfo(videoErrorDomainFromString, videoErrorCodeFromString, str3));
            }
        }

        @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
        public final void onTimestampGapsChanged(List<ParcelableTimeRange> list) {
            HeroPlayer heroPlayer = this.mPlayerClient.get();
            if (heroPlayer != null) {
                heroPlayer.verboseDebug("onWarn", new Object[0]);
                heroPlayer.mListenerDispatcher.onTimestampGapsChanged(list);
            }
        }

        @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
        public final void onPrepared(ServicePlayerState servicePlayerState, String str) {
            HeroPlayer heroPlayer = this.mPlayerClient.get();
            if (heroPlayer != null) {
                HeroPlayer.access$4700(heroPlayer, servicePlayerState, false);
                HeroPlayer.access$4800(heroPlayer, servicePlayerState.getCurrentPosition(), str);
            }
        }

        @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
        public final void onStartedPlaying(ServicePlayerState servicePlayerState, boolean z, boolean z2, String str, String str2, long j, String str3, String str4, String str5) {
            HeroPlayer heroPlayer = this.mPlayerClient.get();
            if (heroPlayer != null) {
                HeroPlayer.access$4700(heroPlayer, servicePlayerState, false);
                HeroPlayer.access$4900(heroPlayer, servicePlayerState, z, z2, str, str2, j, str3, str4, str5);
            }
        }

        @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
        public final void onPaused(ServicePlayerState servicePlayerState, long j, String str, String str2, boolean z, String str3) {
            HeroPlayer heroPlayer = this.mPlayerClient.get();
            if (heroPlayer != null) {
                long currentPosition = heroPlayer.mHeroPlayerSetting.logPausedSeekPositionBeforeSettingState ? servicePlayerState.getCurrentPosition() : 0L;
                HeroPlayer.access$4700(heroPlayer, servicePlayerState, false);
                if (!heroPlayer.mHeroPlayerSetting.logPausedSeekPositionBeforeSettingState) {
                    currentPosition = servicePlayerState.getCurrentPosition();
                }
                HeroPlayer.access$5100(heroPlayer, servicePlayerState, currentPosition, j, str, str2, z, str3);
            }
        }

        @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
        public final void onCancelled(ServicePlayerState servicePlayerState, String str, String str2, String str3, long j, boolean z, String str4) {
            onPlayerStateUpdate(servicePlayerState);
            HeroPlayer heroPlayer = this.mPlayerClient.get();
            if (heroPlayer != null) {
                HeroPlayer.access$5200(heroPlayer, servicePlayerState, str, str2, str3, j, z, str4);
            }
        }

        @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
        public final void onCompletion(ServicePlayerState servicePlayerState, boolean z, String str) {
            Util.StreamingFormat streamingFormatValueOf;
            HeroPlayer heroPlayer = this.mPlayerClient.get();
            if (heroPlayer != null) {
                HeroPlayer.access$4700(heroPlayer, servicePlayerState, false);
                heroPlayer.verboseDebug("onCompletion", new Object[0]);
                HeroStallSummary stallSummaryAndResetStallInfo = heroPlayer.getStallSummaryAndResetStallInfo();
                if (servicePlayerState.mStreamingFormat != null) {
                    streamingFormatValueOf = Util.StreamingFormat.valueOf(servicePlayerState.mStreamingFormat);
                } else {
                    streamingFormatValueOf = Util.StreamingFormat.UNKNOWN;
                }
                heroPlayer.updatePlayerStateForCompletionEvent(servicePlayerState);
                heroPlayer.mListenerDispatcher.onVideoComplete(servicePlayerState, heroPlayer.mLiveStateRef.get(), stallSummaryAndResetStallInfo, streamingFormatValueOf, z, heroPlayer.mLooping, str);
                if (heroPlayer.mSnaplLoggerPlayerListener != null) {
                    heroPlayer.mSnaplLoggerPlayerListener.onVideoComplete(servicePlayerState, heroPlayer.mLiveStateRef.get(), stallSummaryAndResetStallInfo, streamingFormatValueOf, z, heroPlayer.mLooping, str);
                }
            }
        }

        @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
        public final void onVideoSizeChanged(int i, int i2, float f) {
            HeroPlayer heroPlayer = this.mPlayerClient.get();
            if (heroPlayer != null) {
                heroPlayer.verboseDebug("onVideoSizeChanged: w=%d, h=%d", Integer.valueOf(i), Integer.valueOf(i2));
                heroPlayer.mListenerDispatcher.onVideoSizeChanged(i, i2, f);
            }
        }

        @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
        public final void onBufferingStarted(ServicePlayerState servicePlayerState, LiveState liveState, boolean z) {
            HeroPlayer heroPlayer = this.mPlayerClient.get();
            if (heroPlayer != null) {
                HeroPlayer.access$4700(heroPlayer, servicePlayerState, false);
                heroPlayer.verboseDebug("onBufferingStarted", new Object[0]);
                long jElapsedRealtime = SystemClock.elapsedRealtime();
                boolean z2 = jElapsedRealtime - heroPlayer.mSeekRequestTimestamp < ((long) heroPlayer.mHeroPlayerSetting.stallFromSeekThresholdMs);
                long j = heroPlayer.mLastLatencyActionTime != -1 ? jElapsedRealtime - heroPlayer.mLastLatencyActionTime : -1L;
                heroPlayer.mListenerDispatcher.onStartBuffering(servicePlayerState, liveState, z, z2, j, heroPlayer.mLastLatencyAction);
                if (heroPlayer.mSnaplLoggerPlayerListener != null) {
                    heroPlayer.mSnaplLoggerPlayerListener.onStartBuffering(servicePlayerState, liveState, z, z2, j, heroPlayer.mLastLatencyAction);
                }
            }
        }

        @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
        public final void onBufferingStopped(ServicePlayerState servicePlayerState, boolean z) {
            HeroPlayer heroPlayer = this.mPlayerClient.get();
            if (heroPlayer != null) {
                HeroPlayer.access$4700(heroPlayer, servicePlayerState, z);
            }
        }

        @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
        public final void onPlayerStateUpdate(ServicePlayerState servicePlayerState) {
            HeroPlayer heroPlayer = this.mPlayerClient.get();
            if (heroPlayer != null) {
                HeroPlayer.access$4700(heroPlayer, servicePlayerState, false);
            }
        }

        @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
        public final void onLiveStateUpdate(LiveState liveState) {
            HeroPlayer heroPlayer = this.mPlayerClient.get();
            if (heroPlayer != null) {
                HeroPlayer.access$5600(heroPlayer, liveState);
            }
        }

        @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
        public final void onRelease(boolean z) {
            HeroPlayer heroPlayer = this.mPlayerClient.get();
            if (heroPlayer == null || !heroPlayer.isPlayerValid()) {
                return;
            }
            Object[] objArr = new Object[1];
            objArr[0] = z ? "evicted" : "released";
            heroPlayer.verboseDebug("Service player was %s", objArr);
            heroPlayer.sendMessage(heroPlayer.mHandler.obtainMessage(12, Boolean.valueOf(z)));
        }

        @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
        public final void onDownstreamFormatChanged(ParcelableFormat parcelableFormat, String str, List<String> list) {
            HeroPlayer heroPlayer = this.mPlayerClient.get();
            if (heroPlayer != null) {
                long currentPositionMs = heroPlayer.getCurrentPositionMs();
                if (parcelableFormat != null) {
                    heroPlayer.verboseDebug("onDownStreamFormatChanged Format: %s, bitrate: %d kbps, w: %d, h: %d", parcelableFormat.mimeType, Integer.valueOf(parcelableFormat.bitrate / 1000), Integer.valueOf(parcelableFormat.width), Integer.valueOf(parcelableFormat.height));
                }
                heroPlayer.verboseDebug("onDownStreamFormatChanged customQualities: %s", list != null ? TextUtils.join(", ", list) : "<none>");
                heroPlayer.mListenerDispatcher.onDownstreamFormatChanged(parcelableFormat, currentPositionMs, str, list);
            }
        }

        @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
        public final void onCues(List<ParcelableCue> list) {
            HeroPlayer heroPlayer = this.mPlayerClient.get();
            if (heroPlayer != null) {
                heroPlayer.verboseDebug("onCues", new Object[0]);
                heroPlayer.mListenerDispatcher.onCues(list);
            }
        }

        @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
        public final void onSpatialAudioBufferUnderrun(int i) {
            HeroPlayer heroPlayer = this.mPlayerClient.get();
            if (heroPlayer != null) {
                heroPlayer.verboseDebug("onSpatialAudioBufferUnderrun: %s", Integer.valueOf(i));
                heroPlayer.mListenerDispatcher.onSpatialAudioBufferUnderrun(i);
            }
        }

        @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
        public final void onDrawnToSurface() {
            HeroPlayer heroPlayer = this.mPlayerClient.get();
            if (heroPlayer != null) {
                heroPlayer.verboseDebug("onDrawnToSurface", new Object[0]);
                heroPlayer.mListenerDispatcher.onDrawnToSurface();
            }
        }

        @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
        public final void onSeeking(long j, ServicePlayerState servicePlayerState) {
            HeroPlayer heroPlayer = this.mPlayerClient.get();
            if (heroPlayer != null) {
                HeroPlayer.access$4700(heroPlayer, servicePlayerState, false);
                heroPlayer.verboseDebug("onSeeking", new Object[0]);
                heroPlayer.mListenerDispatcher.onSeeking(j);
            }
        }

        @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
        public final void onDecoderInitialized(String str, boolean z, long j) {
            HeroPlayer heroPlayer = this.mPlayerClient.get();
            if (heroPlayer != null) {
                heroPlayer.verboseDebug("onDecoderInitialized name: %s, isVideo %s, duration: %d", str, Boolean.valueOf(z), Long.valueOf(j));
                heroPlayer.mListenerDispatcher.onDecoderInitialized(str, z, j);
            }
        }

        @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
        public final void onDecoderPerfReport(int i, int i2, int i3, int i4) {
            HeroPlayer heroPlayer = this.mPlayerClient.get();
            if (heroPlayer != null) {
                heroPlayer.verboseDebug("onDecoderPerfReport avgDecodeTimeMsPerFrame: %d, width %d, height: %d, bitrate %d", Integer.valueOf(i), Integer.valueOf(i2), Integer.valueOf(i3), Integer.valueOf(i4));
                heroPlayer.mListenerDispatcher.onDecoderPerfReport(i, i2, i3, i4);
            }
        }

        @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
        public final void onNewAudioData(byte[] bArr, long j) throws RemoteException {
            HeroPlayer heroPlayer = this.mPlayerClient.get();
            if (heroPlayer != null) {
                heroPlayer.verboseDebug("onNewAudioData", new Object[0]);
                heroPlayer.mListenerDispatcher.onNewAudioData(bArr, j);
            }
        }

        @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
        public final void onAudioDataSummaryUpdated(int i) throws RemoteException {
            HeroPlayer heroPlayer = this.mPlayerClient.get();
            if (heroPlayer != null) {
                heroPlayer.verboseDebug("onAudioDataSummaryUpdated", new Object[0]);
                heroPlayer.mListenerDispatcher.onAudioDataSummaryUpdated(i);
            }
        }

        @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
        public final void onLiveTraceFrameEvent(LatencyMeasureLiveTraceFrame latencyMeasureLiveTraceFrame) throws RemoteException {
            HeroPlayer heroPlayer = this.mPlayerClient.get();
            if (heroPlayer != null) {
                synchronized (heroPlayer.mLatencyMeasureLiveTraceFramesLock) {
                    heroPlayer.mLatencyMeasureLiveTraceFrames.add(latencyMeasureLiveTraceFrame);
                }
            }
        }

        @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
        public final void onLatencyJump(long j, long j2, long j3, long j4, String str) {
            HeroPlayer heroPlayer = this.mPlayerClient.get();
            if (heroPlayer != null) {
                heroPlayer.verboseDebug("onLatencyJump", new Object[0]);
                heroPlayer.mLastLatencyActionTime = SystemClock.elapsedRealtime();
                heroPlayer.mLastLatencyAction = str;
                heroPlayer.mListenerDispatcher.onLatencyJump(j, j2, j3, j4, str);
            }
        }

        @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
        public final void onPlaybackSpeedChanged(float f) {
            HeroPlayer heroPlayer = this.mPlayerClient.get();
            if (heroPlayer != null) {
                heroPlayer.verboseDebug("onPlaybackSpeedChanged", new Object[0]);
                heroPlayer.mListenerDispatcher.onPlaybackSpeedChanged(f, heroPlayer.getCurrentPositionMs(), heroPlayer.mServicePlayerStateRef.get());
            }
        }

        @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
        public final void onLiveBroadcastInterruptStatusChanged(boolean z) {
            HeroPlayer heroPlayer = this.mPlayerClient.get();
            if (heroPlayer != null) {
                heroPlayer.verboseDebug("onLiveBroadcastInterruptStatusChanged", new Object[0]);
                heroPlayer.mListenerDispatcher.onLiveBroadcastInterruptStatusChanged(z);
            }
        }

        @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
        public final void onLiveEmsg(byte[] bArr, String str, long j, long j2) {
            HeroPlayer heroPlayer = this.mPlayerClient.get();
            if (heroPlayer != null) {
                heroPlayer.verboseDebug("onLiveEmsg", new Object[0]);
                heroPlayer.mListenerDispatcher.onLiveEmsg(bArr, str, j, j2);
            }
        }

        @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
        public final void onImfEventEmsgReceived(byte[] bArr, String str, long j) {
            HeroPlayer heroPlayer = this.mPlayerClient.get();
            if (heroPlayer != null) {
                heroPlayer.verboseDebug("onImfEventEmsgReceived", new Object[0]);
                heroPlayer.mListenerDispatcher.onImfEventEmsgReceived(bArr, str, j);
            }
        }

        @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
        public final void onAudioFrameChecksum(long j, long j2) throws RemoteException {
            HeroPlayer heroPlayer = this.mPlayerClient.get();
            if (heroPlayer != null) {
                heroPlayer.verboseDebug("onAudioFrameChecksum", new Object[0]);
                heroPlayer.mListenerDispatcher.onAudioFrameChecksum(j, j2);
            }
        }

        @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
        public final void onTrackSelectionFallback(ParcelableFormat parcelableFormat, ParcelableFormat parcelableFormat2, String str, List<String> list, String str2, String str3, String str4, String str5, String str6) throws RemoteException {
            HeroPlayer heroPlayer = this.mPlayerClient.get();
            if (heroPlayer != null) {
                VideoErrorDomain videoErrorDomainFromString = VideoErrorDomain.fromString(str3);
                VideoErrorCode videoErrorCodeFromString = VideoErrorCode.fromString(str4);
                long currentPositionMs = heroPlayer.getCurrentPositionMs();
                if (parcelableFormat != null && parcelableFormat2 != null) {
                    heroPlayer.verboseDebug("onTrackSelectionFallback MimeType: %s, QualityLabel: %s, nextQualityLabel: %s, reason: %s, error: %s", parcelableFormat.mimeType, parcelableFormat.fbQualityLabel, parcelableFormat2.fbQualityLabel, str2, str5);
                }
                heroPlayer.verboseDebug("onTrackSelectionFallback customQualities: %s", list != null ? TextUtils.join(", ", list) : "<none>");
                heroPlayer.mListenerDispatcher.onTrackSelectionFallback(parcelableFormat, parcelableFormat2, currentPositionMs, str, list, str2, new VideoErrorInfo(videoErrorDomainFromString, videoErrorCodeFromString, str5, str6));
            }
        }

        @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
        public final void onErrorRecoveryAttempt(String str, String str2, String str3, String str4, String str5, String str6, String str7) throws RemoteException {
            HeroPlayer heroPlayer = this.mPlayerClient.get();
            if (heroPlayer != null) {
                VideoErrorDomain videoErrorDomainFromString = VideoErrorDomain.fromString(str);
                VideoErrorCode videoErrorCodeFromString = VideoErrorCode.fromString(str2);
                long currentPositionMs = heroPlayer.getCurrentPositionMs();
                heroPlayer.verboseDebug("onErrorRecoveryAttempt reason: %s", str6);
                heroPlayer.mListenerDispatcher.onErrorRecoveryAttempt(currentPositionMs, str5, new VideoErrorInfo(videoErrorDomainFromString, videoErrorCodeFromString, str3, str4), str6, str7);
            }
        }

        @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
        public final void onServicePlayerListenerDetached(long j) {
            HeroPlayer heroPlayer = this.mPlayerClient.get();
            if (heroPlayer != null) {
                if (heroPlayer.mHeroPlayerSetting.enableBackgroundServicePlayerReuse) {
                    heroPlayer.verboseDebug("setRebindServicePlayerListener", new Object[0]);
                    heroPlayer.sendMessage(heroPlayer.mHandler.obtainMessage(32));
                } else {
                    heroPlayer.verboseDebug("setRebindServicePlayerListener: message not sent to internal player", new Object[0]);
                }
            }
        }

        @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
        public final void onPerfEvents(String str, String str2) {
            if (this.mPlayerClient.get() != null) {
                TextUtils.isEmpty(str);
            }
        }

        @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
        public final void onStopped() {
            HeroPlayer heroPlayer = this.mPlayerClient.get();
            if (heroPlayer != null) {
                heroPlayer.verboseDebug("onStopped", new Object[0]);
                heroPlayer.mListenerDispatcher.onStopped();
            }
        }

        @Override // com.facebook.video.heroplayer.ipc.HeroServicePlayerListener
        public final void onEncodedFrameDataReceived(String str, String str2) {
            HeroPlayer heroPlayer = this.mPlayerClient.get();
            if (heroPlayer != null) {
                heroPlayer.mListenerDispatcher.onVideoEncodedFrameDataReceived(str, str2);
            }
        }
    }

    public class Internal {
        private long mAbsolutePositionBeforeCrash;
        boolean mEnsureAndRecoverServicePlayerNeeded;
        private boolean mHasConnectedOnce;
        Surface mLastSentSurface;
        VideoPlayRequest mPlayRequest;
        private long mRelativePositionBeforeCrash;
        private int mRelativePositionMs;
        private int mSeekTimeMs;
        HeroPlayerServiceApi mServiceApi;
        boolean mShouldPlay;
        boolean mShouldRebindServiceListener;
        volatile Surface mSurface;

        Internal() {
        }

        private void resetVideoSession() {
            resetVideoSessionForReuse();
            HeroPlayer heroPlayer = HeroPlayer.this;
            heroPlayer.mVolume = 0.0f;
            heroPlayer.mVolumeInitialized = false;
        }

        void resetVideoSessionForReuse() {
            this.mShouldPlay = false;
            this.mSeekTimeMs = 0;
            this.mRelativePositionMs = 0;
            this.mPlayRequest = null;
            HeroPlayer heroPlayer = HeroPlayer.this;
            heroPlayer.mPlaybackSpeed = 1.0f;
            this.mAbsolutePositionBeforeCrash = 0L;
            this.mRelativePositionBeforeCrash = 0L;
            heroPlayer.mSeekRequestSeqNum = 0L;
            heroPlayer.mLooping = false;
            heroPlayer.mServicePlayerStateRef.set(new ServicePlayerState());
            HeroPlayer.this.mLiveStateRef.set(LiveState.ZERO);
            synchronized (HeroPlayer.this.mStallInfoList) {
                HeroPlayer.this.mStallInfoList.clear();
                HeroPlayer.access$8702(HeroPlayer.this, -1L);
            }
            this.mShouldRebindServiceListener = false;
        }

        HeroPlayerServiceApi getServiceApi() throws RemoteException {
            HeroPlayerServiceApi heroPlayerServiceApi = this.mServiceApi;
            if (heroPlayerServiceApi != null) {
                return heroPlayerServiceApi;
            }
            throw new RemoteException("No service api available");
        }

        void setLiveLowLatencyOptimization(boolean z) {
            HeroPlayer.this.verboseDebug("should enable live low latency optimization: %s", Boolean.valueOf(z));
            try {
                if (getServiceApi().setLiveLowLatencyOptimization(HeroPlayer.this.mPlayerId, z)) {
                    HeroPlayer.this.verboseDebug("enable live low latency optimization successfully to : %s", Boolean.valueOf(z));
                } else {
                    HeroPlayer.this.verboseDebug("Fail to enable live low latency optimization to : %s", Boolean.valueOf(z));
                }
            } catch (RemoteException e) {
                HeroPlayer.this.verboseError(e, "Error occurs while enabling live low latency optimization", new Object[0]);
            }
        }

        void setAudioUsage(int i) {
            HeroPlayer.this.verboseDebug("setAudioUsage: %d", Integer.valueOf(i));
            try {
                if (HeroPlayer.this.isPlayerValid()) {
                    if (!getServiceApi().setAudioUsage(HeroPlayer.this.mPlayerId, i)) {
                        HeroPlayer.this.verboseDebug("failed to setAudioUsage to : %d", Integer.valueOf(i));
                        return;
                    } else {
                        HeroPlayer.this.verboseDebug("setAudioUsage successfully to : %d", Integer.valueOf(i));
                        return;
                    }
                }
                HeroPlayer.this.verboseDebug("player must be valid before updating the audioUsage", new Object[0]);
            } catch (RemoteException e) {
                HeroPlayer.this.verboseError(e, "error occurred while setting audio usage", new Object[0]);
            }
        }

        void updateRecentPlayerIds() {
            HeroPlayer.this.mRecentTwoPlayerIds[1] = HeroPlayer.this.mRecentTwoPlayerIds[0];
            HeroPlayer.this.mRecentTwoPlayerIds[0] = HeroPlayer.this.mPlayerId;
        }

        private void clearRecentPlayerIds() {
            long[] jArr = HeroPlayer.this.mRecentTwoPlayerIds;
            HeroPlayer.this.mRecentTwoPlayerIds[1] = 0;
            jArr[0] = 0;
        }

        /* JADX WARN: Removed duplicated region for block: B:19:0x0060 A[RETURN] */
        /* JADX WARN: Removed duplicated region for block: B:20:0x0061  */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        void prepare(com.facebook.video.heroplayer.ipc.VideoPlayRequest r6) {
            /*
                r5 = this;
                com.facebook.video.heroplayer.client.HeroPlayer r0 = com.facebook.video.heroplayer.client.HeroPlayer.this
                r1 = 2
                java.lang.Object[] r1 = new java.lang.Object[r1]
                com.facebook.video.heroplayer.ipc.VideoSource r2 = r6.mVideoSource
                com.facebook.video.heroplayer.ipc.VideoSource$VideoType r2 = r2.mVideoType
                java.lang.String r2 = r2.toString()
                r3 = 0
                r1[r3] = r2
                com.facebook.video.heroplayer.ipc.VideoSource r2 = r6.mVideoSource
                android.net.Uri r2 = r2.mUri
                r4 = 1
                r1[r4] = r2
                java.lang.String r2 = "prepareInternal, playRequest: %s, url: %s"
                r0.verboseDebug(r2, r1)
                com.facebook.video.heroplayer.ipc.VideoPlayRequest r0 = r5.mPlayRequest
                if (r0 == 0) goto L42
                com.facebook.video.heroplayer.common.oculus.VrVideoInfo r0 = r0.mVrVideoInfo
                if (r0 == 0) goto L42
                com.facebook.video.heroplayer.common.oculus.VrVideoInfo r0 = r6.mVrVideoInfo
                if (r0 == 0) goto L42
                com.facebook.video.heroplayer.ipc.VideoPlayRequest r0 = r5.mPlayRequest
                com.facebook.video.heroplayer.common.oculus.VrVideoInfo r0 = r0.mVrVideoInfo
                java.lang.String r0 = r0.vrVideoJsonString
                com.facebook.video.heroplayer.common.oculus.VrVideoInfo r1 = r6.mVrVideoInfo
                java.lang.String r1 = r1.vrVideoJsonString
                boolean r0 = r0.equals(r1)
                if (r0 == 0) goto L42
                com.facebook.video.heroplayer.client.HeroPlayer r0 = com.facebook.video.heroplayer.client.HeroPlayer.this
                java.lang.Object[] r1 = new java.lang.Object[r3]
                java.lang.String r2 = "prepareInternal, unchanged vr video source, skip preparing"
                r0.verboseDebug(r2, r1)
                goto L5b
            L42:
                com.facebook.video.heroplayer.ipc.VideoPlayRequest r0 = r5.mPlayRequest
                if (r0 == 0) goto L5d
                com.facebook.video.heroplayer.ipc.VideoSource r0 = r6.mVideoSource
                com.facebook.video.heroplayer.ipc.VideoPlayRequest r1 = r5.mPlayRequest
                com.facebook.video.heroplayer.ipc.VideoSource r1 = r1.mVideoSource
                boolean r0 = r0.equals(r1)
                if (r0 == 0) goto L5d
                com.facebook.video.heroplayer.client.HeroPlayer r0 = com.facebook.video.heroplayer.client.HeroPlayer.this
                java.lang.Object[] r1 = new java.lang.Object[r3]
                java.lang.String r2 = "prepareInternal, unchanged video source, skip preparing"
                r0.verboseDebug(r2, r1)
            L5b:
                r0 = 1
                goto L5e
            L5d:
                r0 = 0
            L5e:
                if (r0 == 0) goto L61
                return
            L61:
                r5.resetVideoSessionForReuse()
                r5.mPlayRequest = r6
                r5.mEnsureAndRecoverServicePlayerNeeded = r4
                r5.ensureAndRecoverServicePlayer()     // Catch: android.os.RemoteException -> L6c
                goto L76
            L6c:
                r6 = move-exception
                com.facebook.video.heroplayer.client.HeroPlayer r0 = com.facebook.video.heroplayer.client.HeroPlayer.this
                java.lang.Object[] r1 = new java.lang.Object[r3]
                java.lang.String r2 = "Error occurs while ensureAndRecoverServicePlayer in prepare"
                r0.verboseError(r6, r2, r1)
            L76:
                com.facebook.video.heroplayer.client.HeroPlayer r6 = com.facebook.video.heroplayer.client.HeroPlayer.this
                java.lang.Object[] r0 = new java.lang.Object[r3]
                java.lang.String r1 = "onPreparing"
                r6.verboseDebug(r1, r0)
                java.util.concurrent.atomic.AtomicInteger r0 = com.facebook.video.heroplayer.client.HeroPlayer.sTotalPreparedVideoCount
                r0.incrementAndGet()
                com.facebook.video.heroplayer.client.ListenerDispatcher r6 = r6.mListenerDispatcher
                r6.onPreparing()
                com.facebook.video.heroplayer.client.HeroPlayer r6 = com.facebook.video.heroplayer.client.HeroPlayer.this
                com.facebook.video.heroplayer.analytics.HeroMarkerLoggerInterface r6 = r6.mHeroMarkerLoggerInterface
                com.facebook.video.heroplayer.client.HeroPlayer r6 = com.facebook.video.heroplayer.client.HeroPlayer.this
                java.lang.String r0 = "nullHeroPlayer"
                com.facebook.debug.log.LoggingUtil.getHashCode(r6, r0)
                com.facebook.video.heroplayer.client.HeroPlayer r6 = com.facebook.video.heroplayer.client.HeroPlayer.this
                long r0 = r6.mPlayerId
                java.lang.String r6 = r5.getVideoId()
                java.lang.String.valueOf(r6)
                return
            */
            throw new UnsupportedOperationException("Method not decompiled: com.facebook.video.heroplayer.client.HeroPlayer.Internal.prepare(com.facebook.video.heroplayer.ipc.VideoPlayRequest):void");
        }

        /* JADX WARN: Removed duplicated region for block: B:24:0x005f A[Catch: RemoteException -> 0x0079, TryCatch #1 {RemoteException -> 0x0079, blocks: (B:15:0x002f, B:17:0x0037, B:24:0x005f, B:25:0x0062, B:18:0x0041, B:21:0x0050), top: B:32:0x002f }] */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        void play(long r6) {
            /*
                r5 = this;
                java.lang.String r0 = r5.getVideoId()
                if (r0 == 0) goto L9
                r5.getVideoId()
            L9:
                boolean r0 = r5.mEnsureAndRecoverServicePlayerNeeded
                r1 = 0
                if (r0 == 0) goto L1c
                r5.ensureAndRecoverServicePlayer()     // Catch: android.os.RemoteException -> L12
                goto L1c
            L12:
                r0 = move-exception
                com.facebook.video.heroplayer.client.HeroPlayer r2 = com.facebook.video.heroplayer.client.HeroPlayer.this
                java.lang.Object[] r3 = new java.lang.Object[r1]
                java.lang.String r4 = "Error occurs while ensureAndRecoverServicePlayer in play"
                r2.verboseError(r0, r4, r3)
            L1c:
                com.facebook.video.heroplayer.client.HeroPlayer r0 = com.facebook.video.heroplayer.client.HeroPlayer.this
                com.facebook.video.heroplayer.client.ListenerDispatcher r2 = r0.mListenerDispatcher
                r2.onVideoRequestedPlaying()
                com.facebook.video.heroplayer.client.HeroPlayerListener r2 = r0.mSnaplLoggerPlayerListener
                if (r2 == 0) goto L2c
                com.facebook.video.heroplayer.client.HeroPlayerListener r0 = r0.mSnaplLoggerPlayerListener
                r0.onVideoRequestedPlaying()
            L2c:
                r0 = 1
                r5.mShouldPlay = r0
                com.facebook.video.heroplayer.client.HeroPlayer r2 = com.facebook.video.heroplayer.client.HeroPlayer.this     // Catch: android.os.RemoteException -> L79
                boolean r2 = r2.isPlayerValid()     // Catch: android.os.RemoteException -> L79
                if (r2 != 0) goto L41
                com.facebook.video.heroplayer.client.HeroPlayer r6 = com.facebook.video.heroplayer.client.HeroPlayer.this     // Catch: android.os.RemoteException -> L79
                java.lang.String r7 = "Before play(), service player was evicted. Recover now"
                java.lang.Object[] r0 = new java.lang.Object[r1]     // Catch: android.os.RemoteException -> L79
                r6.verboseDebug(r7, r0)     // Catch: android.os.RemoteException -> L79
                goto L5c
            L41:
                com.facebook.video.heroplayer.ipc.HeroPlayerServiceApi r2 = r5.getServiceApi()     // Catch: android.os.RemoteException -> L79
                com.facebook.video.heroplayer.client.HeroPlayer r3 = com.facebook.video.heroplayer.client.HeroPlayer.this     // Catch: android.os.RemoteException -> L79
                long r3 = r3.mPlayerId     // Catch: android.os.RemoteException -> L79
                boolean r6 = r2.play(r3, r6)     // Catch: android.os.RemoteException -> L79
                if (r6 == 0) goto L50
                goto L5d
            L50:
                com.facebook.video.heroplayer.client.HeroPlayer r6 = com.facebook.video.heroplayer.client.HeroPlayer.this     // Catch: android.os.RemoteException -> L79
                java.lang.String r7 = "When play(), service player is noticed to be evicted earlier. Recover now"
                java.lang.Object[] r2 = new java.lang.Object[r1]     // Catch: android.os.RemoteException -> L79
                r6.verboseDebug(r7, r2)     // Catch: android.os.RemoteException -> L79
                r5.handleServicePlayerRelease(r0)     // Catch: android.os.RemoteException -> L79
            L5c:
                r0 = 0
            L5d:
                if (r0 != 0) goto L62
                r5.ensureAndRecoverServicePlayer()     // Catch: android.os.RemoteException -> L79
            L62:
                com.facebook.video.heroplayer.client.HeroPlayer r6 = com.facebook.video.heroplayer.client.HeroPlayer.this     // Catch: android.os.RemoteException -> L79
                com.facebook.video.heroplayer.analytics.HeroMarkerLoggerInterface r6 = r6.mHeroMarkerLoggerInterface     // Catch: android.os.RemoteException -> L79
                com.facebook.video.heroplayer.client.HeroPlayer r6 = com.facebook.video.heroplayer.client.HeroPlayer.this     // Catch: android.os.RemoteException -> L79
                java.lang.String r7 = "nullHeroPlayer"
                com.facebook.debug.log.LoggingUtil.getHashCode(r6, r7)     // Catch: android.os.RemoteException -> L79
                com.facebook.video.heroplayer.client.HeroPlayer r6 = com.facebook.video.heroplayer.client.HeroPlayer.this     // Catch: android.os.RemoteException -> L79
                long r6 = r6.mPlayerId     // Catch: android.os.RemoteException -> L79
                java.lang.String r6 = r5.getVideoId()     // Catch: android.os.RemoteException -> L79
                java.lang.String.valueOf(r6)     // Catch: android.os.RemoteException -> L79
                return
            L79:
                r6 = move-exception
                com.facebook.video.heroplayer.client.HeroPlayer r7 = com.facebook.video.heroplayer.client.HeroPlayer.this
                java.lang.Object[] r0 = new java.lang.Object[r1]
                java.lang.String r1 = "Error occurs while sending play request"
                r7.verboseError(r6, r1, r0)
                return
            */
            throw new UnsupportedOperationException("Method not decompiled: com.facebook.video.heroplayer.client.HeroPlayer.Internal.play(long):void");
        }

        void pause(String str) {
            this.mShouldPlay = false;
            try {
                if (HeroPlayer.this.isPlayerValid()) {
                    HeroPlayerServiceApi serviceApi = getServiceApi();
                    long j = HeroPlayer.this.mPlayerId;
                    if (str == null) {
                        str = "";
                    }
                    if (!serviceApi.pause(j, false, str)) {
                        HeroPlayer.this.verboseDebug("When pause(), service player is noticed to be evicted earlier. Lazy recover at next play()", new Object[0]);
                        handleServicePlayerRelease(true);
                    }
                } else {
                    HeroPlayer.this.verboseDebug("Before pause(), service player was evicted. Lazy recover at next play()", new Object[0]);
                }
                HeroMarkerLoggerInterface heroMarkerLoggerInterface = HeroPlayer.this.mHeroMarkerLoggerInterface;
                LoggingUtil.getHashCode(HeroPlayer.this, "nullHeroPlayer");
                long j2 = HeroPlayer.this.mPlayerId;
                String.valueOf(getVideoId());
                HeroPlayer.this.getCurrentPositionMs();
            } catch (RemoteException e) {
                HeroPlayer.this.verboseError(e, "Error occurs while pausing the video", new Object[0]);
            }
        }

        void seekTo(int i, long j, boolean z) {
            this.mSeekTimeMs = i;
            try {
                if (HeroPlayer.this.isPlayerValid()) {
                    if (!getServiceApi().seekTo(HeroPlayer.this.mPlayerId, this.mSeekTimeMs, j, z)) {
                        HeroPlayer.this.verboseDebug("When seekTo(), service player is noticed to be evicted earlier. Lazy recover at next play()", new Object[0]);
                        handleServicePlayerRelease(true);
                    }
                } else {
                    HeroPlayer.this.verboseDebug("Before seekTo(), service player was evicted. Lazy recover at next play()", new Object[0]);
                    HeroPlayer.this.mSeekRequestSeqNum = 0L;
                }
                HeroMarkerLoggerInterface heroMarkerLoggerInterface = HeroPlayer.this.mHeroMarkerLoggerInterface;
                LoggingUtil.getHashCode(HeroPlayer.this, "nullHeroPlayer");
                long j2 = HeroPlayer.this.mPlayerId;
                String.valueOf(getVideoId());
            } catch (RemoteException e) {
                HeroPlayer heroPlayer = HeroPlayer.this;
                heroPlayer.mSeekRequestSeqNum = 0L;
                heroPlayer.verboseError(e, "Error occurs while seeking the video", new Object[0]);
            }
        }

        void setRelativePosition(int i) {
            this.mRelativePositionMs = i;
            try {
                if (HeroPlayer.this.isPlayerValid()) {
                    if (getServiceApi().setRelativePosition(HeroPlayer.this.mPlayerId, this.mRelativePositionMs)) {
                        return;
                    }
                    HeroPlayer.this.verboseDebug("When setRelativePosition(), service player is noticed to be evicted earlier. Lazy recover at next play()", new Object[0]);
                    handleServicePlayerRelease(true);
                    return;
                }
                HeroPlayer.this.verboseDebug("Before setRelativePosition(), service player was evicted. Lazy recover at next play()", new Object[0]);
            } catch (RemoteException e) {
                HeroPlayer.this.verboseError(e, "Error occurs while setting relative position of the video", new Object[0]);
            }
        }

        void setVolume(float f, String str) {
            if (f < 0.0f || f > 1.0f) {
                HeroPlayer.this.verboseDebug("Trying to set volume with invalid value", new Object[0]);
            }
            HeroPlayer.this.mVolume = Math.max(0.0f, Math.min(1.0f, f));
            HeroPlayer heroPlayer = HeroPlayer.this;
            heroPlayer.mVolumeInitialized = true;
            try {
                if (heroPlayer.isPlayerValid()) {
                    if (!getServiceApi().setVolume(HeroPlayer.this.mPlayerId, HeroPlayer.this.mVolume)) {
                        HeroPlayer.this.verboseDebug("When setVolume(), service player is noticed to be evicted earlier. Lazy recover at next play()", new Object[0]);
                        handleServicePlayerRelease(true);
                    }
                } else {
                    HeroPlayer.this.verboseDebug("Before setVolume(), service player was evicted. Lazy recover at next play()", new Object[0]);
                }
                HeroMarkerLoggerInterface heroMarkerLoggerInterface = HeroPlayer.this.mHeroMarkerLoggerInterface;
                LoggingUtil.getHashCode(HeroPlayer.this, "nullHeroPlayer");
                long j = HeroPlayer.this.mPlayerId;
                String.valueOf(getVideoId());
                float f2 = HeroPlayer.this.mVolume;
                HeroPlayer.this.getCurrentPositionMs();
            } catch (RemoteException e) {
                HeroPlayer.this.verboseError(e, "Error occurs while setting volume", new Object[0]);
            }
        }

        void setPlaybackSpeed(float f) {
            if (f < 0.25f || f > 4.0f) {
                HeroPlayer.this.verboseDebug("Trying to set playback speed with invalid value", new Object[0]);
            }
            HeroPlayer.this.mPlaybackSpeed = Math.max(0.25f, Math.min(4.0f, f));
            try {
                if (HeroPlayer.this.isPlayerValid()) {
                    if (getServiceApi().setPlaybackSpeed(HeroPlayer.this.mPlayerId, HeroPlayer.this.mPlaybackSpeed)) {
                        return;
                    }
                    HeroPlayer.this.verboseDebug("When setPlaybackSpeed(), service player is noticed to be evicted earlier. Lazy recover at next play()", new Object[0]);
                    handleServicePlayerRelease(true);
                    return;
                }
                HeroPlayer.this.verboseDebug("Before setPlaybackSpeed(), service player was evicted. Lazy recover at next play()", new Object[0]);
            } catch (RemoteException e) {
                HeroPlayer.this.verboseError(e, "Error occurs while setting playback speed", new Object[0]);
            }
        }

        void setLooping(boolean z) {
            HeroPlayer heroPlayer = HeroPlayer.this;
            heroPlayer.mLooping = z;
            try {
                if (heroPlayer.isPlayerValid()) {
                    if (getServiceApi().setLooping(HeroPlayer.this.mPlayerId, z)) {
                        return;
                    }
                    HeroPlayer.this.verboseDebug("When setLooping(), service player is noticed to be evicted earlier. Lazy recover at next play()", new Object[0]);
                    handleServicePlayerRelease(true);
                    return;
                }
                HeroPlayer.this.verboseDebug("Before setLooping(), service player was evicted. Lazy recover at next play()", new Object[0]);
            } catch (RemoteException e) {
                HeroPlayer.this.verboseError(e, "Error occurs while setting looping", new Object[0]);
            }
        }

        void setSurface(Surface surface) {
            this.mSurface = surface;
            if (surface == null || surface != this.mLastSentSurface) {
                try {
                    if (HeroPlayer.this.isPlayerValid()) {
                        if (getServiceApi().setSurface(HeroPlayer.this.mPlayerId, this.mSurface)) {
                            this.mLastSentSurface = this.mSurface;
                        } else {
                            HeroPlayer.this.verboseDebug("When setSurface(), service player is noticed to be evicted earlier. Lazy recover at next play()", new Object[0]);
                            handleServicePlayerRelease(true);
                        }
                    } else {
                        HeroPlayer.this.verboseDebug("Before setSurface(), service player was evicted. Lazy recover at next play()", new Object[0]);
                    }
                    HeroMarkerLoggerInterface heroMarkerLoggerInterface = HeroPlayer.this.mHeroMarkerLoggerInterface;
                    LoggingUtil.getHashCode(HeroPlayer.this, "nullHeroPlayer");
                    long j = HeroPlayer.this.mPlayerId;
                    String.valueOf(getVideoId());
                    LoggingUtil.getHashCode(surface, "null");
                    return;
                } catch (RemoteException e) {
                    HeroPlayer.this.verboseError(e, "Error occurs while setting surface", new Object[0]);
                    return;
                }
            }
            HeroPlayer.this.verboseDebug("surface already sent, skipping send again: %s", surface);
        }

        void releaseSurface(ResultReceiver resultReceiver) throws Throwable {
            try {
                try {
                    this.mSurface = null;
                    if (HeroPlayer.this.isPlayerValid()) {
                        if (getServiceApi().releaseSurface(HeroPlayer.this.mPlayerId, resultReceiver)) {
                            HeroPlayer.this.verboseDebug("Surface release request already sent, let it complete", new Object[0]);
                            try {
                                this.mLastSentSurface = null;
                                resultReceiver = null;
                            } catch (RemoteException e) {
                                e = e;
                                resultReceiver = null;
                                HeroPlayer.this.verboseError(e, "Error occurs while releasing surface", new Object[0]);
                                if (resultReceiver != null) {
                                    resultReceiver.send(1, null);
                                    return;
                                }
                                return;
                            } catch (Throwable th) {
                                th = th;
                                resultReceiver = null;
                                if (resultReceiver != null) {
                                    resultReceiver.send(1, null);
                                }
                                throw th;
                            }
                        } else {
                            HeroPlayer.this.verboseDebug("When releaseSurface(), service player is noticed to be evicted earlier. Lazy recover at next play()", new Object[0]);
                            handleServicePlayerRelease(true);
                        }
                    } else {
                        HeroPlayer.this.verboseDebug("Before releaseSurface(), service player was evicted. Lazy recover at next play()", new Object[0]);
                    }
                    HeroMarkerLoggerInterface heroMarkerLoggerInterface = HeroPlayer.this.mHeroMarkerLoggerInterface;
                    LoggingUtil.getHashCode(HeroPlayer.this, "nullHeroPlayer");
                    long j = HeroPlayer.this.mPlayerId;
                    String.valueOf(getVideoId());
                    if (resultReceiver != null) {
                        resultReceiver.send(1, null);
                    }
                } catch (Throwable th2) {
                    th = th2;
                }
            } catch (RemoteException e2) {
                e = e2;
            }
        }

        void reset() {
            if (HeroPlayer.this.mSnaplLoggerProductRequestingEventsListener != null) {
                ProductRequestingEventsListener productRequestingEventsListener = HeroPlayer.this.mSnaplLoggerProductRequestingEventsListener;
                HeroPlayer.this.getCurrentPositionMs();
            }
            try {
                if (HeroPlayer.this.isPlayerValid()) {
                    if (!getServiceApi().reset(HeroPlayer.this.mPlayerId)) {
                        HeroPlayer.this.verboseDebug("When reset(), service player is noticed to be evicted earlier. Lazy recover at next play()", new Object[0]);
                        handleServicePlayerRelease(true);
                    }
                } else {
                    HeroPlayer.this.verboseDebug("Before reset(), service player was evicted. Lazy recover at next play()", new Object[0]);
                }
                HeroMarkerLoggerInterface heroMarkerLoggerInterface = HeroPlayer.this.mHeroMarkerLoggerInterface;
                LoggingUtil.getHashCode(HeroPlayer.this, "nullHeroPlayer");
                long j = HeroPlayer.this.mPlayerId;
                String.valueOf(getVideoId());
            } catch (RemoteException e) {
                HeroPlayer.this.verboseError(e, "Error occurs while pausing the video", new Object[0]);
            } finally {
                resetVideoSessionForReuse();
            }
        }

        void release() {
            if (!HeroPlayer.this.mRunHeroInMainProcWithoutService) {
                HeroServiceClient.ConnectivityListener connectivityListener = HeroPlayer.this.mConnectivityListener;
            }
            try {
                try {
                    if (HeroPlayer.this.isPlayerValid()) {
                        getServiceApi().release(HeroPlayer.this.mPlayerId, false);
                    } else {
                        HeroPlayer.this.verboseDebug("Before release(), service player was evicted. Skip releasing", new Object[0]);
                    }
                    HeroMarkerLoggerInterface heroMarkerLoggerInterface = HeroPlayer.this.mHeroMarkerLoggerInterface;
                    LoggingUtil.getHashCode(HeroPlayer.this, "nullHeroPlayer");
                    long j = HeroPlayer.this.mPlayerId;
                    String.valueOf(getVideoId());
                    resetVideoSession();
                    HeroPlayer.this.mPlayerId = 0L;
                } catch (RemoteException e) {
                    HeroPlayer.this.verboseError(e, "Error occurs while release player", new Object[0]);
                    resetVideoSession();
                    HeroPlayer.this.mPlayerId = 0L;
                }
                clearRecentPlayerIds();
                if ("HeroPlayerInternalThread".equals(HeroPlayer.this.mHandler.getLooper().getThread().getName())) {
                    HeroPlayer.this.mHandler.getLooper().quit();
                }
            } catch (Throwable th) {
                resetVideoSession();
                HeroPlayer.this.mPlayerId = 0L;
                clearRecentPlayerIds();
                throw th;
            }
        }

        void retry() {
            try {
                if (HeroPlayer.this.isPlayerValid()) {
                    getServiceApi().retry(HeroPlayer.this.mPlayerId);
                } else {
                    HeroPlayer.this.verboseDebug("Before retry(), service player was evicted. Lazy recover at next play()", new Object[0]);
                }
            } catch (RemoteException e) {
                HeroPlayer.this.verboseError(e, "Error occurs while retrying the same video playback", new Object[0]);
            }
        }

        void enableVideoTrack(boolean z) {
            try {
                if (HeroPlayer.this.isPlayerValid()) {
                    getServiceApi().enableVideoTrack(HeroPlayer.this.mPlayerId, z);
                } else {
                    HeroPlayer.this.verboseDebug("Before enableVideoTrack(), service player was evicted. Skip it", new Object[0]);
                }
            } catch (RemoteException e) {
                HeroPlayer.this.verboseError(e, "Error occurs while set video track visibilty", new Object[0]);
            }
        }

        void stop() {
            try {
                if (HeroPlayer.this.isPlayerValid()) {
                    getServiceApi().stop(HeroPlayer.this.mPlayerId);
                } else {
                    HeroPlayer.this.verboseDebug("Before stop(), service player was evicted. Skip it", new Object[0]);
                }
            } catch (RemoteException e) {
                HeroPlayer.this.verboseError(e, "Error occurs while stop player", new Object[0]);
            }
        }

        void onBeforeRender(long j) {
            try {
                if (HeroPlayer.this.isPlayerValid()) {
                    getServiceApi().onBeforeRender(HeroPlayer.this.mPlayerId, j);
                } else {
                    HeroPlayer.this.verboseDebug("Before onBeforeRender(), service player was evicted. Skip it", new Object[0]);
                }
            } catch (RemoteException e) {
                HeroPlayer.this.verboseError(e, "Error occurs while set onBeforeRender", new Object[0]);
            }
        }

        void onRender(boolean z) {
            try {
                if (HeroPlayer.this.isPlayerValid()) {
                    getServiceApi().onRender(HeroPlayer.this.mPlayerId, z);
                } else {
                    HeroPlayer.this.verboseDebug("Before onRender(), service player was evicted. Skip it", new Object[0]);
                }
            } catch (RemoteException e) {
                HeroPlayer.this.verboseError(e, "Error occurs while set onRender ", new Object[0]);
            }
        }

        void handleServicePlayerRelease(boolean z) {
            HeroPlayer.this.mSeekRequestSeqNum = 0L;
            clearRecentPlayerIds();
            if (HeroPlayer.this.isPlayerValid()) {
                HeroPlayer heroPlayer = HeroPlayer.this;
                heroPlayer.mPlayerId = 0L;
                this.mLastSentSurface = null;
                if (z) {
                    heroPlayer.mServicePlayerStateRef.get();
                }
                HeroMarkerLoggerInterface heroMarkerLoggerInterface = HeroPlayer.this.mHeroMarkerLoggerInterface;
                LoggingUtil.getHashCode(HeroPlayer.this, "nullHeroPlayer");
                long j = HeroPlayer.this.mPlayerId;
                String.valueOf(getVideoId());
            }
        }

        void handleServiceDisconnected() {
            long estimatedPositionDifference;
            this.mServiceApi = null;
            this.mLastSentSurface = null;
            HeroPlayer heroPlayer = HeroPlayer.this;
            long currentPositionMs = 0;
            if (!heroPlayer.isPlayerValid()) {
                estimatedPositionDifference = 0;
            } else if (heroPlayer.returnSeekRequestPosition()) {
                estimatedPositionDifference = heroPlayer.mSeekRequestPositionMs;
            } else {
                estimatedPositionDifference = heroPlayer.getEstimatedPositionDifference() + heroPlayer.mServicePlayerStateRef.get().mAbsoluteCurrentPosition;
            }
            this.mAbsolutePositionBeforeCrash = estimatedPositionDifference;
            VideoPlayRequest videoPlayRequest = this.mPlayRequest;
            if (videoPlayRequest != null && VideoSource.VideoType.isDashLive(videoPlayRequest.mVideoSource.mVideoType)) {
                currentPositionMs = HeroPlayer.this.getCurrentPositionMs();
            }
            this.mRelativePositionBeforeCrash = currentPositionMs;
            ServicePlayerState servicePlayerState = HeroPlayer.this.mServicePlayerStateRef.get();
            long jElapsedRealtime = SystemClock.elapsedRealtime();
            servicePlayerState.mAbsoluteCurrentPosition += servicePlayerState.getEstimatedPositionDifference(jElapsedRealtime);
            servicePlayerState.mRelativeCurrentPosition += servicePlayerState.getEstimatedPositionDifference(jElapsedRealtime);
            servicePlayerState.mIsBuffering = true;
            servicePlayerState.mTimeMs = jElapsedRealtime;
            synchronized (HeroPlayer.this.mReleaseSurfaceLock) {
                HeroPlayer.this.mReleaseSurfaceLock.notifyAll();
            }
            HeroMarkerLoggerInterface heroMarkerLoggerInterface = HeroPlayer.this.mHeroMarkerLoggerInterface;
            LoggingUtil.getHashCode(HeroPlayer.this, "nullHeroPlayer");
            long j = HeroPlayer.this.mPlayerId;
            String.valueOf(getVideoId());
        }

        public final long getLastPresentationTimeUs() {
            try {
                if (HeroPlayer.this.isPlayerValid()) {
                    return getServiceApi().getLastPresentationTimeUs(HeroPlayer.this.mPlayerId);
                }
                HeroPlayer.this.verboseDebug("Before getLastPresentationTimeUs(), service player was evicted. Skip refreshing service player state", new Object[0]);
                return -1L;
            } catch (RemoteException e) {
                HeroPlayer.this.verboseError(e, "Error occurs while getLastPresentationTimeUs", new Object[0]);
                return -1L;
            }
        }

        public final long getCurrentEpochTimePositionMs() {
            try {
                if (HeroPlayer.this.isPlayerValid()) {
                    return getServiceApi().getCurrentEpochTimePositionMs(HeroPlayer.this.mPlayerId);
                }
                HeroPlayer.this.verboseDebug("Before getCurrentEpochTimePositionMs(), service player was evicted. Skip refreshing service player state", new Object[0]);
                return -1L;
            } catch (RemoteException e) {
                HeroPlayer.this.verboseError(e, "Error occurs while getCurrentEpochTimePositionMs", new Object[0]);
                return -1L;
            }
        }

        public final boolean selectSubtitle(String str) {
            try {
                if (HeroPlayer.this.isPlayerValid()) {
                    return getServiceApi().selectSubtitle(HeroPlayer.this.mPlayerId, str);
                }
                HeroPlayer.this.verboseDebug("Before selectSubtitle, service player was evicted. Skip refreshing service player state", new Object[0]);
                return false;
            } catch (RemoteException e) {
                HeroPlayer.this.verboseError(e, "Error occurs while selectSubtitle", new Object[0]);
                return false;
            }
        }

        public final boolean selectVrVideoTrack(String str) {
            try {
                if (HeroPlayer.this.isPlayerValid()) {
                    return getServiceApi().selectVrVideoTrack(HeroPlayer.this.mPlayerId, str);
                }
                HeroPlayer.this.verboseDebug("Before selectVrVideoTrack, service player was evicted. Skip refreshing service player state", new Object[0]);
                return false;
            } catch (RemoteException e) {
                HeroPlayer.this.verboseError(e, "Error occurs while selectVrVideoTrack", new Object[0]);
                return false;
            }
        }

        void servicePlayerStateUpdated(ServicePlayerState servicePlayerState) {
            synchronized (HeroPlayer.this.mServicePlayerStateRef) {
                if (HeroPlayer.this.mServicePlayerStateRef.get().mTimeMs <= servicePlayerState.mTimeMs) {
                    HeroPlayer.this.mServicePlayerStateRef.set(servicePlayerState);
                    if (servicePlayerState.mExecutedSeekRequestSeqNum >= HeroPlayer.this.mSeekRequestSeqNum) {
                        if (servicePlayerState.mIsPlaying) {
                            HeroPlayer.this.mShouldOverrideCurrentPositionWithSeek = false;
                        }
                    } else {
                        HeroPlayer.this.mShouldOverrideCurrentPositionWithSeek = true;
                    }
                }
            }
        }

        void liveStateUpdated(LiveState liveState) {
            synchronized (HeroPlayer.this.mLiveStateRef) {
                LiveState liveState2 = HeroPlayer.this.mLiveStateRef.get();
                if (HeroPlayer.this.mStaleManifestMap.isEmpty() || liveState.mStaleManifestCount != liveState2.mStaleManifestCount) {
                    HeroPlayer.this.mStaleManifestMap.put(Long.valueOf(liveState.mTimeMs), Integer.valueOf(liveState.mStaleManifestCount));
                }
                if (liveState2.mTimeMs <= liveState.mTimeMs) {
                    HeroPlayer.this.mLiveStateRef.set(liveState);
                }
                int i = HeroPlayer.this.mHeroPlayerSetting.staleManifestThreshold;
                if (liveState2.mStaleManifestCount < i && liveState.mStaleManifestCount >= i) {
                    HeroPlayer.this.mListenerDispatcher.onStreamDryoutStatusChanged(true);
                } else if (liveState2.mStaleManifestCount >= i && liveState.mStaleManifestCount < i) {
                    HeroPlayer.this.mListenerDispatcher.onStreamDryoutStatusChanged(false);
                }
            }
        }

        void handleSetCustomQuality(String str) {
            try {
                if (HeroPlayer.this.isPlayerValid()) {
                    getServiceApi().setCustomQuality(HeroPlayer.this.mPlayerId, str);
                } else {
                    HeroPlayer.this.verboseDebug("Before setCustomQuality(), service player was evicted. Skip setting custom quality", new Object[0]);
                }
            } catch (RemoteException e) {
                HeroPlayer.this.verboseError(e, "Error occurs while setting custom quality", new Object[0]);
            }
        }

        void setDeviceOrientationFrame(DeviceOrientationFrame deviceOrientationFrame) {
            try {
                if (HeroPlayer.this.isPlayerValid()) {
                    getServiceApi().setDeviceOrientationFrame(HeroPlayer.this.mPlayerId, deviceOrientationFrame);
                } else {
                    HeroPlayer.this.verboseDebug("Before setDeviceOrientationFrame(), service player was evicted. Skip setting device orientation frame", new Object[0]);
                }
            } catch (RemoteException e) {
                HeroPlayer.this.verboseError(e, "Error occurs while setting device orientation frame", new Object[0]);
            }
        }

        void setSpatialAudioFocus(SpatialAudioFocusParams spatialAudioFocusParams) {
            try {
                if (HeroPlayer.this.isPlayerValid()) {
                    getServiceApi().setSpatialAudioFocus(HeroPlayer.this.mPlayerId, spatialAudioFocusParams);
                } else {
                    HeroPlayer.this.verboseDebug("Before setSpatialAudioFocus(), service player was evicted. Skip setting spatial audio focus", new Object[0]);
                }
            } catch (RemoteException e) {
                HeroPlayer.this.verboseError(e, "Error occurs while setting spatial audio focus", new Object[0]);
            }
        }

        void forceVideoToEndInternal() {
            HeroPlayer.this.verboseDebug("Force Video To End triggered", new Object[0]);
            try {
                if (HeroPlayer.this.isPlayerValid()) {
                    if (getServiceApi().pause(HeroPlayer.this.mPlayerId, true, "")) {
                        return;
                    }
                    HeroPlayer.this.verboseDebug("When pause(), service player is noticed to be evicted earlier. Lazy recover at next play()", new Object[0]);
                    handleServicePlayerRelease(true);
                    return;
                }
                HeroPlayer.this.verboseDebug("Before pause(), service player was evicted. Lazy recover at next play()", new Object[0]);
            } catch (RemoteException e) {
                HeroPlayer.this.verboseError(e, "Error occurs while pausing the video", new Object[0]);
            }
        }

        void preSeekTo(int i) {
            HeroPlayer.this.verboseDebug("Pre Seek To", new Object[0]);
            try {
                if (HeroPlayer.this.isPlayerValid()) {
                    if (getServiceApi().preSeekTo(HeroPlayer.this.mPlayerId, i)) {
                        return;
                    }
                    HeroPlayer.this.verboseDebug("When preSeekTo(), service player is noticed to be evicted earlier. Lazy recover at next play()", new Object[0]);
                    handleServicePlayerRelease(true);
                    return;
                }
                HeroPlayer.this.verboseDebug("Before preSeekTo(), service player was evicted. Lazy recover at next play()", new Object[0]);
            } catch (RemoteException e) {
                HeroPlayer.this.verboseError(e, "Error occurs while pausing the video", new Object[0]);
            }
        }

        String getVideoId() {
            VideoPlayRequest videoPlayRequest = this.mPlayRequest;
            if (videoPlayRequest == null || videoPlayRequest.mVideoSource == null) {
                return null;
            }
            return videoPlayRequest.mVideoSource.mVideoId;
        }

        /* JADX WARN: Removed duplicated region for block: B:45:0x011c A[PHI: r2
          0x011c: PHI (r2v2 java.lang.String) = (r2v1 java.lang.String), (r2v5 java.lang.String) binds: [B:38:0x0093, B:40:0x00ad] A[DONT_GENERATE, DONT_INLINE]] */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        private void ensureAndRecoverServicePlayer() throws android.os.RemoteException {
            /*
                Method dump skipped, instructions count: 526
                To view this dump add '--comments-level debug' option
            */
            throw new UnsupportedOperationException("Method not decompiled: com.facebook.video.heroplayer.client.HeroPlayer.Internal.ensureAndRecoverServicePlayer():void");
        }

        void handleServiceConnected(boolean z) {
            try {
                if ((HeroPlayer.this.mHeroPlayerSetting.disableRecoverInBackground && z) ? false : true) {
                    ensureAndRecoverServicePlayer();
                } else {
                    this.mEnsureAndRecoverServicePlayerNeeded = true;
                }
                HeroPlayer heroPlayer = HeroPlayer.this;
                heroPlayer.verboseDebug("onVideoServiceConnected", new Object[0]);
                heroPlayer.mListenerDispatcher.onVideoServiceConnected();
                HeroMarkerLoggerInterface heroMarkerLoggerInterface = HeroPlayer.this.mHeroMarkerLoggerInterface;
                LoggingUtil.getHashCode(HeroPlayer.this, "nullHeroPlayer");
                long j = HeroPlayer.this.mPlayerId;
                String.valueOf(getVideoId());
            } catch (RemoteException e) {
                HeroPlayer.this.verboseError(e, "Error occurs in handleServiceConnected", new Object[0]);
            }
        }
    }

    /* renamed from: com.facebook.video.heroplayer.client.HeroPlayer$3, reason: invalid class name */
    static /* synthetic */ class AnonymousClass3 {
        static final /* synthetic */ int[] $SwitchMap$com$facebook$video$heroplayer$ipc$VideoSource$VideoType = new int[VideoSource.VideoType.values().length];

        static {
            try {
                $SwitchMap$com$facebook$video$heroplayer$ipc$VideoSource$VideoType[VideoSource.VideoType.DASH_LIVE.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$facebook$video$heroplayer$ipc$VideoSource$VideoType[VideoSource.VideoType.DASH_VOD.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$facebook$video$heroplayer$ipc$VideoSource$VideoType[VideoSource.VideoType.HLS.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$facebook$video$heroplayer$ipc$VideoSource$VideoType[VideoSource.VideoType.PROGRESSIVE.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
        }
    }

    static class StallMetaData {
        public final boolean mIsAudioStalling;
        public final long mStallEnd;
        public final long mStallStart;

        public StallMetaData(long j, long j2, boolean z) {
            this.mStallStart = j;
            this.mStallEnd = j2;
            this.mIsAudioStalling = z;
        }
    }

    public final void setVolume(float f) {
        verboseDebug("setVolume %f, trigger: %s", Float.valueOf(f), "unknown");
        sendMessage(this.mHandler.obtainMessage(5, new Object[]{Float.valueOf(f), "unknown"}));
        HeroPlayerListener heroPlayerListener = this.mSnaplLoggerPlayerListener;
        if (heroPlayerListener != null) {
            heroPlayerListener.onVolumeChanged(f);
        }
    }

    static /* synthetic */ void access$4400(HeroPlayer heroPlayer, VideoErrorDomain videoErrorDomain, VideoErrorCode videoErrorCode, String str, String str2, String str3) {
        heroPlayer.verboseDebug("onError", new Object[0]);
        if (videoErrorCode == VideoErrorCode.RESPONSE_CODE_410) {
            heroPlayer.sendMessage(heroPlayer.mHandler.obtainMessage(17, new String[]{videoErrorDomain.name(), videoErrorCode.name(), str, str2, str3}));
        } else {
            heroPlayer.mListenerDispatcher.onPlaybackError(heroPlayer.mServicePlayerStateRef.get(), heroPlayer.mLiveStateRef.get(), heroPlayer.mHeroPlayerSetting.logStallOnPauseOnError ? heroPlayer.getStallSummaryAndResetStallInfo() : null, new VideoErrorInfo(videoErrorDomain, videoErrorCode, str, str2), str3);
            heroPlayer.mPlayerActionRingBuffer.addAction("onError");
        }
        LoggingUtil.getHashCode(heroPlayer, "nullHeroPlayer");
        long j = heroPlayer.mPlayerId;
        heroPlayer.getSafeVideoIdForLogging();
    }

    static /* synthetic */ void access$4700(HeroPlayer heroPlayer, ServicePlayerState servicePlayerState, boolean z) {
        heroPlayer.mInternal.servicePlayerStateUpdated(servicePlayerState);
        if (servicePlayerState.mStallStart > 0 && servicePlayerState.mStallStop >= servicePlayerState.mStallStart) {
            long currentPosition = servicePlayerState.getCurrentPosition();
            long j = servicePlayerState.mStallStart;
            long j2 = servicePlayerState.mStallStop;
            boolean z2 = !servicePlayerState.mIsPlaying;
            boolean z3 = servicePlayerState.mIsAudioStalling;
            long j3 = j2 - j;
            heroPlayer.verboseDebug("onBufferingStopped, %dms", Long.valueOf(j3));
            if (j2 > heroPlayer.mHeroPlayerSetting.reportStallThresholdMs + j) {
                synchronized (heroPlayer.mStallInfoList) {
                    heroPlayer.mStallInfoList.add(new StallMetaData(j, j2, z3));
                    if (heroPlayer.mFirstStallVideoPosition == -1) {
                        heroPlayer.mFirstStallVideoPosition = currentPosition;
                    }
                }
            }
            heroPlayer.mListenerDispatcher.onStopBuffering(j3, z, z2);
            HeroPlayerListener heroPlayerListener = heroPlayer.mSnaplLoggerPlayerListener;
            if (heroPlayerListener != null) {
                heroPlayerListener.onStopBuffering(j3, z, z2);
            }
        }
        if (heroPlayer.mIsVisuallyPlaying != servicePlayerState.mIsVisuallyPlaying) {
            heroPlayer.mIsVisuallyPlaying = servicePlayerState.mIsVisuallyPlaying;
            boolean z4 = servicePlayerState.mIsVisuallyPlaying;
            Surface surface = heroPlayer.mInternal.mSurface;
            boolean z5 = surface != null && surface.isValid();
            heroPlayer.verboseDebug("onVisualPlayStateChanged", new Object[0]);
            heroPlayer.mListenerDispatcher.onVisualPlayStateChanged(z4, z5);
        }
    }

    static /* synthetic */ void access$4800(HeroPlayer heroPlayer, long j, String str) {
        heroPlayer.verboseDebug("onPrepared", new Object[0]);
        heroPlayer.mListenerDispatcher.onPrepared(j, str);
        heroPlayer.mPlayerActionRingBuffer.addAction("onPrepared");
        LoggingUtil.getHashCode(heroPlayer, "nullHeroPlayer");
        long j2 = heroPlayer.mPlayerId;
        heroPlayer.getSafeVideoIdForLogging();
    }

    static /* synthetic */ void access$4900(HeroPlayer heroPlayer, ServicePlayerState servicePlayerState, boolean z, boolean z2, String str, String str2, long j, String str3, String str4, String str5) {
        heroPlayer.verboseDebug("onStartedPlaying", new Object[0]);
        heroPlayer.mListenerDispatcher.onVideoStartedPlaying(servicePlayerState, heroPlayer.mLiveStateRef.get(), z, z2, str, str2, j, str3, str4, str5);
        HeroPlayerListener heroPlayerListener = heroPlayer.mSnaplLoggerPlayerListener;
        if (heroPlayerListener != null) {
            heroPlayerListener.onVideoStartedPlaying(servicePlayerState, heroPlayer.mLiveStateRef.get(), z, z2, str, str2, j, str3, str4, str5);
        }
        heroPlayer.mPlayerActionRingBuffer.addAction("onStartedPlaying");
        LoggingUtil.getHashCode(heroPlayer, "nullHeroPlayer");
        long j2 = heroPlayer.mPlayerId;
        heroPlayer.getSafeVideoIdForLogging();
    }

    static /* synthetic */ void access$5100(HeroPlayer heroPlayer, ServicePlayerState servicePlayerState, long j, long j2, String str, String str2, boolean z, String str3) {
        heroPlayer.verboseDebug("onPaused", new Object[0]);
        HeroStallSummary stallSummaryAndResetStallInfo = heroPlayer.getStallSummaryAndResetStallInfo();
        heroPlayer.mListenerDispatcher.onVideoPaused(servicePlayerState, heroPlayer.mLiveStateRef.get(), stallSummaryAndResetStallInfo, j, Util.StreamingFormat.valueOf(servicePlayerState.mStreamingFormat), j2, str, str2, z, str3);
        HeroPlayerListener heroPlayerListener = heroPlayer.mSnaplLoggerPlayerListener;
        if (heroPlayerListener != null) {
            heroPlayerListener.onVideoPaused(servicePlayerState, heroPlayer.mLiveStateRef.get(), stallSummaryAndResetStallInfo, j, Util.StreamingFormat.valueOf(servicePlayerState.mStreamingFormat), j2, str, str2, false, str3);
        }
        heroPlayer.mPlayerActionRingBuffer.addAction("onPaused");
        LoggingUtil.getHashCode(heroPlayer, "nullHeroPlayer");
        long j3 = heroPlayer.mPlayerId;
        heroPlayer.getSafeVideoIdForLogging();
    }

    static /* synthetic */ void access$5200(HeroPlayer heroPlayer, ServicePlayerState servicePlayerState, String str, String str2, String str3, long j, boolean z, String str4) {
        heroPlayer.verboseDebug("onCancelled", new Object[0]);
        heroPlayer.mListenerDispatcher.onVideoCancelled(servicePlayerState, heroPlayer.mLiveStateRef.get(), str, str2, str3, j, z, str4);
        heroPlayer.mPlayerActionRingBuffer.addAction("onCancelled");
        LoggingUtil.getHashCode(heroPlayer, "nullHeroPlayer");
        long j2 = heroPlayer.mPlayerId;
        heroPlayer.getSafeVideoIdForLogging();
    }

    static /* synthetic */ void access$5600(HeroPlayer heroPlayer, LiveState liveState) {
        heroPlayer.mInternal.liveStateUpdated(liveState);
    }
}
