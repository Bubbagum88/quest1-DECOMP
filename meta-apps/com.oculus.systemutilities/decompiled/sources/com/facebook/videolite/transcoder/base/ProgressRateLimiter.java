package com.facebook.videolite.transcoder.base;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.videolite.base.clock.Clock;
import com.facebook.videolite.base.clock.ClockImpl;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ProgressRateLimiter<T> {
    private final boolean mCheckProgress;
    private final Clock mClock;
    private final long mIntervalMs;
    private double mLastProgress;
    private long mLastTimeMs;

    public void doProgressChanged(double d, @Nullable T t) {
    }

    public ProgressRateLimiter() {
        this(0L);
    }

    private ProgressRateLimiter(long j) {
        this(0L, new ClockImpl(), true);
    }

    private ProgressRateLimiter(long j, Clock clock, boolean z) {
        this(j, clock, true, false);
    }

    private ProgressRateLimiter(long j, Clock clock, boolean z, boolean z2) {
        this.mLastProgress = -1.0d;
        this.mClock = clock;
        this.mCheckProgress = z;
        this.mIntervalMs = Math.max(j, 300L);
    }

    public final synchronized void onProgressChanged(double d, @Nullable T t) {
        if (d < 0.0d || d > 1.0d) {
            return;
        }
        if (!this.mCheckProgress || d > this.mLastProgress) {
            long currentTimeMillis = this.mClock.currentTimeMillis();
            double d2 = d - 1.0d;
            if ((d2 >= 0.0d && d2 < 1.0E-5d) || currentTimeMillis - this.mLastTimeMs >= this.mIntervalMs) {
                this.mLastProgress = d;
                this.mLastTimeMs = currentTimeMillis;
                doProgressChanged(d, null);
            }
        }
    }
}
