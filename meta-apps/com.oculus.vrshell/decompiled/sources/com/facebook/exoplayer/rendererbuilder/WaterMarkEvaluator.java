package com.facebook.exoplayer.rendererbuilder;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.common.ReadAheadBufferPolicy;
import com.facebook.video.heroplayer.exocustom.NetworkAwareSettings;
import com.facebook.video.heroplayer.setting.IntentBasedBufferingConfig;
import java.util.concurrent.atomic.AtomicBoolean;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class WaterMarkEvaluator {
    private final AtomicBoolean mBeforePlayed;
    public final long mHighWatermarkUs;
    public final IntentBasedBufferingConfig mIntentBasedBufferingConfig;
    public final AtomicBoolean mIsInWarmUp;
    public final boolean mIsLive;
    private final boolean mLoadDataBeforePlayed;
    public final long mLowWatermarkUs;
    private final NetworkAwareSettings mNetworkAwareSettings;
    private final ReadAheadBufferPolicy mReadAheadBufferPolicy;
    private final boolean mUseCellMaxWaterMarkMsConfig;
    public final boolean mUseMinIntentBasedWatermarkBeforePlay;
    private final boolean mUseWifiMaxWaterMarkMsConfig;
    public final long mWarmUpWatermarkUs;
    public final long mWatermarkBeforePlayedUs;
    public final long mWatermarkInPauseUs;

    public WaterMarkEvaluator() {
        this(false, null, new AtomicBoolean(false), new AtomicBoolean(false), false, 1000, 1000, -1, 15000, 30000, ReadAheadBufferPolicy.DEFAULT, null, false, false, false);
    }

    public WaterMarkEvaluator(boolean z, IntentBasedBufferingConfig intentBasedBufferingConfig, AtomicBoolean atomicBoolean, AtomicBoolean atomicBoolean2, boolean z2, int i, int i2, int i3, int i4, int i5, ReadAheadBufferPolicy readAheadBufferPolicy, NetworkAwareSettings networkAwareSettings, boolean z3, boolean z4, boolean z5) {
        this.mIsLive = z;
        this.mIntentBasedBufferingConfig = intentBasedBufferingConfig;
        this.mIsInWarmUp = atomicBoolean;
        this.mBeforePlayed = atomicBoolean2;
        this.mLoadDataBeforePlayed = z2;
        this.mWatermarkBeforePlayedUs = i * 1000;
        this.mWarmUpWatermarkUs = i2 * 1000;
        this.mWatermarkInPauseUs = i3 * 1000;
        this.mLowWatermarkUs = i4 * 1000;
        this.mHighWatermarkUs = i5 * 1000;
        this.mReadAheadBufferPolicy = readAheadBufferPolicy;
        this.mNetworkAwareSettings = networkAwareSettings;
        this.mUseWifiMaxWaterMarkMsConfig = z3;
        this.mUseCellMaxWaterMarkMsConfig = z4;
        this.mUseMinIntentBasedWatermarkBeforePlay = z5;
    }

    /* JADX WARN: Removed duplicated region for block: B:31:0x0062  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final long getIntentBasedLowWatermarkUs(boolean r8, long r9) {
        /*
            r7 = this;
            com.facebook.video.heroplayer.setting.IntentBasedBufferingConfig r0 = r7.mIntentBasedBufferingConfig
            if (r0 == 0) goto L82
            boolean r0 = r7.mIsLive
            if (r0 == 0) goto La
            goto L82
        La:
            java.lang.String r0 = "getIntentBasedLowWatermarkUs"
            com.google.android.exoplayer2.util.TraceUtil.beginSection(r0)     // Catch: java.lang.Throwable -> L7d
            if (r8 == 0) goto L2d
            com.facebook.video.heroplayer.setting.IntentBasedBufferingConfig r8 = r7.mIntentBasedBufferingConfig     // Catch: java.lang.Throwable -> L7d
            int r8 = r8.wifiMinLowWaterMarkMs     // Catch: java.lang.Throwable -> L7d
            boolean r0 = r7.mUseWifiMaxWaterMarkMsConfig     // Catch: java.lang.Throwable -> L7d
            if (r0 == 0) goto L24
            com.facebook.video.heroplayer.exocustom.NetworkAwareSettings r0 = r7.mNetworkAwareSettings     // Catch: java.lang.Throwable -> L7d
            if (r0 == 0) goto L24
            com.facebook.video.heroplayer.exocustom.NetworkAwareSettings r0 = r7.mNetworkAwareSettings     // Catch: java.lang.Throwable -> L7d
            int r0 = r0.getWifiMaxWaterMarkMs()     // Catch: java.lang.Throwable -> L7d
            goto L28
        L24:
            com.facebook.video.heroplayer.setting.IntentBasedBufferingConfig r0 = r7.mIntentBasedBufferingConfig     // Catch: java.lang.Throwable -> L7d
            int r0 = r0.wifiMaxLowWaterMarkMs     // Catch: java.lang.Throwable -> L7d
        L28:
            com.facebook.video.heroplayer.setting.IntentBasedBufferingConfig r1 = r7.mIntentBasedBufferingConfig     // Catch: java.lang.Throwable -> L7d
            float r1 = r1.wifiLowWaterMarkMultiplier     // Catch: java.lang.Throwable -> L7d
            goto L48
        L2d:
            com.facebook.video.heroplayer.setting.IntentBasedBufferingConfig r8 = r7.mIntentBasedBufferingConfig     // Catch: java.lang.Throwable -> L7d
            int r8 = r8.cellMinLowWaterMarkMs     // Catch: java.lang.Throwable -> L7d
            boolean r0 = r7.mUseCellMaxWaterMarkMsConfig     // Catch: java.lang.Throwable -> L7d
            if (r0 == 0) goto L40
            com.facebook.video.heroplayer.exocustom.NetworkAwareSettings r0 = r7.mNetworkAwareSettings     // Catch: java.lang.Throwable -> L7d
            if (r0 == 0) goto L40
            com.facebook.video.heroplayer.exocustom.NetworkAwareSettings r0 = r7.mNetworkAwareSettings     // Catch: java.lang.Throwable -> L7d
            int r0 = r0.getCellMaxWaterMarkMs()     // Catch: java.lang.Throwable -> L7d
            goto L44
        L40:
            com.facebook.video.heroplayer.setting.IntentBasedBufferingConfig r0 = r7.mIntentBasedBufferingConfig     // Catch: java.lang.Throwable -> L7d
            int r0 = r0.cellMaxLowWaterMarkMs     // Catch: java.lang.Throwable -> L7d
        L44:
            com.facebook.video.heroplayer.setting.IntentBasedBufferingConfig r1 = r7.mIntentBasedBufferingConfig     // Catch: java.lang.Throwable -> L7d
            float r1 = r1.cellLowWaterMarkMultiplier     // Catch: java.lang.Throwable -> L7d
        L48:
            com.facebook.video.heroplayer.setting.IntentBasedBufferingConfig r2 = r7.mIntentBasedBufferingConfig     // Catch: java.lang.Throwable -> L7d
            if (r2 == 0) goto L62
            com.facebook.video.heroplayer.common.ReadAheadBufferPolicy r2 = r7.mReadAheadBufferPolicy     // Catch: java.lang.Throwable -> L7d
            com.facebook.video.heroplayer.common.ReadAheadBufferPolicy r3 = com.facebook.video.heroplayer.common.ReadAheadBufferPolicy.MODERATE     // Catch: java.lang.Throwable -> L7d
            if (r2 != r3) goto L57
            com.facebook.video.heroplayer.setting.IntentBasedBufferingConfig r2 = r7.mIntentBasedBufferingConfig     // Catch: java.lang.Throwable -> L7d
            float r2 = r2.waterMarkLowMultiplier     // Catch: java.lang.Throwable -> L7d
            goto L64
        L57:
            com.facebook.video.heroplayer.common.ReadAheadBufferPolicy r2 = r7.mReadAheadBufferPolicy     // Catch: java.lang.Throwable -> L7d
            com.facebook.video.heroplayer.common.ReadAheadBufferPolicy r3 = com.facebook.video.heroplayer.common.ReadAheadBufferPolicy.AGGRESSIVE     // Catch: java.lang.Throwable -> L7d
            if (r2 != r3) goto L62
            com.facebook.video.heroplayer.setting.IntentBasedBufferingConfig r2 = r7.mIntentBasedBufferingConfig     // Catch: java.lang.Throwable -> L7d
            float r2 = r2.waterMarkHighMultiplier     // Catch: java.lang.Throwable -> L7d
            goto L64
        L62:
            r2 = 1065353216(0x3f800000, float:1.0)
        L64:
            long r3 = (long) r8     // Catch: java.lang.Throwable -> L7d
            r5 = 1000(0x3e8, double:4.94E-321)
            long r3 = r3 * r5
            float r8 = (float) r3     // Catch: java.lang.Throwable -> L7d
            float r9 = (float) r9     // Catch: java.lang.Throwable -> L7d
            float r1 = r1 * r9
            float r8 = r8 + r1
            long r9 = (long) r0     // Catch: java.lang.Throwable -> L7d
            long r9 = r9 * r5
            float r9 = (float) r9     // Catch: java.lang.Throwable -> L7d
            float r8 = java.lang.Math.min(r8, r9)     // Catch: java.lang.Throwable -> L7d
            float r2 = r2 * r8
            long r8 = (long) r2
            com.google.android.exoplayer2.util.TraceUtil.endSection()
            return r8
        L7d:
            r8 = move-exception
            com.google.android.exoplayer2.util.TraceUtil.endSection()
            throw r8
        L82:
            r8 = 0
            return r8
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.exoplayer.rendererbuilder.WaterMarkEvaluator.getIntentBasedLowWatermarkUs(boolean, long):long");
    }

    public boolean isBeforePlay() {
        AtomicBoolean atomicBoolean;
        return this.mLoadDataBeforePlayed && (atomicBoolean = this.mBeforePlayed) != null && atomicBoolean.get();
    }
}
