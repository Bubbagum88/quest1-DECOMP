package com.facebook.exoplayer.formatevaluator;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.exocustom.HeroDashSetting;
import com.facebook.video.heroplayer.exocustom.RewindableVideoMode;
import com.google.android.exoplayer2.source.chunk.ChunkSource;
import com.google.android.exoplayer2.upstream.BandwidthMeter;
import com.google.android.exoplayer2.util.Util;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class DashLowLatencyEvaluator implements HeroLatencyEvaluator {
    BandwidthMeter mBandwidthMeter;
    HeroDashSetting mHeroDashSetting;
    LowLatencySetting mLowLatencySetting;

    public DashLowLatencyEvaluator(BandwidthMeter bandwidthMeter, LowLatencySetting lowLatencySetting, HeroDashSetting heroDashSetting) {
        this.mBandwidthMeter = bandwidthMeter;
        this.mLowLatencySetting = lowLatencySetting;
        this.mHeroDashSetting = heroDashSetting;
    }

    @Override // com.facebook.exoplayer.formatevaluator.HeroLatencyEvaluator
    public final long getMinimumLoadPosition(long j, long j2, boolean z, boolean z2, RewindableVideoMode rewindableVideoMode, long j3, long j4, long j5, long j6, boolean z3, long j7, long j8, long j9, ChunkSource chunkSource) {
        if ((j7 != -9223372036854775807L || j8 != -9223372036854775807L || j9 != -9223372036854775807L || (this.mHeroDashSetting.latencyControllerEnabled && (this.mHeroDashSetting.edgeLatencyOnDiscontinuityMs > 0 || this.mHeroDashSetting.edgeLatencyAllLiveMs > 0 || this.mHeroDashSetting.edgeLatencyAllLiveToleranceMs > 0))) && z && ((!this.mHeroDashSetting.ignoreTemplatedMinLoadPosition || !z2) && rewindableVideoMode != null && rewindableVideoMode.allowJumpAhead)) {
            long j10 = this.mHeroDashSetting.edgeLatencyOnDiscontinuityMs;
            long j11 = this.mHeroDashSetting.edgeLatencyAllLiveMs;
            long j12 = this.mHeroDashSetting.edgeLatencyAllLiveToleranceMs;
            if (j7 != -9223372036854775807L && j7 > 0) {
                j10 = j7;
            }
            if (j8 != -9223372036854775807L && j8 > 0) {
                j11 = j8;
            }
            if (j9 != -9223372036854775807L && j9 > 0) {
                j12 = j9;
            }
            if (j10 > 0 && (j2 < j5 || j < j3)) {
                if (z3) {
                    return j4 - (j10 * 1000);
                }
                return -9223372036854775807L;
            }
            if (j11 > 0 && j12 > 0) {
                long j13 = j4 - (j11 * 1000);
                if (j2 < Util.constrainValue(chunkSource.getSegmentNum(j13 - (j12 * 1000)), j5, j6)) {
                    return j13;
                }
            }
        }
        return -9223372036854775807L;
    }
}
