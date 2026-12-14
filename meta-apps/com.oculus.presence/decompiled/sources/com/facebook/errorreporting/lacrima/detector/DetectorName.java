package com.facebook.errorreporting.lacrima.detector;

import androidx.core.app.NotificationCompat;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* loaded from: classes.dex */
public final class DetectorName {
    public static final /* synthetic */ DetectorName[] $VALUES;
    public static final DetectorName ANR;
    public static final DetectorName ANR_APP_DEATH;
    public static final DetectorName APP_LIFECYCLE;
    public static final DetectorName ATTRIBUTION_ID;
    public static final DetectorName BACKGROUND;
    public static final DetectorName BROADCAST;
    public static final DetectorName BUG_REPORT;
    public static final DetectorName CRASHLOOP;
    public static final DetectorName CUSTOM_APP_DATA;
    public static final DetectorName CUSTOM_DATA;
    public static final DetectorName EXTRA_COLLECTION;
    public static final DetectorName FOREGROUND_TRANSITION;
    public static final DetectorName HELIUM_RENDERER_CRASH;
    public static final DetectorName JAVA;
    public static final DetectorName JAVASCRIPT;
    public static final DetectorName JAVA_APP_DEATH;
    public static final DetectorName JAVA_DETECT;
    public static final DetectorName MEMORY_TRIM;
    public static final DetectorName MOBILE_CONFIG;
    public static final DetectorName NATIVE;
    public static final DetectorName NAVIGATION;
    public static final DetectorName PERIODIC_BATTERY;
    public static final DetectorName PERIODIC_MEMORY;
    public static final DetectorName POST_STARTUP;
    public static final DetectorName REPORT_SOURCE;
    public static final DetectorName SOFT_ERROR;
    public static final DetectorName STARTUP;
    public static final DetectorName TEST_CRASH;
    public static final DetectorName UNEXPLAINED;
    public static final DetectorName USER_CHANGE;
    public static final DetectorName USER_PERCEPTIBLE_SCOPE;
    public final String mName;
    public final boolean mSupplementary;

