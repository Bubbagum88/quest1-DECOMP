package com.facebook.quicklog;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.quicklog.QuickPerformanceLogger;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class QuickPerformanceLoggerProvider {
    private static QuickPerformanceLogger mQuickPerformanceLogger;
    private static QuickPerformanceLogger.Builder mQuickPerformanceLoggerBuilder;
    private static long sAppStartTime = 0;

    public static void setQuickPerformanceLogger(QuickPerformanceLogger quickPerformanceLogger) {
        mQuickPerformanceLogger = quickPerformanceLogger;
    }

    public static void setQuickPerformanceLogger(QuickPerformanceLogger quickPerformanceLogger, long appStartTime) {
        setQuickPerformanceLogger(quickPerformanceLogger);
        sAppStartTime = appStartTime;
    }

    public static void setQuickPerformanceLoggerBuilder(QuickPerformanceLogger.Builder quickPerformanceLoggerBuilder) {
        mQuickPerformanceLoggerBuilder = quickPerformanceLoggerBuilder;
    }

    @Nullable
    public static QuickPerformanceLogger getQPLInstance() {
        QuickPerformanceLogger quickPerformanceLogger = mQuickPerformanceLogger;
        if (quickPerformanceLogger != null) {
            return quickPerformanceLogger;
        }
        QuickPerformanceLogger.Builder builder = mQuickPerformanceLoggerBuilder;
        if (builder != null) {
            mQuickPerformanceLogger = builder.build();
            return mQuickPerformanceLogger;
        }
        return null;
    }

    public static long getAppStartTimeMs() {
        return sAppStartTime;
    }
}
