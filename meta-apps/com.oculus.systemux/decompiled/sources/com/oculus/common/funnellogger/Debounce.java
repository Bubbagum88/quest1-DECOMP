package com.oculus.common.funnellogger;

import android.os.Handler;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class Debounce implements Runnable {
    private final Handler handler = new Handler();
    private final long mDelayInMs;
    private final Runnable mRunnable;

    public Debounce(long j, Runnable runnable) {
        this.mRunnable = runnable;
        this.mDelayInMs = j;
    }

    @Override // java.lang.Runnable
    public void run() {
        this.handler.removeCallbacks(this.mRunnable);
        this.handler.postDelayed(this.mRunnable, this.mDelayInMs);
    }
}
