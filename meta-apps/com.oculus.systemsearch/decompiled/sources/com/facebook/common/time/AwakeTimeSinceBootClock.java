package com.facebook.common.time;

import android.os.SystemClock;
import com.facebook.infer.annotation.Nullsafe;

@com.facebook.common.e.a
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class AwakeTimeSinceBootClock implements a {

    @com.facebook.common.e.a
    private static final AwakeTimeSinceBootClock INSTANCE = new AwakeTimeSinceBootClock();

    private AwakeTimeSinceBootClock() {
    }

    @com.facebook.common.e.a
    public static AwakeTimeSinceBootClock get() {
        return INSTANCE;
    }

    @Override // com.facebook.common.time.a
    @com.facebook.common.e.a
    public long now() {
        return SystemClock.uptimeMillis();
    }

    @com.facebook.common.e.a
    public long nowNanos() {
        return System.nanoTime();
    }
}
