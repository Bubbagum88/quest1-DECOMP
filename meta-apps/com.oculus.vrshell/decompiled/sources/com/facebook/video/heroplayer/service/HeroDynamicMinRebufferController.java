package com.facebook.video.heroplayer.service;

import android.os.SystemClock;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.ipc.VideoPlayRequest;
import com.facebook.video.heroplayer.service.HeroDynamicMinRebufferSupplier;
import com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import com.facebook.video.heroplayer.stallmonitor.HeroGlobalStallMonitor;
import java.util.ArrayDeque;
import java.util.Deque;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class HeroDynamicMinRebufferController {
    private final HeroExoPlayer2 mExoPlayer;
    private final HeroDynamicMinRebufferSupplier mHeroDynamicMinRebufferSupplier;
    private final HeroPlayerSetting mHeroPlayerSetting;
    private final boolean mIsEnabled;
    private final HeroDynamicMinRebufferSupplier.RebufferMetaData mRebufferMetaData;
    private final boolean mUseGlobalStallMonitorToTrackStalls;
    private final VideoPlayRequest mVideoPlayRequest;
    private final Deque<Long> mStallsHistory = new ArrayDeque();
    private final HeroGlobalStallMonitor stallMonitor = HeroGlobalStallMonitor.INSTANCE;

    /* JADX WARN: Removed duplicated region for block: B:15:0x005a  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public HeroDynamicMinRebufferController(com.facebook.video.heroplayer.setting.HeroPlayerSetting r2, com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2 r3, com.facebook.video.heroplayer.ipc.VideoPlayRequest r4) {
        /*
            r1 = this;
            r1.<init>()
            java.util.ArrayDeque r0 = new java.util.ArrayDeque
            r0.<init>()
            r1.mStallsHistory = r0
            com.facebook.video.heroplayer.stallmonitor.HeroGlobalStallMonitor r0 = com.facebook.video.heroplayer.stallmonitor.HeroGlobalStallMonitor.INSTANCE
            r1.stallMonitor = r0
            r1.mHeroPlayerSetting = r2
            r1.mExoPlayer = r3
            r1.mVideoPlayRequest = r4
            com.facebook.video.heroplayer.service.HeroDynamicMinRebufferSupplier r3 = new com.facebook.video.heroplayer.service.HeroDynamicMinRebufferSupplier
            com.facebook.video.heroplayer.ipc.VideoPlayRequest r0 = r1.mVideoPlayRequest
            r3.<init>(r2, r0)
            r1.mHeroDynamicMinRebufferSupplier = r3
            com.facebook.video.heroplayer.service.HeroDynamicMinRebufferSupplier r2 = r1.mHeroDynamicMinRebufferSupplier
            com.facebook.video.heroplayer.ipc.VideoPlayRequest r3 = r2.mVideoPlayRequest
            if (r3 != 0) goto L25
            r2 = 0
            goto L6f
        L25:
            com.facebook.video.heroplayer.ipc.VideoPlayRequest r3 = r2.mVideoPlayRequest
            boolean r3 = r3.isDashLive()
            if (r3 == 0) goto L65
            com.facebook.video.heroplayer.ipc.VideoPlayRequest r3 = r2.mVideoPlayRequest
            com.facebook.infer.annotation.Assertions.assertNotNull(r3)
            com.facebook.video.heroplayer.setting.HeroPlayerSetting r3 = r2.mHeroPlayerSetting
            boolean r3 = r3.enableLiveTierSpecificRebuffer
            if (r3 == 0) goto L5a
            com.facebook.video.heroplayer.ipc.VideoPlayRequest r3 = r2.mVideoPlayRequest
            boolean r3 = r3.mIsPremiumBroadcast
            if (r3 == 0) goto L49
            java.util.Map<com.facebook.video.heroplayer.service.HeroDynamicMinRebufferSupplier$REBUFFER_TYPE, com.facebook.video.heroplayer.service.HeroDynamicMinRebufferSupplier$RebufferMetaData> r2 = r2.mValueHolder
            com.facebook.video.heroplayer.service.HeroDynamicMinRebufferSupplier$REBUFFER_TYPE r3 = com.facebook.video.heroplayer.service.HeroDynamicMinRebufferSupplier.REBUFFER_TYPE.LIVE_PREMIUM_TIER
            java.lang.Object r2 = r2.get(r3)
            com.facebook.video.heroplayer.service.HeroDynamicMinRebufferSupplier$RebufferMetaData r2 = (com.facebook.video.heroplayer.service.HeroDynamicMinRebufferSupplier.RebufferMetaData) r2
            goto L6f
        L49:
            com.facebook.video.heroplayer.ipc.VideoPlayRequest r3 = r2.mVideoPlayRequest
            boolean r3 = r3.mIsApiBroadcast
            if (r3 == 0) goto L5a
            java.util.Map<com.facebook.video.heroplayer.service.HeroDynamicMinRebufferSupplier$REBUFFER_TYPE, com.facebook.video.heroplayer.service.HeroDynamicMinRebufferSupplier$RebufferMetaData> r2 = r2.mValueHolder
            com.facebook.video.heroplayer.service.HeroDynamicMinRebufferSupplier$REBUFFER_TYPE r3 = com.facebook.video.heroplayer.service.HeroDynamicMinRebufferSupplier.REBUFFER_TYPE.LIVE_API_TIER
            java.lang.Object r2 = r2.get(r3)
            com.facebook.video.heroplayer.service.HeroDynamicMinRebufferSupplier$RebufferMetaData r2 = (com.facebook.video.heroplayer.service.HeroDynamicMinRebufferSupplier.RebufferMetaData) r2
            goto L6f
        L5a:
            java.util.Map<com.facebook.video.heroplayer.service.HeroDynamicMinRebufferSupplier$REBUFFER_TYPE, com.facebook.video.heroplayer.service.HeroDynamicMinRebufferSupplier$RebufferMetaData> r2 = r2.mValueHolder
            com.facebook.video.heroplayer.service.HeroDynamicMinRebufferSupplier$REBUFFER_TYPE r3 = com.facebook.video.heroplayer.service.HeroDynamicMinRebufferSupplier.REBUFFER_TYPE.LIVE_DEFAULT
            java.lang.Object r2 = r2.get(r3)
            com.facebook.video.heroplayer.service.HeroDynamicMinRebufferSupplier$RebufferMetaData r2 = (com.facebook.video.heroplayer.service.HeroDynamicMinRebufferSupplier.RebufferMetaData) r2
            goto L6f
        L65:
            java.util.Map<com.facebook.video.heroplayer.service.HeroDynamicMinRebufferSupplier$REBUFFER_TYPE, com.facebook.video.heroplayer.service.HeroDynamicMinRebufferSupplier$RebufferMetaData> r2 = r2.mValueHolder
            com.facebook.video.heroplayer.service.HeroDynamicMinRebufferSupplier$REBUFFER_TYPE r3 = com.facebook.video.heroplayer.service.HeroDynamicMinRebufferSupplier.REBUFFER_TYPE.VOD
            java.lang.Object r2 = r2.get(r3)
            com.facebook.video.heroplayer.service.HeroDynamicMinRebufferSupplier$RebufferMetaData r2 = (com.facebook.video.heroplayer.service.HeroDynamicMinRebufferSupplier.RebufferMetaData) r2
        L6f:
            r1.mRebufferMetaData = r2
            com.facebook.video.heroplayer.setting.HeroPlayerSetting r2 = r1.mHeroPlayerSetting
            boolean r2 = r2.enableDynamicMinRebufferMsController
            r3 = 1
            r0 = 0
            if (r2 == 0) goto L87
            com.facebook.video.heroplayer.ipc.VideoPlayRequest r2 = r1.mVideoPlayRequest
            if (r2 == 0) goto L87
            com.facebook.video.heroplayer.ipc.VideoSource r2 = r2.mVideoSource
            if (r2 == 0) goto L87
            com.facebook.video.heroplayer.service.HeroDynamicMinRebufferSupplier$RebufferMetaData r2 = r1.mRebufferMetaData
            if (r2 == 0) goto L87
            r2 = 1
            goto L88
        L87:
            r2 = 0
        L88:
            r1.mIsEnabled = r2
            com.facebook.video.heroplayer.setting.HeroPlayerSetting r2 = r1.mHeroPlayerSetting
            boolean r2 = r2.enableGlobalStallMonitor
            if (r2 == 0) goto La9
            com.facebook.video.heroplayer.stallmonitor.HeroGlobalStallMonitor r2 = r1.stallMonitor
            if (r2 == 0) goto La9
            boolean r2 = r2.isInitialized()
            if (r2 == 0) goto La9
            com.facebook.video.heroplayer.setting.HeroPlayerSetting r2 = r1.mHeroPlayerSetting
            int r2 = r2.globalStallCountsToUpdateDynamicRebuffer
            if (r2 <= 0) goto La9
            if (r4 == 0) goto Laa
            boolean r2 = r4.isDashLive()
            if (r2 != 0) goto La9
            goto Laa
        La9:
            r3 = 0
        Laa:
            r1.mUseGlobalStallMonitorToTrackStalls = r3
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.video.heroplayer.service.HeroDynamicMinRebufferController.<init>(com.facebook.video.heroplayer.setting.HeroPlayerSetting, com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2, com.facebook.video.heroplayer.ipc.VideoPlayRequest):void");
    }

    /* JADX WARN: Removed duplicated region for block: B:35:0x006f  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void notifyBufferingStarted() {
        /*
            r7 = this;
            boolean r0 = r7.mIsEnabled
            if (r0 != 0) goto L5
            return
        L5:
            com.facebook.video.heroplayer.service.HeroDynamicMinRebufferSupplier$RebufferMetaData r0 = r7.mRebufferMetaData
            if (r0 == 0) goto L83
            r1 = 1
            r2 = 0
            if (r0 == 0) goto L6f
            boolean r3 = r7.mUseGlobalStallMonitorToTrackStalls
            if (r3 == 0) goto L48
            com.facebook.video.heroplayer.stallmonitor.HeroGlobalStallMonitor r0 = r7.stallMonitor
            com.facebook.video.heroplayer.ipc.VideoPlayRequest r3 = r7.mVideoPlayRequest
            if (r3 == 0) goto L1f
            boolean r3 = r3.isDashLive()
            if (r3 == 0) goto L1f
            r3 = 1
            goto L20
        L1f:
            r3 = 0
        L20:
            long r3 = r0.getLastStallTime(r3)
            r5 = 0
            int r0 = (r3 > r5 ? 1 : (r3 == r5 ? 0 : -1))
            if (r0 <= 0) goto L6f
            com.facebook.video.heroplayer.stallmonitor.HeroGlobalStallMonitor r0 = r7.stallMonitor
            com.facebook.video.heroplayer.service.HeroDynamicMinRebufferSupplier$RebufferMetaData r3 = r7.mRebufferMetaData
            int r3 = r3.mStallDetectionTimePeriodMsWindow
            com.facebook.video.heroplayer.ipc.VideoPlayRequest r4 = r7.mVideoPlayRequest
            if (r4 == 0) goto L3c
            boolean r4 = r4.isDashLive()
            if (r4 == 0) goto L3c
            r4 = 1
            goto L3d
        L3c:
            r4 = 0
        L3d:
            int r0 = r0.getStallCountInGivenTimePeriodMs(r3, r4)
            com.facebook.video.heroplayer.service.HeroDynamicMinRebufferSupplier$RebufferMetaData r3 = r7.mRebufferMetaData
            int r3 = r3.mGlobalStallCountsToUpdateDynamicRebuffer
            if (r0 < r3) goto L6f
            goto L70
        L48:
            int r0 = r0.mStallCountsToTriggerDynamicRebuffer
            if (r0 <= 0) goto L6f
            java.util.Deque<java.lang.Long> r3 = r7.mStallsHistory
            int r3 = r3.size()
            if (r3 < r0) goto L6f
            long r3 = android.os.SystemClock.elapsedRealtime()
            java.util.Deque<java.lang.Long> r0 = r7.mStallsHistory
            java.lang.Object r0 = r0.peekLast()
            java.lang.Long r0 = (java.lang.Long) r0
            long r5 = r0.longValue()
            long r3 = r3 - r5
            com.facebook.video.heroplayer.service.HeroDynamicMinRebufferSupplier$RebufferMetaData r0 = r7.mRebufferMetaData
            int r0 = r0.mFrequentStallIntervalThresholdMs
            long r5 = (long) r0
            int r0 = (r3 > r5 ? 1 : (r3 == r5 ? 0 : -1))
            if (r0 >= 0) goto L6f
            goto L70
        L6f:
            r1 = 0
        L70:
            if (r1 == 0) goto L83
            com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2 r0 = r7.mExoPlayer
            com.facebook.video.heroplayer.service.HeroDynamicMinRebufferSupplier$RebufferMetaData r1 = r7.mRebufferMetaData
            int r1 = r1.mExtendedMinRebufferThresholdMs
            long r1 = (long) r1
            com.facebook.video.heroplayer.service.HeroDynamicMinRebufferSupplier$RebufferMetaData r3 = r7.mRebufferMetaData
            int r3 = r3.mAllowedExtendedMinRebuffePeriodMs
            long r3 = (long) r3
            com.google.android.exoplayer2.LoadControl r0 = r0.mLoadControl
            r0.setDynamicMinRebufferThreshold(r1, r3)
        L83:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.video.heroplayer.service.HeroDynamicMinRebufferController.notifyBufferingStarted():void");
    }

    public final void notifyBufferingStopped() {
        HeroDynamicMinRebufferSupplier.RebufferMetaData rebufferMetaData;
        int i;
        if (this.mIsEnabled && (rebufferMetaData = this.mRebufferMetaData) != null && !this.mUseGlobalStallMonitorToTrackStalls && (i = rebufferMetaData.mStallCountsToTriggerDynamicRebuffer) > 0) {
            if (this.mStallsHistory.size() >= i) {
                this.mStallsHistory.poll();
            }
            this.mStallsHistory.offer(Long.valueOf(SystemClock.elapsedRealtime()));
        }
    }
}
