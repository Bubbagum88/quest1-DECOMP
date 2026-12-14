package com.facebook.common.time;

import X.C0GY;
import X.C0GZ;
import android.os.SystemClock;

/* loaded from: classes.dex */
public class AwakeTimeSinceBootClock implements C0GZ, C0GY {
    public static final AwakeTimeSinceBootClock INSTANCE = new AwakeTimeSinceBootClock();

    public static AwakeTimeSinceBootClock get() {
        return INSTANCE;
    }

    @Override // X.C0GY
    public long now() {
        return SystemClock.uptimeMillis();
    }

    @Override // X.C0GZ
    public long nowNanos() {
        return System.nanoTime();
    }
}
