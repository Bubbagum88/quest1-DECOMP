package com.facebook.common.time;

import android.os.SystemClock;
import com.facebook.infer.annotation.Nullsafe;

@com.facebook.common.e.a
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class RealtimeSinceBootClock implements a {
    private static final RealtimeSinceBootClock a = new RealtimeSinceBootClock();

    private RealtimeSinceBootClock() {
    }

    @com.facebook.common.e.a
    public static RealtimeSinceBootClock get() {
        return a;
    }

    @Override // com.facebook.common.time.a
    public long now() {
        return SystemClock.elapsedRealtime();
    }
}
