package com.oculus.common.funnellogger;

import android.os.Handler;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class Debounce implements Runnable {
    public final Handler handler = new Handler();
    public final long mDelayInMs;
    public final Runnable mRunnable;

    @Override // java.lang.Runnable
    public void run() {
        this.handler.removeCallbacks(this.mRunnable);
        this.handler.postDelayed(this.mRunnable, this.mDelayInMs);
    }

    public Debounce(long j, Runnable runnable) {
        this.mRunnable = runnable;
        this.mDelayInMs = j;
    }
}
