package com.facebook.exoplayer.formatevaluator;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.exocustom.RewindableVideoMode;
import com.google.android.exoplayer2.source.chunk.ChunkSource;
import com.google.android.exoplayer2.upstream.BandwidthMeter;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class AudioLowLatencyEvaluator implements HeroLatencyEvaluator {
    BandwidthMeter mBandwidthMeter;
    LowLatencySetting mLowLatencySetting;

    @Override // com.facebook.exoplayer.formatevaluator.HeroLatencyEvaluator
    public final long getMinimumLoadPosition(long j, long j2, boolean z, boolean z2, RewindableVideoMode rewindableVideoMode, long j3, long j4, long j5, long j6, boolean z3, long j7, long j8, long j9, ChunkSource chunkSource) {
        return -9223372036854775807L;
    }

    public AudioLowLatencyEvaluator(BandwidthMeter bandwidthMeter, LowLatencySetting lowLatencySetting) {
        this.mBandwidthMeter = bandwidthMeter;
        this.mLowLatencySetting = lowLatencySetting;
    }
}
