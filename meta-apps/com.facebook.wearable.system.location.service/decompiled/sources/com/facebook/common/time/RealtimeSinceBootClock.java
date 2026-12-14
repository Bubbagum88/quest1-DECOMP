package com.facebook.common.time;

import android.os.SystemClock;
import com.facebook.common.internal.DoNotStrip;
import com.facebook.infer.annotation.Nullsafe;
import kotlin.J9;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class RealtimeSinceBootClock implements J9 {
    public static final RealtimeSinceBootClock A00 = new RealtimeSinceBootClock();

    @Override // kotlin.J9
    public final long now() {
        return SystemClock.elapsedRealtime();
    }

    @DoNotStrip
    public static RealtimeSinceBootClock get() {
        return A00;
    }
}
