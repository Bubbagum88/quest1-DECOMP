package com.facebook.acraconfig;

import android.content.Context;
import com.facebook.gk.coldstartbootstrap.GkBootstrap;

/* compiled from: AcraConfig.kt */
/* loaded from: classes.dex */
public final class AcraConfig {
    public static final AcraConfig INSTANCE = new AcraConfig();
    public static int DEFAULT_MONITOR_RESOURCES_INTERVAL_MS = 500;

    private AcraConfig() {
    }

    public static final boolean isLogcatInterceptorAfterCrashEnabled(Context context) {
        return GkBootstrap.checkIfGkEnabled(context, "acraconfig_logcat_interceptor_after_crash_enabled");
    }

    public static final int nativeCrashPeriodicReportIntervalMins(Context context) {
        return GkBootstrap.getGkValueInt(context, "acraconfig_logcat_native_crash_periodic_interval_mins", 0);
    }

    public static final boolean shouldDeviceStoreReports(Context context) {
        return GkBootstrap.checkIfGkEnabled(context, "android_acra_save_native_reports");
    }

    public static final boolean shouldDeleteCorruptedMinidumps(Context context) {
        return GkBootstrap.checkIfGkEnabled(context, "android_acra_delete_corrupted_minidumps");
    }

    public static final boolean shouldReportOldANRs(Context context) {
        return GkBootstrap.checkIfGkEnabled(context, "acraconfig_report_old_anrs");
    }

    public static final boolean avoidSpawnProcessToCollectLogcat(Context context) {
        return GkBootstrap.checkIfGkEnabled(context, "acraconfig_avoid_spawn_process_to_collect_logcat", false);
    }

    public static final int getMaximumReportAgeSeconds(Context context) {
        return GkBootstrap.getGkValueInt(context, "acraconfig_max_report_age_seconds", 604800);
    }

    public static final int getActionOnOldReports(Context context) {
        return GkBootstrap.getGkValueInt(context, "acraconfig_action_on_old_reports", 0);
    }
}
