package com.facebook.common.time;

import android.os.SystemClock;
import com.facebook.common.internal.DoNotStrip;
import com.facebook.infer.annotation.Nullsafe;
import kotlin.C0Q5;
import kotlin.C0Q6;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class AwakeTimeSinceBootClock implements C0Q6, C0Q5 {

    @DoNotStrip
    public static final AwakeTimeSinceBootClock INSTANCE = new AwakeTimeSinceBootClock();

    @Override // kotlin.C0Q5
    @DoNotStrip
    public long now() {
        return SystemClock.uptimeMillis();
    }

    @Override // kotlin.C0Q6
    @DoNotStrip
    public long nowNanos() {
        return System.nanoTime();
    }

    @DoNotStrip
    public static AwakeTimeSinceBootClock get() {
        return INSTANCE;
    }
}
