package com.facebook.video.heroplayer.service.heroexoplayer2;

import android.os.SystemClock;
import com.facebook.exoplayer.common.AppStateHolder;
import com.facebook.exoplayer.rendererbuilder.WaterMarkEvaluator;
import com.facebook.video.heroplayer.common.HeroScrollMonitor;
import com.facebook.video.heroplayer.exocustom.ConnectivityManagerHolder;
import com.facebook.video.heroplayer.exocustom.NetworkAwareSettings;
import com.facebook.video.heroplayer.ipc.VideoMemoryState;
import com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2LiveHelper;
import com.google.android.exoplayer2.LoadControl;
import com.google.android.exoplayer2.upstream.Allocator;
import com.google.android.exoplayer2.upstream.DefaultAllocator;
import com.google.android.exoplayer2.util.Assertions;
import com.google.android.exoplayer2.util.Util;
import java.util.concurrent.atomic.AtomicBoolean;

/* loaded from: classes.dex */
public final class HeroVideoLoadControl implements LoadControl {
    private final DefaultAllocator mAllocator;
    private final AppStateHolder mAppStateHolder;
    private int mAudioBufferBytes;
    private final AtomicBoolean mBeforePlayed;
    public long mBufferForPlaybackAfterRebufferUs;
    float mBufferForPlaybackFactor;
    public long mBufferForPlaybackUs;
    private final boolean mBypassGreaterThanMinRebufferWhenBeforePlay;
    private final ConnectivityManagerHolder mConnectivityManagerHolder;
    private final boolean mForceMinWatermarkGreaterThanMinRebuffer;
    private final HeroScrollMonitor mHeroScrollMonitor;
    private boolean mIsBuffering;
    private boolean mIsFbStoriesRequest;
    private final AtomicBoolean mIsInWarmup;
    private boolean mIsLiveRequest;
    private HeroExoPlayer2LiveHelper.LIVE_TIER mLiveTier;
    LoadControlStopLoadingStateSnapShot mLoadControlStopLoadingStateSnapShot;
    private final boolean mLoadDataBeforePlayed;
    private final boolean mLoadDataBeforePlayedScrollAware;
    private final NetworkAwareSettings mNetworkAwareSettings;
    private final int mOverrideBufferWatermarkMs;
    private final boolean mPrioritizeTimeOverSizeThresholds;
    private final boolean mReportUnexpectedStopLoading;
    private final boolean mStopLoadingOnPaused;
    private final int mTargetBufferBytesOverwrite;
    private int mTargetBufferSize;
    private boolean mUpdateUnstallBufferDuringPlayback;
    private boolean mUseHeroBufferSize;
    private final boolean mUseMaxOfLowWatermarkOrPrevHighWaterMarkWhenForced;
    private int mVideoBufferBytes;
    private final VideoMemoryState mVideoMemoryState;
    private final WaterMarkEvaluator mWaterMarkEvaluator;
    private long mLastDynamicRebufferWallClockTime = -9223372036854775807L;
    private volatile long mDynamicMinRebufferMs = -9223372036854775807L;
    private volatile long mMaxRebufferWaitTimeMs = -9223372036854775807L;
    private long mMaxLoadingTimeWhenPausedMs = -1;
    private long mMaxBufferToFetchWhenPausedMs = -1;
    private long mStartLoadingWhenPausedWallClockTimeMs = -9223372036854775807L;
    private long mBufferDurationAtStartLoadingWhenPausedMs = -9223372036854775807L;

    public enum BUFFER_TYPE {
        MIN_BUFFER,
        MIN_REBUFFER
    }

    @Override // com.google.android.exoplayer2.LoadControl
    public final long getBackBufferDurationUs() {
        return 0L;
    }

    @Override // com.google.android.exoplayer2.LoadControl
    public final boolean retainBackBufferFromKeyframe() {
        return false;
    }

    public enum StopLoadingReason {
        UNKNOWN("unknown"),
        PAUSED("paused"),
        BUFFER_DRAINING_ABOVE_LOW_WATERMARK("buffer_draining_above_low_watermark"),
        ABOVE_HIGH_WATERMARK("above_high_watermark"),
        TARGET_BUFFER_SIZE_REACHED("target_buffer_size_reached");

        public final String value;

        StopLoadingReason(String str) {
            this.value = str;
        }
    }

