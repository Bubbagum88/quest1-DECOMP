package com.facebook.errorreporting.lacrima.config.basic.settings;

/* loaded from: classes.dex */
public interface HasBasic extends HasAnr, HasStartup, HasUnexplained, HasNative, HasBlackbox, HasExtraStartup, HasInstacrash, HasLifecycle, HasLogcatInterceptor, HasMemory, HasNightwatch, HasRebound, HasSender, HasSoftError {

    /* renamed from: com.facebook.errorreporting.lacrima.config.basic.settings.HasBasic$-CC, reason: invalid class name */
    public final /* synthetic */ class CC {
        public static boolean $default$collectLmkAdjAndMinFree(HasBasic hasBasic) {
            return false;
        }

        public static boolean $default$isCustomPropertiesEnabled(HasBasic hasBasic) {
            return true;
        }

        public static boolean $default$isNativelibrariesEnabled(HasBasic hasBasic) {
            return false;
        }

        public static boolean $default$nativeMemoryCollectorEnabled(HasBasic hasBasic) {
            return false;
        }

        public static boolean $default$reportBackgroundJava(HasBasic hasBasic) {
            return true;
        }

        public static boolean $default$shouldIncludeAppExitTrace(HasBasic hasBasic) {
            return false;
        }

        public static boolean $default$shouldIncludeQPL(HasBasic hasBasic) {
            return true;
        }

        public static int $default$softErrorsDeprecationSamplingRatio(HasBasic hasBasic) {
            return 1;
        }
    }

    boolean collectLmkAdjAndMinFree();

    int getMemorySnapshotIntervalSec();

    @Override // com.facebook.errorreporting.lacrima.config.basic.settings.HasStartup
    boolean isCustomPropertiesEnabled();

    boolean isMonitorNativelibrariesContinuouslyEnabled();

    boolean isNativelibrariesEnabled();

    boolean nativeMemoryCollectorEnabled();

    boolean reportBackgroundJava();

    boolean reportForegroundUnexplained();

    boolean reportSoftErrors();

    boolean shouldIncludeAppExitTrace();

    boolean shouldIncludeQPL();

    int softErrorsDeprecationSamplingRatio();
}
