package com.facebook.quicklog;

/* loaded from: classes.dex */
public class QuickPerformanceLoggerNativeProvider {
    public static long getAppStartTimeMs() {
        return QuickPerformanceLoggerProvider.A00;
    }

    public static QuickPerformanceLogger getQPLInstance() {
        return QuickPerformanceLoggerProvider.getQPLInstance();
    }

    public static native void nativeUpdateQPLInstance();
}