    public static final class Builder {
        AppStateHolder mAppStateHolder;
        AtomicBoolean mBeforePlayed;
        ConnectivityManagerHolder mConnectivityManagerHolder;
        AtomicBoolean mIsInWarmup;
        boolean mLoadDataBeforePlayed;
        NetworkAwareSettings mNetworkAwareSettings;
        boolean mStopLoadingOnPaused;
        boolean mUseHeroBufferSize;
        private float mBufferForPlaybackFactor = 1.0f;
        DefaultAllocator mAllocator = null;
        private int mBufferForPlaybackMs = 2500;
        private int mBufferForPlaybackAfterRebufferMs = 5000;
        int mTargetBufferBytes = -1;
        int mVideoBufferSize = 13107200;
        int mAudioBufferSize = 3538944;
        boolean mPrioritizeTimeOverSizeThresholds = true;
        WaterMarkEvaluator mWaterMarkEvaluator = null;
        boolean mIsLiveRequest = false;
        HeroExoPlayer2LiveHelper.LIVE_TIER mLiveTier = HeroExoPlayer2LiveHelper.LIVE_TIER.UNKNOWN;
        boolean mIsFbStoriesRequest = false;
        boolean mUpdateUnstallBufferDuringPlayback = false;
        boolean mReportUnexpectedStopLoading = false;
        boolean mForceMinWatermarkGreaterThanMinRebuffer = false;
        boolean mUseMaxOfLowWatermarkOrPrevHighWaterMarkWhenForced = false;
        boolean mUseAshemVideoBuffer = false;
        HeroScrollMonitor mHeroScrollMonitor = null;
        private VideoMemoryState mVideoMemoryState = null;
        boolean mLoadDataBeforePlayedScrollAware = false;
        int mOverrideBufferWatermarkMs = -1;
        boolean mBypassGreaterThanMinRebufferWhenBeforePlay = false;

        public final Builder setBufferDurationsMs(int i, int i2) {
            this.mBufferForPlaybackMs = i;
            this.mBufferForPlaybackAfterRebufferMs = i2;
            return this;
        }

        public final HeroVideoLoadControl createLoadControl() {
            if (this.mAllocator == null) {
                this.mAllocator = new DefaultAllocator(true, 65536, this.mUseAshemVideoBuffer);
            }
            if (this.mWaterMarkEvaluator == null) {
                this.mWaterMarkEvaluator = new WaterMarkEvaluator();
            }
            Assertions.checkArgument(this.mNetworkAwareSettings != null);
            return new HeroVideoLoadControl(this.mAllocator, this.mBufferForPlaybackMs, this.mBufferForPlaybackAfterRebufferMs, this.mTargetBufferBytes, this.mVideoBufferSize, this.mAudioBufferSize, this.mUseHeroBufferSize, this.mPrioritizeTimeOverSizeThresholds, this.mStopLoadingOnPaused, this.mWaterMarkEvaluator, this.mNetworkAwareSettings, this.mConnectivityManagerHolder, this.mAppStateHolder, this.mHeroScrollMonitor, this.mVideoMemoryState, this.mIsInWarmup, this.mBeforePlayed, this.mLoadDataBeforePlayed, this.mBufferForPlaybackFactor, this.mIsLiveRequest, this.mLiveTier, this.mIsFbStoriesRequest, this.mUpdateUnstallBufferDuringPlayback, this.mReportUnexpectedStopLoading, this.mForceMinWatermarkGreaterThanMinRebuffer, this.mUseMaxOfLowWatermarkOrPrevHighWaterMarkWhenForced, this.mLoadDataBeforePlayedScrollAware, this.mOverrideBufferWatermarkMs, this.mBypassGreaterThanMinRebufferWhenBeforePlay);
        }
    }

