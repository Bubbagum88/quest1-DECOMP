package com.facebook.quicklog;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStripAny;
import javax.annotation.Nullable;

@DoNotStripAny
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
class QuickPerformanceLoggerNativeProvider {
    QuickPerformanceLoggerNativeProvider() {
    }

    @Nullable
    public static QuickPerformanceLogger getQPLInstance() {
        return QuickPerformanceLoggerProvider.getQPLInstance();
    }

    public static long getAppStartTimeMs() {
        return QuickPerformanceLoggerProvider.getAppStartTimeMs();
    }
}
