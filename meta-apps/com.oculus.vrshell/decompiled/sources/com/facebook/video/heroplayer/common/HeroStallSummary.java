package com.facebook.video.heroplayer.common;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class HeroStallSummary {
    public static final HeroStallSummary ZERO = new HeroStallSummary(0, 0, 0, 0, 0, 0, 0, 0, 0);
    public final long firstVideoStallPosition;
    public final int totalAudioStallCount;
    public final int totalAudioStallCountAfterDefinedMs;
    public final long totalAudioStallTimeMs;
    public final long totalBroadcasterStallTimeMs;
    public final int totalBroadcasterStalls;
    public final int totalStallCount;
    public final int totalStallCount200Ms;
    public final long totalStallTimeMs;

    public HeroStallSummary(long j, int i, int i2, long j2, int i3, long j3, long j4, int i4, int i5) {
        this.totalStallTimeMs = j;
        this.totalStallCount = i;
        this.totalStallCount200Ms = i2;
        this.firstVideoStallPosition = j2;
        this.totalBroadcasterStalls = i3;
        this.totalBroadcasterStallTimeMs = j3;
        this.totalAudioStallTimeMs = j4;
        this.totalAudioStallCount = i4;
        this.totalAudioStallCountAfterDefinedMs = i5;
    }
}
