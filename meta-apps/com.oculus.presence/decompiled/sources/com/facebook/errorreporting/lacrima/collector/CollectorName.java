package com.facebook.errorreporting.lacrima.collector;

import X.AnonymousClass002;
import com.facebook.acra.constants.ErrorReportingConstants;
import com.facebook.acra.constants.ReportField;
import com.facebook.errorreporting.lacrima.detector.unexplainedappdeath.UnexplainedAppDeathDetector;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* loaded from: classes.dex */
public final class CollectorName {
    public static final /* synthetic */ CollectorName[] $VALUES;
    public static final CollectorName ADD_MEM_INFO;
    public static final CollectorName ALL_APP_MEM_INFO;
    public static final CollectorName ANALYTICS;
    public static final CollectorName ANR_DATA;
    public static final CollectorName ANR_MESSAGE_QUEUE;
    public static final CollectorName ANR_TIMER;
    public static final CollectorName APPLICATION_THREAD_PROCESS_STATE;
    public static final CollectorName APP_CONFIG_INFO;
    public static final CollectorName APP_EXIT_INFO;
    public static final CollectorName APP_INFO;
    public static final CollectorName APP_INIT_HISTORY;
    public static final CollectorName APP_STATE;
    public static final CollectorName ATTACHMENT;
    public static final CollectorName BATTERY_INFO;
    public static final CollectorName BLACK_BOX;
    public static final CollectorName BLUETOOTH_TRAFFIC;
    public static final CollectorName COMPOSER_SESSIONS;
    public static final CollectorName CORE_DUMP;
    public static final CollectorName CUSTOM;
    public static final CollectorName CUSTOM_APP_DATA;
    public static final CollectorName DEVICE_INFO;
    public static final CollectorName DISK_INFO;
    public static final CollectorName ENTRY_PATH;
    public static final CollectorName EXTRA_DEVICE_INFO;
    public static final CollectorName FAULTS;
    public static final CollectorName FOREGROUND_STATS;
    public static final CollectorName FURY_TRACES;
    public static final CollectorName GLOBAL_APP_STATE;
    public static final CollectorName GLOBAL_PROPERTIES;
    public static final CollectorName GRANULAR_EXPOSURES;
    public static final CollectorName JEST_E2E;
    public static final CollectorName LACRIMA_FILES;
    public static final CollectorName LIFECYCLE_HISTORY;
    public static final CollectorName LITHO_MESSAGE;
    public static final CollectorName LMKD_INFO;
    public static final CollectorName LMK_IMPORTANCE;
    public static final CollectorName LMK_INFO;
    public static final CollectorName LOGCAT;
    public static final CollectorName LOGCAT_INTERCEPT;
    public static final CollectorName MEMORY;
    public static final CollectorName MEMORY_PLUS_IMPORTANCE;
    public static final CollectorName MEMORY_TIMELINE;
    public static final CollectorName MEMORY_TRIM;
    public static final CollectorName MEM_CLASS_INFO;
    public static final CollectorName MOBILE_CONFIG;
    public static final CollectorName MSYS_CRASH_REPORTER;
    public static final CollectorName NATIVE_LIBRARIES;
    public static final CollectorName NATIVE_LIBRARY_UPDATE;
    public static final CollectorName NATIVE_MEMORY;
    public static final CollectorName NIGHTWATCH;
    public static final CollectorName NIGHT_WATCH_RESOURCES;
    public static final CollectorName OOM_SCORE;
    public static final CollectorName OTA_RESOURCES_VERSION;
    public static final CollectorName OXYGEN;
    public static final CollectorName PARCELABLE;
    public static final CollectorName PERSISTENT_LOOPER_HISTORY;
    public static final CollectorName PORTAL_APP;
    public static final CollectorName PRIVATE_DIRTY_MEMORY;
    public static final CollectorName QPL;
    public static final CollectorName RUNTIME_PERMISSIONS;
    public static final CollectorName SIMPLE_MEMORY;
    public static final CollectorName STACK_TRACES;
    public static final CollectorName STALL;
    public static final CollectorName STATE_POST_CRASH;
    public static final CollectorName SYSTEMS_HEALTH_REPORT;
    public static final CollectorName SYSTEM_BOOT;
    public static final CollectorName SYSTEM_HEALTH_STATS;
    public static final CollectorName TEST;
    public static final CollectorName TIMEOUT;
    public static final CollectorName TIME_INFO;
    public static final CollectorName USER_INFO;
    public static final CollectorName WATERMARK;
    public static final CollectorName WEARABLE;
    public static final CollectorName WEBVIEW_VERSION;
    public final String mName;

