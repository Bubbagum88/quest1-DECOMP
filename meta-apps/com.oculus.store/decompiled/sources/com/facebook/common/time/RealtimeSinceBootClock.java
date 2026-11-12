package com.facebook.common.time;

import X.C1ZD;
import android.os.SystemClock;
import java.util.concurrent.TimeUnit;

/* loaded from: classes.dex */
public class RealtimeSinceBootClock implements C1ZD {
    public static final RealtimeSinceBootClock A00 = new RealtimeSinceBootClock();

    public static RealtimeSinceBootClock get() {
        return A00;
    }

    @Override // X.C1ZD
    public final long now() {
        return SystemClock.elapsedRealtime();
    }

    @Override // X.C1ZD
    public final long nowNanos() {
        return TimeUnit.MILLISECONDS.toNanos(now());
    }
}
