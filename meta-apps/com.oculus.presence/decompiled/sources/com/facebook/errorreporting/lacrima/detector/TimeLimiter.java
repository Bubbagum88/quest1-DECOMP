package com.facebook.errorreporting.lacrima.detector;

import android.os.SystemClock;

/* loaded from: classes.dex */
public class TimeLimiter implements Limiter {
    public volatile long mLastApplicationMs;
    public final long mMinTimeBetweenCollectionMs;

    public TimeLimiter(long j) {
        this.mMinTimeBetweenCollectionMs = j;
    }

    @Override // com.facebook.errorreporting.lacrima.detector.Limiter
    public boolean canApply() {
        long uptimeMillis = SystemClock.uptimeMillis();
        if (uptimeMillis - this.mLastApplicationMs < this.mMinTimeBetweenCollectionMs) {
            return false;
        }
        this.mLastApplicationMs = uptimeMillis;
        return true;
    }
}
