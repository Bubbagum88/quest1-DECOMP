package com.oculus.unifiedtelemetry.unifiedlogging.utils;

import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.google.common.collect.ImmutableMap;
import com.google.common.collect.ImmutableSet;
import com.google.common.collect.SingletonImmutableSet;
import java.util.Map;
import javax.annotation.Nullable;
import kotlin.AnonymousClass00;

@Dependencies({})
/* loaded from: classes.dex */
public class TelemetryStateMonitor {
    public static final String ANY_PACKAGE_NAME = "ANY";
    public static final String UPDATER_PACKAGE_NAME = "com.oculus.updater";
    public static final String UT_PACKAGE_NAME = "com.oculus.unifiedtelemetry";
    public static final Map<String, ImmutableSet<String>> sManagedEventNameAndPackageAllowList;

    @Nullable
    public SettingsManager mSettingsManager = new SettingsManager();

    static {
        ImmutableMap.Builder builder = new ImmutableMap.Builder(4);
        builder.put("os_update_conditions_not_met", AnonymousClass00.A06(builder, "os_update_shutdown_triggered", AnonymousClass00.A06(builder, "os_update_reboot_completed", AnonymousClass00.A06(builder, "os_update_reboot_started", AnonymousClass00.A06(builder, "os_update_apply_failed", AnonymousClass00.A06(builder, "os_update_apply_completed", AnonymousClass00.A06(builder, "os_update_apply_suspended", AnonymousClass00.A06(builder, "os_update_apply_resumed", AnonymousClass00.A06(builder, "os_update_apply_started", AnonymousClass00.A06(builder, "os_update_check_failed", AnonymousClass00.A06(builder, "os_update_check_completed", AnonymousClass00.A06(builder, "os_update_check_started", AnonymousClass00.A06(builder, "os_update_process_started", new SingletonImmutableSet("com.oculus.updater"), "com.oculus.updater"), "com.oculus.updater"), "com.oculus.updater"), "com.oculus.updater"), "com.oculus.updater"), "com.oculus.updater"), "com.oculus.updater"), "com.oculus.updater"), "com.oculus.updater"), "com.oculus.updater"), "com.oculus.updater"), "com.oculus.updater"));
        builder.put("device_info", new SingletonImmutableSet("com.oculus.unifiedtelemetry"));
        builder.put("aria_mcu_error", AnonymousClass00.A06(builder, "aria_recording_health", AnonymousClass00.A06(builder, "aria_heart_beat", AnonymousClass00.A06(builder, "aria_recording_service", AnonymousClass00.A06(builder, "q4b_device_state", AnonymousClass00.A06(builder, "q4b_application_analytics", AnonymousClass00.A06(builder, "q4b_application_lifecycle", AnonymousClass00.A06(builder, "moonlight_sdk", new SingletonImmutableSet(ANY_PACKAGE_NAME), "com.oculus.unifiedtelemetry"), "com.oculus.unifiedtelemetry"), "com.oculus.unifiedtelemetry"), ANY_PACKAGE_NAME), ANY_PACKAGE_NAME), ANY_PACKAGE_NAME), ANY_PACKAGE_NAME));
        sManagedEventNameAndPackageAllowList = builder.build();
    }

    @Inject
    public TelemetryStateMonitor() {
    }
}
