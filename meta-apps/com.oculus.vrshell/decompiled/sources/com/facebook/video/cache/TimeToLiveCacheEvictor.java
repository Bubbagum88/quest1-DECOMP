package com.facebook.video.cache;

import com.facebook.infer.annotation.Nullsafe;
import com.google.android.exoplayer2.util.Clock;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class TimeToLiveCacheEvictor {
    final Clock mClock;

    public TimeToLiveCacheEvictor(Clock clock) {
        this.mClock = clock;
    }
}
