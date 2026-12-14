package com.facebook.common.time;

import X.C0KX;
import X.C0KY;
import android.os.SystemClock;

/* loaded from: classes.dex */
public class AwakeTimeSinceBootClock implements C0KY, C0KX {
    public static final AwakeTimeSinceBootClock INSTANCE = new AwakeTimeSinceBootClock();

    public static AwakeTimeSinceBootClock get() {
        return INSTANCE;
    }

    @Override // X.C0KX
    public long now() {
        return SystemClock.uptimeMillis();
    }

    @Override // X.C0KY
    public long nowNanos() {
        return System.nanoTime();
    }
}
