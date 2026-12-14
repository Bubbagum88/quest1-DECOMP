package com.facebook.errorreporting.lacrima.config.basic.settings;

/* loaded from: classes.dex */
public interface ReportPolicy extends HasAnr, HasStartup, HasUnexplained, HasNative, HasBasic, HasBlackbox, HasExtraStartup, HasInstacrash, HasLogcatInterceptor, HasMemory, HasMobileConfigCanary, HasNightwatch, HasResumable, HasSanitizer, HasSoftError, HasThrottle {
    boolean disableLargeReports();

    boolean isEnableOxygenCrashReporter();

    boolean isLacrimaFilesCollectorEnabled();

    boolean setDumpableOnNativeOomScoreReader();

    boolean useNativeOomScoreReader();
}