    public HeroVideoLoadControl(DefaultAllocator defaultAllocator, int i, int i2, int i3, int i4, int i5, boolean z, boolean z2, boolean z3, WaterMarkEvaluator waterMarkEvaluator, NetworkAwareSettings networkAwareSettings, ConnectivityManagerHolder connectivityManagerHolder, AppStateHolder appStateHolder, HeroScrollMonitor heroScrollMonitor, VideoMemoryState videoMemoryState, AtomicBoolean atomicBoolean, AtomicBoolean atomicBoolean2, boolean z4, float f, boolean z5, HeroExoPlayer2LiveHelper.LIVE_TIER live_tier, boolean z6, boolean z7, boolean z8, boolean z9, boolean z10, boolean z11, int i6, boolean z12) {
        assertGreaterOrEqual(i, 0, "mBufferForPlaybackMs", "0");
        assertGreaterOrEqual(i2, 0, "mBufferForPlaybackAfterRebufferMs", "0");
        this.mAllocator = defaultAllocator;
        this.mBufferForPlaybackUs = i * 1000;
        this.mBufferForPlaybackFactor = f;
        this.mBufferForPlaybackAfterRebufferUs = i2 * 1000;
        this.mNetworkAwareSettings = networkAwareSettings;
        this.mTargetBufferBytesOverwrite = i3;
        this.mVideoBufferBytes = i4;
        this.mAudioBufferBytes = i5;
        this.mUseHeroBufferSize = z;
        this.mPrioritizeTimeOverSizeThresholds = z2;
        this.mStopLoadingOnPaused = z3;
        this.mWaterMarkEvaluator = waterMarkEvaluator;
        this.mConnectivityManagerHolder = connectivityManagerHolder;
        this.mAppStateHolder = appStateHolder;
        this.mHeroScrollMonitor = heroScrollMonitor;
        this.mVideoMemoryState = videoMemoryState;
        this.mIsInWarmup = atomicBoolean;
        this.mBeforePlayed = atomicBoolean2;
        this.mLoadDataBeforePlayed = z4;
        this.mIsLiveRequest = z5;
        this.mLiveTier = live_tier;
        this.mIsFbStoriesRequest = z6;
        this.mUpdateUnstallBufferDuringPlayback = z7;
        this.mReportUnexpectedStopLoading = z8;
        this.mForceMinWatermarkGreaterThanMinRebuffer = z9;
        this.mUseMaxOfLowWatermarkOrPrevHighWaterMarkWhenForced = z10;
        this.mLoadDataBeforePlayedScrollAware = z11;
        this.mOverrideBufferWatermarkMs = i6;
        this.mBypassGreaterThanMinRebufferWhenBeforePlay = z12;
    }

    @Override // com.google.android.exoplayer2.LoadControl
    public final void onPrepared() {
        reset(false);
    }

