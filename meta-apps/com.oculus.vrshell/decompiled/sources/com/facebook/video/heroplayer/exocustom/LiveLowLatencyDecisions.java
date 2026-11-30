package com.facebook.video.heroplayer.exocustom;

import com.facebook.infer.annotation.Nullsafe;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicLong;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class LiveLowLatencyDecisions {
    public final LiveJumpRateLimiter mLiveJumpRateLimiter;
    private AtomicBoolean mShouldUseLowLatencyOptimization = new AtomicBoolean(false);
    public AtomicLong jumpOnDiscontinuityDistanceMs = new AtomicLong(-9223372036854775807L);
    public AtomicLong liveEdgeLoadCursorDistanceMs = new AtomicLong(-9223372036854775807L);
    public AtomicLong liveEdgeLoadCursorToleranceMs = new AtomicLong(-9223372036854775807L);
    public AtomicLong requestChunkingDurationMs = new AtomicLong(-9223372036854775807L);

    public LiveLowLatencyDecisions(long j, long j2, long j3, long j4, LiveJumpRateLimiter liveJumpRateLimiter) {
        this.mLiveJumpRateLimiter = liveJumpRateLimiter;
    }
}
