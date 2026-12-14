package com.facebook.a;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class a {
    public static int a = 500;
    public static boolean b = false;
    public static int c = 0;
    public static boolean d = false;

    public static boolean a(Context context) {
        return com.facebook.e.a.a.a(context, "acraconfig_logcat_interceptor_after_crash_enabled");
    }

    public static int b(Context context) {
        return com.facebook.e.a.a.a(context, "acraconfig_logcat_native_crash_periodic_interval_mins", 0);
    }

    public static boolean c(Context context) {
        return com.facebook.e.a.a.a(context, "android_acra_save_native_reports");
    }

    public static boolean d(Context context) {
        return com.facebook.e.a.a.a(context, "android_acra_delete_corrupted_minidumps");
    }

    public static boolean e(Context context) {
        return com.facebook.e.a.a.a(context, "acraconfig_report_old_anrs");
    }

    public static boolean f(Context context) {
        return com.facebook.e.a.a.a(context, "acraconfig_avoid_spawn_process_to_collect_logcat", false);
    }

    public static int g(Context context) {
        return com.facebook.e.a.a.a(context, "acraconfig_max_report_age_seconds", 604800);
    }

    public static int h(Context context) {
        return com.facebook.e.a.a.a(context, "acraconfig_action_on_old_reports", 0);
    }
}
