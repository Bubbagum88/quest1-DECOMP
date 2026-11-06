package com.facebook.acra.anr;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ANRDetectorRunnable implements Runnable {
    private volatile int mTick = 0;

    @Override // java.lang.Runnable
    public synchronized void run() {
        this.mTick = (this.mTick + 1) % 10;
    }

    public synchronized int getTick() {
        return this.mTick;
    }
}
