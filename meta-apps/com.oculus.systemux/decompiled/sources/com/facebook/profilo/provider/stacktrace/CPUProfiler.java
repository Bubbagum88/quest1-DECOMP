package com.facebook.profilo.provider.stacktrace;

import com.facebook.profilo.logger.MultiBufferLogger;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.soloader.SoLoader;

@DoNotStrip
/* loaded from: classes.dex */
public class CPUProfiler {
    private static volatile int sAvailableTracers = 0;
    private static volatile boolean sInitialized = false;

    @DoNotStrip
    private static native boolean nativeInitialize(MultiBufferLogger multiBufferLogger, int i, boolean z, boolean z2, int i2, int i3, boolean z3);

    @DoNotStrip
    private static native void nativeLoggerLoop();

    @DoNotStrip
    private static native void nativeResetFrameworkNamesSet();

    @DoNotStrip
    private static native boolean nativeStartProfiling(int i, int i2, int i3, boolean z, boolean z2);

    @DoNotStrip
    private static native void nativeStopProfiling();

    static {
        SoLoader.loadLibrary("profilo_stacktrace");
    }
}
