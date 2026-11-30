package com.facebook.exoplayer.monitor;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class AbrDecisionBitrateInfo {
    public final long bitrateEstimate;
    public final long confidenceBasedBitrateEstimate;
    public final int confidencePctForBitrateEstimate;
    public final long formatBitrate;
    public final long segmentBitrate;

    public AbrDecisionBitrateInfo(long j, long j2, int i, long j3, long j4) {
        this.bitrateEstimate = j;
        this.confidenceBasedBitrateEstimate = j2;
        this.confidencePctForBitrateEstimate = i;
        this.segmentBitrate = j3;
        this.formatBitrate = j4;
    }
}
