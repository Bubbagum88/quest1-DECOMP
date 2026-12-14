package com.facebook.quicklog;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStripAny;
import javax.annotation.Nullable;

@DoNotStripAny
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class QuickPerformanceLoggerNativeProvider {
    public static long getAppStartTimeMs() {
        return QuickPerformanceLoggerProvider.sAppStartTime;
    }

    @Nullable
    public static QuickPerformanceLogger getQPLInstance() {
        return QuickPerformanceLoggerProvider.getQPLInstance();
    }
}
