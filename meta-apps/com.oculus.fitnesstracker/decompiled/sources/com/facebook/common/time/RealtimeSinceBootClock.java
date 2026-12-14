package com.facebook.common.time;

import X.C0GY;
import android.os.SystemClock;

/* loaded from: classes.dex */
public class RealtimeSinceBootClock implements C0GY {
    public static final RealtimeSinceBootClock A00 = new RealtimeSinceBootClock();

    public static RealtimeSinceBootClock get() {
        return A00;
    }

    @Override // X.C0GY
    public final long now() {
        return SystemClock.elapsedRealtime();
    }
}
