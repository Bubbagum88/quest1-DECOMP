package com.facebook.common.time;

import android.os.SystemClock;
import com.facebook.common.internal.DoNotStrip;
import com.facebook.infer.annotation.Nullsafe;
import kotlin.C0Q5;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class RealtimeSinceBootClock implements C0Q5 {
    public static final RealtimeSinceBootClock A00 = new RealtimeSinceBootClock();

    @Override // kotlin.C0Q5
    public final long now() {
        return SystemClock.elapsedRealtime();
    }

    @DoNotStrip
    public static RealtimeSinceBootClock get() {
        return A00;
    }
}
