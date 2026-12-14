package com.facebook.errorreporting.lacrima.config.basic.settings;

/* loaded from: classes.dex */
public interface HasNative {

    /* renamed from: com.facebook.errorreporting.lacrima.config.basic.settings.HasNative$-CC, reason: invalid class name */
    public final /* synthetic */ class CC {
        public static long $default$getAbortHooksEnableFlags(HasNative hasNative) {
            return 15L;
        }

        public static boolean $default$isGlobalLibraryCollectorEnabled(HasNative hasNative) {
            return false;
        }

        public static boolean $default$isLibunwindstackElfCacheEnabled(HasNative hasNative) {
            return false;
        }

        public static boolean $default$isTombstoneSessionIdEnabled(HasNative hasNative) {
            return false;
        }

        public static boolean $default$isUnwindStackEnabled(HasNative hasNative) {
            return true;
        }

        public static boolean $default$reportBackgroundNative(HasNative hasNative) {
            return true;
        }

        public static boolean $default$shouldConvertSelfSigkillsToNativeCrashesWhenInForegroundAccordingToFADv2(HasNative hasNative) {
            return false;
        }

        public static boolean $default$shouldDumpSelfKillSignals(HasNative hasNative) {
            return false;
        }

        public static boolean $default$useAbortHooks(HasNative hasNative) {
            return false;
        }
    }

    long getAbortHooksEnableFlags();

    boolean isGlobalLibraryCollectorEnabled();

    boolean isLibunwindstackElfCacheEnabled();

    boolean isTombstoneSessionIdEnabled();

    boolean isUnwindStackEnabled();

    boolean reportBackgroundNative();

    boolean shouldConvertSelfSigkillsToNativeCrashesWhenInForegroundAccordingToFADv2();

    boolean shouldDumpSelfKillSignals();

    boolean useAbortHooks();

    boolean useLyra();
}
