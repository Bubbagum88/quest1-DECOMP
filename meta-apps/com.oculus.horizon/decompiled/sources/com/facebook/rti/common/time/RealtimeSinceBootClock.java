package com.facebook.rti.common.time;

import android.os.SystemClock;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import kotlin.InterfaceC03090az;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class RealtimeSinceBootClock implements InterfaceC03090az {

    @DoNotStrip
    public static final RealtimeSinceBootClock INSTANCE = new RealtimeSinceBootClock();

    @DoNotStrip
    public long now() {
        return SystemClock.elapsedRealtime();
    }

    @DoNotStrip
    public static RealtimeSinceBootClock get() {
        return INSTANCE;
    }
}
