package com.oculus.unifiedtelemetry.unifiedlogging.utils;

import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.google.common.collect.ImmutableMap;
import com.google.common.collect.ImmutableSet;
import com.google.common.collect.SingletonImmutableSet;
import java.util.Map;
import javax.annotation.Nullable;
import kotlin.C04780kz;
import kotlin.C04790l0;

@Dependencies({})
/* loaded from: classes2.dex */
public class TelemetryStateMonitor {
    public static final String ANY_PACKAGE_NAME = "ANY";
    public static final String UPDATER_PACKAGE_NAME = "com.oculus.updater";
    public static final String UT_PACKAGE_NAME = "com.oculus.unifiedtelemetry";
    public static final Map<String, ImmutableSet<String>> sManagedEventNameAndPackageAllowList;

    @Nullable
    public SettingsManager mSettingsManager = new SettingsManager();

    static {
        ImmutableMap.Builder builderA0F = C04790l0.A0F();
        builderA0F.put("os_update_conditions_not_met", C04780kz.A0Q(builderA0F, "os_update_shutdown_triggered", C04780kz.A0Q(builderA0F, "os_update_reboot_completed", C04780kz.A0Q(builderA0F, "os_update_reboot_started", C04780kz.A0Q(builderA0F, "os_update_apply_failed", C04780kz.A0Q(builderA0F, "os_update_apply_completed", C04780kz.A0Q(builderA0F, "os_update_apply_suspended", C04780kz.A0Q(builderA0F, "os_update_apply_resumed", C04780kz.A0Q(builderA0F, "os_update_apply_started", C04780kz.A0Q(builderA0F, "os_update_check_failed", C04780kz.A0Q(builderA0F, "os_update_check_completed", C04780kz.A0Q(builderA0F, "os_update_check_started", C04780kz.A0Q(builderA0F, "os_update_process_started", new SingletonImmutableSet("com.oculus.updater"), "com.oculus.updater"), "com.oculus.updater"), "com.oculus.updater"), "com.oculus.updater"), "com.oculus.updater"), "com.oculus.updater"), "com.oculus.updater"), "com.oculus.updater"), "com.oculus.updater"), "com.oculus.updater"), "com.oculus.updater"), "com.oculus.updater"));
        builderA0F.put("device_info", new SingletonImmutableSet("com.oculus.unifiedtelemetry"));
        sManagedEventNameAndPackageAllowList = C04780kz.A0P(builderA0F, "aria_mcu_error", C04780kz.A0Q(builderA0F, "aria_recording_health", C04780kz.A0Q(builderA0F, "aria_heart_beat", C04780kz.A0Q(builderA0F, "aria_recording_service", C04780kz.A0Q(builderA0F, "q4b_device_state", C04780kz.A0Q(builderA0F, "q4b_application_analytics", C04780kz.A0Q(builderA0F, "q4b_application_lifecycle", C04780kz.A0Q(builderA0F, "moonlight_sdk", new SingletonImmutableSet(ANY_PACKAGE_NAME), "com.oculus.unifiedtelemetry"), "com.oculus.unifiedtelemetry"), "com.oculus.unifiedtelemetry"), ANY_PACKAGE_NAME), ANY_PACKAGE_NAME), ANY_PACKAGE_NAME), ANY_PACKAGE_NAME));
    }

    @Inject
    public TelemetryStateMonitor() {
    }
}
