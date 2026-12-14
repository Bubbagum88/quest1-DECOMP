package com.facebook.jni;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.lang.Thread;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class JniTerminateHandler {
    @DoNotStrip
    public static void handleTerminate(Throwable t) throws Throwable {
        Thread.UncaughtExceptionHandler h = Thread.getDefaultUncaughtExceptionHandler();
        if (h == null) {
            return;
        }
        h.uncaughtException(Thread.currentThread(), t);
    }
}
