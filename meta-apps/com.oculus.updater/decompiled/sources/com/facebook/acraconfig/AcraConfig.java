package com.facebook.acraconfig;

import android.content.Context;
import com.facebook.acra.anr.processmonitor.ProcessAnrErrorMonitor;
import com.facebook.gk.coldstartbootstrap.GkBootstrap;
import kotlin.Metadata;
import kotlin.jvm.JvmField;
import kotlin.jvm.JvmStatic;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: AcraConfig.kt */
@Metadata
/* loaded from: classes.dex */
public final class AcraConfig {

    @NotNull
    public static final AcraConfig INSTANCE = new AcraConfig();

    @JvmField
    public static int DEFAULT_MONITOR_RESOURCES_INTERVAL_MS = ProcessAnrErrorMonitor.DEFAULT_POLLING_TIME_MS;

    private AcraConfig() {
    }

    @JvmStatic
    public static final boolean isLogcatInterceptorAfterCrashEnabled(@Nullable Context context) {
        return GkBootstrap.checkIfGkEnabled(context, "acraconfig_logcat_interceptor_after_crash_enabled");
    }

    @JvmStatic
    public static final int nativeCrashPeriodicReportIntervalMins(@Nullable Context context) {
        return GkBootstrap.getGkValueInt(context, "acraconfig_logcat_native_crash_periodic_interval_mins", 0);
    }

    @JvmStatic
    public static final boolean shouldDeviceStoreReports(@Nullable Context context) {
        return GkBootstrap.checkIfGkEnabled(context, "android_acra_save_native_reports");
    }

    @JvmStatic
    public static final boolean shouldDeleteCorruptedMinidumps(@Nullable Context context) {
        return GkBootstrap.checkIfGkEnabled(context, "android_acra_delete_corrupted_minidumps");
    }

    @JvmStatic
    public static final boolean shouldReportOldANRs(@Nullable Context context) {
        return GkBootstrap.checkIfGkEnabled(context, "acraconfig_report_old_anrs");
    }

    @JvmStatic
    public static final boolean avoidSpawnProcessToCollectLogcat(@Nullable Context context) {
        return GkBootstrap.checkIfGkEnabled(context, "acraconfig_avoid_spawn_process_to_collect_logcat", false);
    }

    @JvmStatic
    public static final int getMaximumReportAgeSeconds(@Nullable Context context) {
        return GkBootstrap.getGkValueInt(context, "acraconfig_max_report_age_seconds", 604800);
    }

    @JvmStatic
    public static final int getActionOnOldReports(@Nullable Context context) {
        return GkBootstrap.getGkValueInt(context, "acraconfig_action_on_old_reports", 0);
    }
}
