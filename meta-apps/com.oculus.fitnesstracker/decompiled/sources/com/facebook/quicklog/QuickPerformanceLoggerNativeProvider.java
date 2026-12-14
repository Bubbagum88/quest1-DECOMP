package com.facebook.quicklog;

/* loaded from: classes2.dex */
public class QuickPerformanceLoggerNativeProvider {
    public static long getAppStartTimeMs() {
        return QuickPerformanceLoggerProvider.A00;
    }

    public static QuickPerformanceLogger getQPLInstance() {
        return QuickPerformanceLoggerProvider.getQPLInstance();
    }
}