    /* JADX WARN: Removed duplicated region for block: B:36:0x005c  */
    @Override // com.google.android.exoplayer2.LoadControl
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void onTracksSelected(com.google.android.exoplayer2.Renderer[] r10, com.google.android.exoplayer2.source.TrackGroupArray r11, com.google.android.exoplayer2.trackselection.TrackSelectionArray r12) {
        /*
            r9 = this;
            int r11 = r9.mTargetBufferBytesOverwrite
            r0 = -1
            if (r11 != r0) goto L62
            r11 = 0
            r0 = 0
            r1 = 0
        L8:
            int r2 = r10.length
            if (r0 >= r2) goto L61
            com.google.android.exoplayer2.trackselection.TrackSelection[] r2 = r12.trackSelections
            r2 = r2[r0]
            if (r2 == 0) goto L5e
            r2 = r10[r0]
            int r2 = r2.getTrackType()
            boolean r3 = r9.mUseHeroBufferSize
            r4 = 5
            r5 = 3
            r6 = 2
            r7 = 1
            r8 = 131072(0x20000, float:1.83671E-40)
            if (r3 == 0) goto L39
            if (r2 == 0) goto L32
            if (r2 == r7) goto L2f
            if (r2 == r6) goto L2c
            if (r2 == r5) goto L50
            if (r2 == r4) goto L50
            goto L5c
        L2c:
            int r2 = r9.mVideoBufferBytes
            goto L5d
        L2f:
            int r2 = r9.mAudioBufferBytes
            goto L5d
        L32:
            int r2 = r9.mVideoBufferBytes
            int r3 = r9.mAudioBufferBytes
            int r2 = r2 + r3
            int r2 = r2 + r8
            goto L5d
        L39:
            r3 = -2
            if (r2 == r3) goto L5c
            if (r2 == 0) goto L59
            if (r2 == r7) goto L56
            if (r2 == r6) goto L53
            if (r2 == r5) goto L50
            if (r2 == r4) goto L50
            r3 = 6
            if (r2 != r3) goto L4a
            goto L50
        L4a:
            java.lang.IllegalArgumentException r10 = new java.lang.IllegalArgumentException
            r10.<init>()
            throw r10
        L50:
            r2 = 131072(0x20000, float:1.83671E-40)
            goto L5d
        L53:
            r2 = 13107200(0xc80000, float:1.8367099E-38)
            goto L5d
        L56:
            r2 = 3538944(0x360000, float:4.959117E-39)
            goto L5d
        L59:
            r2 = 16777216(0x1000000, float:2.3509887E-38)
            goto L5d
        L5c:
            r2 = 0
        L5d:
            int r1 = r1 + r2
        L5e:
            int r0 = r0 + 1
            goto L8
        L61:
            r11 = r1
        L62:
            r9.mTargetBufferSize = r11
            com.google.android.exoplayer2.upstream.DefaultAllocator r10 = r9.mAllocator
            int r11 = r9.mTargetBufferSize
            r10.setTargetBufferSize(r11)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.video.heroplayer.service.heroexoplayer2.HeroVideoLoadControl.onTracksSelected(com.google.android.exoplayer2.Renderer[], com.google.android.exoplayer2.source.TrackGroupArray, com.google.android.exoplayer2.trackselection.TrackSelectionArray):void");
    }

    @Override // com.google.android.exoplayer2.LoadControl
    public final void onStopped() {
        reset(true);
    }

    @Override // com.google.android.exoplayer2.LoadControl
    public final void onReleased() {
        reset(true);
    }

    @Override // com.google.android.exoplayer2.LoadControl
    public final Allocator getAllocator() {
        return this.mAllocator;
    }

    /* JADX WARN: Removed duplicated region for block: B:152:0x01e3  */
    /* JADX WARN: Removed duplicated region for block: B:162:0x0201  */
    /* JADX WARN: Removed duplicated region for block: B:90:0x010c  */
    /* JADX WARN: Removed duplicated region for block: B:91:0x010d A[Catch: all -> 0x0212, TryCatch #0 {all -> 0x0212, blocks: (B:3:0x0004, B:5:0x0011, B:7:0x0017, B:13:0x0022, B:15:0x0026, B:18:0x003c, B:20:0x0040, B:22:0x0044, B:27:0x004e, B:31:0x005b, B:33:0x0069, B:35:0x006f, B:55:0x00a6, B:57:0x00b2, B:59:0x00b8, B:92:0x010f, B:94:0x0113, B:96:0x0117, B:98:0x011d, B:100:0x012b, B:101:0x0130, B:104:0x0138, B:105:0x0140, B:107:0x0144, B:108:0x0156, B:110:0x0160, B:116:0x016a, B:118:0x0170, B:127:0x0185, B:129:0x018a, B:131:0x018e, B:132:0x01a2, B:134:0x01a8, B:136:0x01ac, B:138:0x01b2, B:144:0x01bd, B:146:0x01c8, B:148:0x01ce, B:149:0x01d4, B:153:0x01e4, B:155:0x01ea, B:157:0x01f4, B:158:0x01f6, B:169:0x020c, B:123:0x017a, B:125:0x017e, B:126:0x0181, B:60:0x00bb, B:62:0x00c3, B:64:0x00c8, B:66:0x00ce, B:67:0x00d1, B:71:0x00db, B:75:0x00e3, B:77:0x00e7, B:81:0x00ee, B:83:0x00f7, B:86:0x0100, B:91:0x010d, B:82:0x00f3, B:36:0x0072, B:38:0x007a, B:40:0x007f, B:42:0x0085, B:43:0x0088, B:47:0x0092, B:51:0x009a, B:54:0x00a4), top: B:175:0x0004 }] */
    @Override // com.google.android.exoplayer2.LoadControl
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean shouldContinueLoading(long r23, long r25, float r27, boolean r28) {
        /*
            Method dump skipped, instructions count: 535
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.video.heroplayer.service.heroexoplayer2.HeroVideoLoadControl.shouldContinueLoading(long, long, float, boolean):boolean");
    }

    private boolean isInPreloadOrWarmUp() {
        AtomicBoolean atomicBoolean;
        if (this.mLoadDataBeforePlayed && (atomicBoolean = this.mBeforePlayed) != null && atomicBoolean.get()) {
            return true;
        }
        AtomicBoolean atomicBoolean2 = this.mIsInWarmup;
        return atomicBoolean2 != null && atomicBoolean2.get();
    }

    private boolean shouldPermitPausedLoading() {
        return this.mMaxBufferToFetchWhenPausedMs >= 0 && this.mMaxLoadingTimeWhenPausedMs >= 0;
    }

    private void resetPausedLoadingState() {
        this.mMaxLoadingTimeWhenPausedMs = -1L;
        this.mMaxBufferToFetchWhenPausedMs = -1L;
        this.mStartLoadingWhenPausedWallClockTimeMs = -9223372036854775807L;
        this.mBufferDurationAtStartLoadingWhenPausedMs = -9223372036854775807L;
    }

    private boolean isWifi() {
        ConnectivityManagerHolder connectivityManagerHolder = this.mConnectivityManagerHolder;
        return connectivityManagerHolder != null && connectivityManagerHolder.isOnWifi();
    }

    @Override // com.google.android.exoplayer2.LoadControl
    public final boolean shouldStartPlayback(long j, float f, boolean z, boolean z2) {
        long j2;
        long bufferForPlaybackAfterRebufferUs;
        NetworkAwareSettings networkAwareSettings;
        int minBufferMs;
        long playoutDurationForMediaDuration = Util.getPlayoutDurationForMediaDuration(j, f);
        if (!z) {
            if (this.mUpdateUnstallBufferDuringPlayback && (networkAwareSettings = this.mNetworkAwareSettings) != null) {
                if (this.mIsLiveRequest) {
                    minBufferMs = getLiveTierSpecificBufferMsIfNeeded(BUFFER_TYPE.MIN_BUFFER);
                } else if (this.mIsFbStoriesRequest) {
                    minBufferMs = networkAwareSettings.getFbstoriesMinBufferMs();
                } else {
                    minBufferMs = networkAwareSettings.getMinBufferMs();
                }
                j2 = minBufferMs * 1000;
            } else {
                j2 = this.mBufferForPlaybackUs;
            }
            bufferForPlaybackAfterRebufferUs = (long) (j2 * this.mBufferForPlaybackFactor);
        } else if (z2) {
            bufferForPlaybackAfterRebufferUs = this.mNetworkAwareSettings.getMinMicroRebufferMs() * 1000;
        } else {
            bufferForPlaybackAfterRebufferUs = getBufferForPlaybackAfterRebufferUs();
        }
        boolean z3 = bufferForPlaybackAfterRebufferUs <= 0 || playoutDurationForMediaDuration >= bufferForPlaybackAfterRebufferUs || (!this.mPrioritizeTimeOverSizeThresholds && this.mAllocator.getTotalBytesAllocated() >= this.mTargetBufferSize);
        if (z3) {
            resetExtendedRebufferThreshold();
            resetPausedLoadingState();
        }
        return z3;
    }

    private void startOrResetExtendedRebufferIfNeeded() {
        long j = this.mDynamicMinRebufferMs;
        long j2 = this.mMaxRebufferWaitTimeMs;
        if (j != -9223372036854775807L) {
            return;
        }
        long jElapsedRealtime = SystemClock.elapsedRealtime();
        long j3 = this.mLastDynamicRebufferWallClockTime;
        if (j3 == -9223372036854775807L) {
            this.mLastDynamicRebufferWallClockTime = jElapsedRealtime;
        } else if (jElapsedRealtime - j3 > j2) {
            resetExtendedRebufferThreshold();
        }
    }

    private void resetExtendedRebufferThreshold() {
        this.mDynamicMinRebufferMs = -9223372036854775807L;
        this.mLastDynamicRebufferWallClockTime = -9223372036854775807L;
    }

    @Override // com.google.android.exoplayer2.LoadControl
    public final void setDynamicMinRebufferThreshold(long j, long j2) {
        this.mDynamicMinRebufferMs = j;
        this.mMaxRebufferWaitTimeMs = j2;
    }

    @Override // com.google.android.exoplayer2.LoadControl
    public final void setPausedLoading(long j, long j2) {
        this.mMaxBufferToFetchWhenPausedMs = j;
        this.mMaxLoadingTimeWhenPausedMs = j2;
        if (j == -1 || j2 == -1) {
            resetPausedLoadingState();
        }
    }

    private void reset(boolean z) {
        this.mTargetBufferSize = 0;
        this.mIsBuffering = false;
        if (z) {
            this.mAllocator.reset();
        }
        resetExtendedRebufferThreshold();
        resetPausedLoadingState();
    }

    private static void assertGreaterOrEqual(int i, int i2, String str, String str2) {
        Assertions.checkArgument(i >= 0, str + " cannot be less than " + str2);
    }

    private int getLiveTierSpecificBufferMsIfNeeded(BUFFER_TYPE buffer_type) {
        if (HeroExoPlayer2LiveHelper.LIVE_TIER.LIVE_PREMIUM_TIER.equals(this.mLiveTier)) {
            if (BUFFER_TYPE.MIN_BUFFER.equals(buffer_type)) {
                return this.mNetworkAwareSettings.getLivePremiumTierMinBufferMs();
            }
            return this.mNetworkAwareSettings.getLivePremiumTierMinRebufferMs();
        }
        if (HeroExoPlayer2LiveHelper.LIVE_TIER.LIVE_API_TIER.equals(this.mLiveTier)) {
            if (BUFFER_TYPE.MIN_BUFFER.equals(buffer_type)) {
                return this.mNetworkAwareSettings.getLiveApiTierMinBufferMs();
            }
            return this.mNetworkAwareSettings.getLiveApiTierMinRebufferMs();
        }
        if (BUFFER_TYPE.MIN_BUFFER.equals(buffer_type)) {
            return this.mNetworkAwareSettings.getLiveMinBufferMs();
        }
        return this.mNetworkAwareSettings.getLiveMinRebufferMs();
    }

    private long getBufferForPlaybackAfterRebufferUs() {
        NetworkAwareSettings networkAwareSettings;
        int minRebufferMs;
        startOrResetExtendedRebufferIfNeeded();
        long j = this.mDynamicMinRebufferMs;
        if (j == -9223372036854775807L) {
            if (this.mUpdateUnstallBufferDuringPlayback && (networkAwareSettings = this.mNetworkAwareSettings) != null) {
                if (this.mIsLiveRequest) {
                    minRebufferMs = getLiveTierSpecificBufferMsIfNeeded(BUFFER_TYPE.MIN_REBUFFER);
                } else if (this.mIsFbStoriesRequest) {
                    minRebufferMs = networkAwareSettings.getFbstoriesMinRebufferMs();
                } else {
                    minRebufferMs = networkAwareSettings.getMinRebufferMs();
                }
                return minRebufferMs * 1000;
            }
            return this.mBufferForPlaybackAfterRebufferUs;
        }
        return Util.msToUs(j);
    }

    static class LoadControlStopLoadingStateSnapShot {
        public final long highWatermarkUs;
        public final long lowWatermarkUs;
        public final StopLoadingReason reason;
        public final long targetBufferSize;
        public final long totalBytesAllocated;

        public LoadControlStopLoadingStateSnapShot(StopLoadingReason stopLoadingReason, long j, long j2, long j3, long j4) {
            this.reason = stopLoadingReason;
            this.targetBufferSize = j;
            this.totalBytesAllocated = j2;
            this.lowWatermarkUs = j3;
            this.highWatermarkUs = j4;
        }

        public final String toString() {
            int i = AnonymousClass1.$SwitchMap$com$facebook$video$heroplayer$service$heroexoplayer2$HeroVideoLoadControl$StopLoadingReason[this.reason.ordinal()];
            if (i == 1) {
                return StopLoadingReason.TARGET_BUFFER_SIZE_REACHED.value + ". Target:" + this.targetBufferSize + ". Allocation:" + this.totalBytesAllocated;
            }
            if (i == 2) {
                return StopLoadingReason.BUFFER_DRAINING_ABOVE_LOW_WATERMARK.value + ". Low watermark:" + this.lowWatermarkUs;
            }
            if (i == 3) {
                return StopLoadingReason.ABOVE_HIGH_WATERMARK.value + ". High watermark:" + this.highWatermarkUs;
            }
            return this.reason.value;
        }
    }

    /* renamed from: com.facebook.video.heroplayer.service.heroexoplayer2.HeroVideoLoadControl$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$facebook$video$heroplayer$service$heroexoplayer2$HeroVideoLoadControl$StopLoadingReason = new int[StopLoadingReason.values().length];

        static {
            try {
                $SwitchMap$com$facebook$video$heroplayer$service$heroexoplayer2$HeroVideoLoadControl$StopLoadingReason[StopLoadingReason.TARGET_BUFFER_SIZE_REACHED.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$facebook$video$heroplayer$service$heroexoplayer2$HeroVideoLoadControl$StopLoadingReason[StopLoadingReason.BUFFER_DRAINING_ABOVE_LOW_WATERMARK.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$facebook$video$heroplayer$service$heroexoplayer2$HeroVideoLoadControl$StopLoadingReason[StopLoadingReason.ABOVE_HIGH_WATERMARK.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }
}