    static {
        CollectorName A0Z = AnonymousClass002.A0Z("ADD_MEM_INFO", "add_mem_info", 0);
        ADD_MEM_INFO = A0Z;
        CollectorName A0Z2 = AnonymousClass002.A0Z("ALL_APP_MEM_INFO", "all_app_mem_info", 1);
        ALL_APP_MEM_INFO = A0Z2;
        CollectorName A0Z3 = AnonymousClass002.A0Z("PORTAL_APP", "portal_app", 2);
        PORTAL_APP = A0Z3;
        CollectorName A0Z4 = AnonymousClass002.A0Z("ANALYTICS", "analytics", 3);
        ANALYTICS = A0Z4;
        CollectorName A0Z5 = AnonymousClass002.A0Z("ANR_DATA", "anr_data", 4);
        ANR_DATA = A0Z5;
        CollectorName A0Z6 = AnonymousClass002.A0Z("APPLICATION_THREAD_PROCESS_STATE", "application_thread_process_state", 5);
        APPLICATION_THREAD_PROCESS_STATE = A0Z6;
        CollectorName A0Z7 = AnonymousClass002.A0Z("APP_CONFIG_INFO", "app_config_info", 6);
        APP_CONFIG_INFO = A0Z7;
        CollectorName A0Z8 = AnonymousClass002.A0Z("APP_EXIT_INFO", "app_exit_info", 7);
        APP_EXIT_INFO = A0Z8;
        CollectorName A0Z9 = AnonymousClass002.A0Z("APP_INFO", "app_info", 8);
        APP_INFO = A0Z9;
        CollectorName A0Z10 = AnonymousClass002.A0Z("APP_STATE", "app_state", 9);
        APP_STATE = A0Z10;
        CollectorName A0Z11 = AnonymousClass002.A0Z("BLACK_BOX", "black_box", 10);
        BLACK_BOX = A0Z11;
        CollectorName A0Z12 = AnonymousClass002.A0Z("BLUETOOTH_TRAFFIC", "bluetooth_traffic", 11);
        BLUETOOTH_TRAFFIC = A0Z12;
        CollectorName A0Z13 = AnonymousClass002.A0Z("COMPOSER_SESSIONS", "composer_sessions", 12);
        COMPOSER_SESSIONS = A0Z13;
        CollectorName A0Z14 = AnonymousClass002.A0Z(ReportField.CORE_DUMP, "core_dump", 13);
        CORE_DUMP = A0Z14;
        CollectorName A0Z15 = AnonymousClass002.A0Z("CUSTOM", "custom", 14);
        CUSTOM = A0Z15;
        CollectorName A0Z16 = AnonymousClass002.A0Z("DEVICE_INFO", "device_info", 15);
        DEVICE_INFO = A0Z16;
        CollectorName A0Z17 = AnonymousClass002.A0Z("DISK_INFO", "disk_info", 16);
        DISK_INFO = A0Z17;
        CollectorName A0Z18 = AnonymousClass002.A0Z("EXTRA_DEVICE_INFO", "extra_device_info", 17);
        EXTRA_DEVICE_INFO = A0Z18;
        CollectorName A0Z19 = AnonymousClass002.A0Z("FURY_TRACES", "fury_traces", 18);
        FURY_TRACES = A0Z19;
        CollectorName A0Z20 = AnonymousClass002.A0Z("GLOBAL_APP_STATE", "global_app_state", 19);
        GLOBAL_APP_STATE = A0Z20;
        CollectorName A0Z21 = AnonymousClass002.A0Z("GLOBAL_PROPERTIES", "global_props", 20);
        GLOBAL_PROPERTIES = A0Z21;
        CollectorName A0Z22 = AnonymousClass002.A0Z("GRANULAR_EXPOSURES", ErrorReportingConstants.GRANULAR_EXPOSURES, 21);
        GRANULAR_EXPOSURES = A0Z22;
        CollectorName A0Z23 = AnonymousClass002.A0Z("LACRIMA_FILES", "lacrima_files", 22);
        LACRIMA_FILES = A0Z23;
        CollectorName A0Z24 = AnonymousClass002.A0Z("LMK_INFO", "lmk_info", 23);
        LMK_INFO = A0Z24;
        CollectorName A0Z25 = AnonymousClass002.A0Z("LMKD_INFO", "lmkd_info", 24);
        LMKD_INFO = A0Z25;
        CollectorName A0Z26 = AnonymousClass002.A0Z(ReportField.LOGCAT, "logcat", 25);
        LOGCAT = A0Z26;
        CollectorName A0Z27 = AnonymousClass002.A0Z("LOGCAT_INTERCEPT", "logcat_intercept", 26);
        LOGCAT_INTERCEPT = A0Z27;
        CollectorName A0Z28 = AnonymousClass002.A0Z("MEM_CLASS_INFO", "mem_class_info", 27);
        MEM_CLASS_INFO = A0Z28;
        CollectorName A0Z29 = AnonymousClass002.A0Z("MEMORY", "memory", 28);
        MEMORY = A0Z29;
        CollectorName A0Z30 = AnonymousClass002.A0Z("MEMORY_TIMELINE", "memory_timeline", 29);
        MEMORY_TIMELINE = A0Z30;
        CollectorName A0Z31 = AnonymousClass002.A0Z("MOBILE_CONFIG", "mobile_config", 30);
        MOBILE_CONFIG = A0Z31;
        CollectorName A0Z32 = AnonymousClass002.A0Z("MSYS_CRASH_REPORTER", "msys_crash_reporter", 31);
        MSYS_CRASH_REPORTER = A0Z32;
        CollectorName A0Z33 = AnonymousClass002.A0Z("NIGHTWATCH", "nightwatch", 32);
        NIGHTWATCH = A0Z33;
        CollectorName A0Z34 = AnonymousClass002.A0Z("OOM_SCORE", "oom_score", 33);
        OOM_SCORE = A0Z34;
        CollectorName A0Z35 = AnonymousClass002.A0Z("PRIVATE_DIRTY_MEMORY", "private_dirty_memory", 34);
        PRIVATE_DIRTY_MEMORY = A0Z35;
        CollectorName A0Z36 = AnonymousClass002.A0Z("QPL", "qpl", 35);
        QPL = A0Z36;
        CollectorName A0Z37 = AnonymousClass002.A0Z(ReportField.RUNTIME_PERMISSIONS, "runtime_permissions", 36);
        RUNTIME_PERMISSIONS = A0Z37;
        CollectorName A0Z38 = AnonymousClass002.A0Z("ATTACHMENT", "attachment", 37);
        ATTACHMENT = A0Z38;
        CollectorName A0Z39 = AnonymousClass002.A0Z("SYSTEMS_HEALTH_REPORT", "systems_health_report", 38);
        SYSTEMS_HEALTH_REPORT = A0Z39;
        CollectorName A0Z40 = AnonymousClass002.A0Z("SIMPLE_MEMORY", "simple_memory", 39);
        SIMPLE_MEMORY = A0Z40;
        CollectorName A0Z41 = AnonymousClass002.A0Z("STACK_TRACES", "stack_traces", 40);
        STACK_TRACES = A0Z41;
        CollectorName A0Z42 = AnonymousClass002.A0Z("SYSTEM_BOOT", "system_boot", 41);
        SYSTEM_BOOT = A0Z42;
        CollectorName A0Z43 = AnonymousClass002.A0Z("SYSTEM_HEALTH_STATS", "system_health_stats", 42);
        SYSTEM_HEALTH_STATS = A0Z43;
        CollectorName A0Z44 = AnonymousClass002.A0Z("TEST", "test_collector", 43);
        TEST = A0Z44;
        CollectorName A0Z45 = AnonymousClass002.A0Z("TIME_INFO", "time_info", 44);
        TIME_INFO = A0Z45;
        CollectorName A0Z46 = AnonymousClass002.A0Z("USER_INFO", "user_info", 45);
        USER_INFO = A0Z46;
        CollectorName A0Z47 = AnonymousClass002.A0Z("WATERMARK", "watermark", 46);
        WATERMARK = A0Z47;
        CollectorName A0Z48 = AnonymousClass002.A0Z(ReportField.WEBVIEW_VERSION, "webview_version", 47);
        WEBVIEW_VERSION = A0Z48;
        CollectorName A0Z49 = AnonymousClass002.A0Z("PARCELABLE", "parcelable", 48);
        PARCELABLE = A0Z49;
        CollectorName A0Z50 = AnonymousClass002.A0Z("STALL", "stall", 49);
        STALL = A0Z50;
        CollectorName A0Z51 = AnonymousClass002.A0Z("LITHO_MESSAGE", "litho_message", 50);
        LITHO_MESSAGE = A0Z51;
        CollectorName A0Z52 = AnonymousClass002.A0Z("WEARABLE", "wearable_info", 51);
        WEARABLE = A0Z52;
        CollectorName A0Z53 = AnonymousClass002.A0Z("ANR_TIMER", "anr_timer", 52);
        ANR_TIMER = A0Z53;
        CollectorName A0Z54 = AnonymousClass002.A0Z("OTA_RESOURCES_VERSION", "ota_resources_version", 53);
        OTA_RESOURCES_VERSION = A0Z54;
        CollectorName A0Z55 = AnonymousClass002.A0Z("STATE_POST_CRASH", "state_post_crash", 54);
        STATE_POST_CRASH = A0Z55;
        CollectorName A0Z56 = AnonymousClass002.A0Z("LMK_IMPORTANCE", "lmk_importance", 55);
        LMK_IMPORTANCE = A0Z56;
        CollectorName A0Z57 = AnonymousClass002.A0Z("MEMORY_PLUS_IMPORTANCE", "memory_and_importance", 56);
        MEMORY_PLUS_IMPORTANCE = A0Z57;
        CollectorName A0Z58 = AnonymousClass002.A0Z("FOREGROUND_STATS", "foreground_stats", 57);
        FOREGROUND_STATS = A0Z58;
        CollectorName A0Z59 = AnonymousClass002.A0Z("CUSTOM_APP_DATA", "custom_app_data", 58);
        CUSTOM_APP_DATA = A0Z59;
        CollectorName A0Z60 = AnonymousClass002.A0Z("OXYGEN", "oxygen", 59);
        OXYGEN = A0Z60;
        CollectorName A0Z61 = AnonymousClass002.A0Z("FAULTS", "faults", 60);
        FAULTS = A0Z61;
        CollectorName A0Z62 = AnonymousClass002.A0Z("LIFECYCLE_HISTORY", "lifecycle_history", 61);
        LIFECYCLE_HISTORY = A0Z62;
        CollectorName A0Z63 = AnonymousClass002.A0Z("NIGHT_WATCH_RESOURCES", "night_watch_resources", 62);
        NIGHT_WATCH_RESOURCES = A0Z63;
        CollectorName A0Z64 = AnonymousClass002.A0Z("TIMEOUT", "app_timeout", 63);
        TIMEOUT = A0Z64;
        CollectorName A0Z65 = AnonymousClass002.A0Z("NATIVE_LIBRARIES", "native_libraries", 64);
        NATIVE_LIBRARIES = A0Z65;
        CollectorName A0Z66 = AnonymousClass002.A0Z("NATIVE_LIBRARY_UPDATE", "native_library_update", 65);
        NATIVE_LIBRARY_UPDATE = A0Z66;
        CollectorName A0Z67 = AnonymousClass002.A0Z("BATTERY_INFO", "battery_info", 66);
        BATTERY_INFO = A0Z67;
        CollectorName A0Z68 = AnonymousClass002.A0Z("MEMORY_TRIM", "memory_trim", 67);
        MEMORY_TRIM = A0Z68;
        CollectorName A0Z69 = AnonymousClass002.A0Z("NATIVE_MEMORY", "native_memory", 68);
        NATIVE_MEMORY = A0Z69;
        CollectorName A0Z70 = AnonymousClass002.A0Z("PERSISTENT_LOOPER_HISTORY", "persistent_looper_history", 69);
        PERSISTENT_LOOPER_HISTORY = A0Z70;
        CollectorName A0Z71 = AnonymousClass002.A0Z("ANR_MESSAGE_QUEUE", "anr_message_queue", 70);
        ANR_MESSAGE_QUEUE = A0Z71;
        CollectorName A0Z72 = AnonymousClass002.A0Z("ENTRY_PATH", "entry_path", 71);
        ENTRY_PATH = A0Z72;
        CollectorName A0Z73 = AnonymousClass002.A0Z("APP_INIT_HISTORY", "app_init_history", 72);
        APP_INIT_HISTORY = A0Z73;
        CollectorName A0Z74 = AnonymousClass002.A0Z("JEST_E2E", UnexplainedAppDeathDetector.JEST_REPORT_SOURCE, 73);
        JEST_E2E = A0Z74;
        CollectorName[] collectorNameArr = new CollectorName[74];
        System.arraycopy(new CollectorName[]{A0Z, A0Z2, A0Z3, A0Z4, A0Z5, A0Z6, A0Z7, A0Z8, A0Z9, A0Z10, A0Z11, A0Z12, A0Z13, A0Z14, A0Z15, A0Z16, A0Z17, A0Z18, A0Z19, A0Z20, A0Z21, A0Z22, A0Z23, A0Z24, A0Z25, A0Z26, A0Z27}, 0, collectorNameArr, 0, 27);
        System.arraycopy(new CollectorName[]{A0Z28, A0Z29, A0Z30, A0Z31, A0Z32, A0Z33, A0Z34, A0Z35, A0Z36, A0Z37, A0Z38, A0Z39, A0Z40, A0Z41, A0Z42, A0Z43, A0Z44, A0Z45, A0Z46, A0Z47, A0Z48, A0Z49, A0Z50, A0Z51, A0Z52, A0Z53, A0Z54}, 0, collectorNameArr, 27, 27);
        System.arraycopy(new CollectorName[]{A0Z55, A0Z56, A0Z57, A0Z58, A0Z59, A0Z60, A0Z61, A0Z62, A0Z63, A0Z64, A0Z65, A0Z66, A0Z67, A0Z68, A0Z69, A0Z70, A0Z71, A0Z72, A0Z73, A0Z74}, 0, collectorNameArr, 54, 20);
        $VALUES = collectorNameArr;
    }

    public static CollectorName valueOf(String str) {
        return (CollectorName) Enum.valueOf(CollectorName.class, str);
    }

    public static CollectorName[] values() {
        return (CollectorName[]) $VALUES.clone();
    }

    public CollectorName(String str, int i, String str2) {
        this.mName = str2;
    }

    public String getName() {
        return this.mName;
    }

    @Override // java.lang.Enum
    public String toString() {
        return this.mName;
    }
}