    static {
        DetectorName detectorName = new DetectorName("ANR", 0, "anr", false);
        ANR = detectorName;
        DetectorName detectorName2 = new DetectorName("ANR_APP_DEATH", 1, "anr_app_death", false);
        ANR_APP_DEATH = detectorName2;
        DetectorName detectorName3 = new DetectorName("APP_LIFECYCLE", 2, "app_lifecycle", true);
        APP_LIFECYCLE = detectorName3;
        DetectorName detectorName4 = new DetectorName("ATTRIBUTION_ID", 3, "attribution_id", true);
        ATTRIBUTION_ID = detectorName4;
        DetectorName detectorName5 = new DetectorName("BROADCAST", 4, "broadcast", true);
        BROADCAST = detectorName5;
        DetectorName detectorName6 = new DetectorName("JAVA", 5, "java", false);
        JAVA = detectorName6;
        DetectorName detectorName7 = new DetectorName("JAVA_DETECT", 6, "java_detect", true);
        JAVA_DETECT = detectorName7;
        DetectorName detectorName8 = new DetectorName("JAVA_APP_DEATH", 7, "java_app_death", false);
        JAVA_APP_DEATH = detectorName8;
        DetectorName detectorName9 = new DetectorName("JAVASCRIPT", 8, "javascript", false);
        JAVASCRIPT = detectorName9;
        DetectorName detectorName10 = new DetectorName("CRASHLOOP", 9, "crashloop", false);
        CRASHLOOP = detectorName10;
        DetectorName detectorName11 = new DetectorName("NATIVE", 10, "native", false);
        NATIVE = detectorName11;
        DetectorName detectorName12 = new DetectorName("HELIUM_RENDERER_CRASH", 11, "helium_renderer_crash", false);
        HELIUM_RENDERER_CRASH = detectorName12;
        DetectorName detectorName13 = new DetectorName("MOBILE_CONFIG", 12, "mobile_config", true);
        MOBILE_CONFIG = detectorName13;
        DetectorName detectorName14 = new DetectorName("NAVIGATION", 13, NotificationCompat.CATEGORY_NAVIGATION, true);
        NAVIGATION = detectorName14;
        DetectorName detectorName15 = new DetectorName("PERIODIC_MEMORY", 14, "periodic_memory", true);
        PERIODIC_MEMORY = detectorName15;
        DetectorName detectorName16 = new DetectorName("POST_STARTUP", 15, "post_startup", true);
        POST_STARTUP = detectorName16;
        DetectorName detectorName17 = new DetectorName("REPORT_SOURCE", 16, "report_source", true);
        REPORT_SOURCE = detectorName17;
        DetectorName detectorName18 = new DetectorName("SOFT_ERROR", 17, "soft_error", false);
        SOFT_ERROR = detectorName18;
        DetectorName detectorName19 = new DetectorName("STARTUP", 18, "startup", true);
        STARTUP = detectorName19;
        DetectorName detectorName20 = new DetectorName("UNEXPLAINED", 19, "unexplained", false);
        UNEXPLAINED = detectorName20;
        DetectorName detectorName21 = new DetectorName("TEST_CRASH", 20, "test", false);
        TEST_CRASH = detectorName21;
        DetectorName detectorName22 = new DetectorName("BUG_REPORT", 21, "bug_report", false);
        BUG_REPORT = detectorName22;
        DetectorName detectorName23 = new DetectorName("EXTRA_COLLECTION", 22, "extra_collection", false);
        EXTRA_COLLECTION = detectorName23;
        DetectorName detectorName24 = new DetectorName("CUSTOM_APP_DATA", 23, "custom_app_data", true);
        CUSTOM_APP_DATA = detectorName24;
        DetectorName detectorName25 = new DetectorName("CUSTOM_DATA", 24, "custom_data", true);
        CUSTOM_DATA = detectorName25;
        DetectorName detectorName26 = new DetectorName("FOREGROUND_TRANSITION", 25, "foreground_transition", true);
        FOREGROUND_TRANSITION = detectorName26;
        DetectorName detectorName27 = new DetectorName("USER_PERCEPTIBLE_SCOPE", 26, "user_perceptible_scope", true);
        USER_PERCEPTIBLE_SCOPE = detectorName27;
        DetectorName detectorName28 = new DetectorName("USER_CHANGE", 27, "user_change", true);
        USER_CHANGE = detectorName28;
        DetectorName detectorName29 = new DetectorName("PERIODIC_BATTERY", 28, "periodic_battery", true);
        PERIODIC_BATTERY = detectorName29;
        DetectorName detectorName30 = new DetectorName("MEMORY_TRIM", 29, "memory_trim", true);
        MEMORY_TRIM = detectorName30;
        DetectorName detectorName31 = new DetectorName("BACKGROUND", 30, NotificationCompat.WearableExtender.KEY_BACKGROUND, true);
        BACKGROUND = detectorName31;
        DetectorName[] detectorNameArr = new DetectorName[31];
        System.arraycopy(new DetectorName[]{detectorName, detectorName2, detectorName3, detectorName4, detectorName5, detectorName6, detectorName7, detectorName8, detectorName9, detectorName10, detectorName11, detectorName12, detectorName13, detectorName14, detectorName15, detectorName16, detectorName17, detectorName18, detectorName19, detectorName20, detectorName21, detectorName22, detectorName23, detectorName24, detectorName25, detectorName26, detectorName27}, 0, detectorNameArr, 0, 27);
        System.arraycopy(new DetectorName[]{detectorName28, detectorName29, detectorName30, detectorName31}, 0, detectorNameArr, 27, 4);
        $VALUES = detectorNameArr;
    }

    public static DetectorName valueOf(String str) {
        return (DetectorName) Enum.valueOf(DetectorName.class, str);
    }

    public static DetectorName[] values() {
        return (DetectorName[]) $VALUES.clone();
    }

    public DetectorName(String str, int i, String str2, boolean z) {
        this.mName = str2;
        this.mSupplementary = z;
    }

    public String getName() {
        return this.mName;
    }

    public boolean isSupplementary() {
        return this.mSupplementary;
    }

    @Override // java.lang.Enum
    public String toString() {
        return this.mName;
    }
}
