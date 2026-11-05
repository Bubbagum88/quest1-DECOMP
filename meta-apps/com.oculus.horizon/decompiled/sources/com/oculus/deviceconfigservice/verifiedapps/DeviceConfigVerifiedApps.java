package com.oculus.deviceconfigservice.verifiedapps;

import android.content.pm.Signature;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.library.utils.ArAppCallerUtils;
import com.oculus.util.constants.OculusConstants;
import kotlin.AnonymousClass000;
import kotlin.C08520qb;
import kotlin.C08530qc;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class DeviceConfigVerifiedApps {
    public static final /* synthetic */ DeviceConfigVerifiedApps[] $VALUES;
    public static final DeviceConfigVerifiedApps AR_ANCHOR_DEMO;
    public static final DeviceConfigVerifiedApps AR_AUGWORLD;
    public static final DeviceConfigVerifiedApps AR_BUG_REPORTER;
    public static final DeviceConfigVerifiedApps AR_CALLING;
    public static final DeviceConfigVerifiedApps AR_CAMERA;
    public static final DeviceConfigVerifiedApps AR_GALLERY;
    public static final DeviceConfigVerifiedApps AR_PLAYGROUND;
    public static final DeviceConfigVerifiedApps AR_SHELL;
    public static final DeviceConfigVerifiedApps AR_SHELL_UX;
    public static final DeviceConfigVerifiedApps ASSISTANT;
    public static final DeviceConfigVerifiedApps BEAT_SABER;
    public static final DeviceConfigVerifiedApps DEVICE_CONFIG_SERVER;
    public static final DeviceConfigVerifiedApps ECHO_VR;
    public static final DeviceConfigVerifiedApps FEDERATED_COMPUTING;
    public static final DeviceConfigVerifiedApps FELIOS_PLAYGROUND;
    public static final DeviceConfigVerifiedApps INTEGRITY;
    public static final DeviceConfigVerifiedApps IRIS_MESSENGER;
    public static final DeviceConfigVerifiedApps IRIS_UMAMI;
    public static final DeviceConfigVerifiedApps IRIS_WORKPLACE_CHAT;
    public static final DeviceConfigVerifiedApps LOCATION_SERVICE;
    public static final DeviceConfigVerifiedApps MARC;
    public static final DeviceConfigVerifiedApps METACAM;
    public static final DeviceConfigVerifiedApps MR_AWE;
    public static final DeviceConfigVerifiedApps OCULUS_ACCOUNTS_CENTER;
    public static final DeviceConfigVerifiedApps OCULUS_AVATAR_EDITOR;
    public static final DeviceConfigVerifiedApps OCULUS_BROWSER;
    public static final DeviceConfigVerifiedApps OCULUS_CALENDAR;
    public static final DeviceConfigVerifiedApps OCULUS_CONSENT_PLATFORM;
    public static final DeviceConfigVerifiedApps OCULUS_EXPLORE;
    public static final DeviceConfigVerifiedApps OCULUS_FIRST_TIME_NUX;
    public static final DeviceConfigVerifiedApps OCULUS_FITNESS_TRACKER;
    public static final DeviceConfigVerifiedApps OCULUS_GAMING_ACTIVITY;
    public static final DeviceConfigVerifiedApps OCULUS_GUARDIAN;
    public static final DeviceConfigVerifiedApps OCULUS_GUIDEBOOK;
    public static final DeviceConfigVerifiedApps OCULUS_HELP_CENTER;
    public static final DeviceConfigVerifiedApps OCULUS_HORIZON;
    public static final DeviceConfigVerifiedApps OCULUS_LIVING_ROOM;
    public static final DeviceConfigVerifiedApps OCULUS_OCMS;
    public static final DeviceConfigVerifiedApps OCULUS_PRESENCE_SERVICE;
    public static final DeviceConfigVerifiedApps OCULUS_PRIVACY_CHECKUP;
    public static final DeviceConfigVerifiedApps OCULUS_REACTVR_DEVICECONFIG_TEST;
    public static final DeviceConfigVerifiedApps OCULUS_REALTIMEINFRA;
    public static final DeviceConfigVerifiedApps OCULUS_REMOTE_DESKTOP;
    public static final DeviceConfigVerifiedApps OCULUS_SHELL_ENV;
    public static final DeviceConfigVerifiedApps OCULUS_SHELL_HOME;
    public static final DeviceConfigVerifiedApps OCULUS_SOCIAL_PLATFORM;
    public static final DeviceConfigVerifiedApps OCULUS_SPATIAL_PERSISTENCE_SERVICE;
    public static final DeviceConfigVerifiedApps OCULUS_STORE;
    public static final DeviceConfigVerifiedApps OCULUS_SYSTEM_SEARCH;
    public static final DeviceConfigVerifiedApps OCULUS_SYSTEM_SHELL;
    public static final DeviceConfigVerifiedApps OCULUS_SYSTEM_UTILITIES;
    public static final DeviceConfigVerifiedApps OCULUS_SYSTEM_UX;
    public static final DeviceConfigVerifiedApps OCULUS_TIMER;
    public static final DeviceConfigVerifiedApps OCULUS_UNIFIED_TELEMETRY;
    public static final DeviceConfigVerifiedApps OCULUS_VRDRIVER;
    public static final DeviceConfigVerifiedApps OCULUS_VR_PANEL_NAV_PLAYGROUND;
    public final String mAppID;
    public final DeviceConfigTrustedSignatures mDebugSignature;
    public final String mPackageName;
    public final DeviceConfigTrustedSignatures mReleaseSignature;

    static {
        DeviceConfigTrustedSignatures deviceConfigTrustedSignatures = DeviceConfigTrustedSignatures.OCULUS_FIRST_PARTY_PROD_SIG;
        DeviceConfigTrustedSignatures deviceConfigTrustedSignatures2 = DeviceConfigTrustedSignatures.FBANDROID_FIRST_PARTY_DEBUG_SIG;
        DeviceConfigVerifiedApps deviceConfigVerifiedApps = new DeviceConfigVerifiedApps("OCULUS_BROWSER", 0, "com.oculus.browser", OculusConstants.OCULUS_BROWSER_QUEST_APP_ID, deviceConfigTrustedSignatures, deviceConfigTrustedSignatures2);
        OCULUS_BROWSER = deviceConfigVerifiedApps;
        DeviceConfigVerifiedApps deviceConfigVerifiedApps2 = new DeviceConfigVerifiedApps("OCULUS_EXPLORE", 1, "com.oculus.explore", "2646830762095036", deviceConfigTrustedSignatures, deviceConfigTrustedSignatures2);
        OCULUS_EXPLORE = deviceConfigVerifiedApps2;
        DeviceConfigVerifiedApps deviceConfigVerifiedApps3 = new DeviceConfigVerifiedApps("OCULUS_GUARDIAN", 2, OculusConstants.OCULUS_GUARDIAN_PACKAGE, OculusConstants.OCULUS_GUARDIAN_APP_ID, deviceConfigTrustedSignatures, deviceConfigTrustedSignatures2);
        OCULUS_GUARDIAN = deviceConfigVerifiedApps3;
        DeviceConfigVerifiedApps deviceConfigVerifiedApps4 = new DeviceConfigVerifiedApps("OCULUS_OCMS", 3, "com.oculus.ocms", OculusConstants.OCMS_OCULUS_APP_ID, deviceConfigTrustedSignatures, deviceConfigTrustedSignatures2);
        OCULUS_OCMS = deviceConfigVerifiedApps4;
        DeviceConfigVerifiedApps deviceConfigVerifiedApps5 = new DeviceConfigVerifiedApps("OCULUS_SYSTEM_UTILITIES", 4, "com.oculus.systemutilities", "1689311011174858", deviceConfigTrustedSignatures, deviceConfigTrustedSignatures2);
        OCULUS_SYSTEM_UTILITIES = deviceConfigVerifiedApps5;
        DeviceConfigVerifiedApps deviceConfigVerifiedApps6 = new DeviceConfigVerifiedApps("OCULUS_UNIFIED_TELEMETRY", 5, "com.oculus.unifiedtelemetry", OculusConstants.UNIFIED_TELEMETRY_FB_APP_ID, deviceConfigTrustedSignatures, deviceConfigTrustedSignatures2);
        OCULUS_UNIFIED_TELEMETRY = deviceConfigVerifiedApps6;
        DeviceConfigVerifiedApps deviceConfigVerifiedApps7 = new DeviceConfigVerifiedApps("OCULUS_SYSTEM_SHELL", 6, "com.oculus.vrshell", "1031607236937163", deviceConfigTrustedSignatures, deviceConfigTrustedSignatures2);
        OCULUS_SYSTEM_SHELL = deviceConfigVerifiedApps7;
        DeviceConfigVerifiedApps deviceConfigVerifiedApps8 = new DeviceConfigVerifiedApps("OCULUS_SOCIAL_PLATFORM", 7, "com.oculus.socialplatform", "1953748974690454", deviceConfigTrustedSignatures, deviceConfigTrustedSignatures2);
        OCULUS_SOCIAL_PLATFORM = deviceConfigVerifiedApps8;
        DeviceConfigVerifiedApps deviceConfigVerifiedApps9 = new DeviceConfigVerifiedApps("OCULUS_SYSTEM_UX", 8, "com.oculus.systemux", "2141310506170802", deviceConfigTrustedSignatures, deviceConfigTrustedSignatures2);
        OCULUS_SYSTEM_UX = deviceConfigVerifiedApps9;
        DeviceConfigVerifiedApps deviceConfigVerifiedApps10 = new DeviceConfigVerifiedApps("OCULUS_VRDRIVER", 9, "com.oculus.vrdriver", "520345558148882", deviceConfigTrustedSignatures, deviceConfigTrustedSignatures2);
        OCULUS_VRDRIVER = deviceConfigVerifiedApps10;
        DeviceConfigVerifiedApps deviceConfigVerifiedApps11 = new DeviceConfigVerifiedApps("OCULUS_SHELL_HOME", 10, "com.oculus.vrshell.home", "1481000308606657", deviceConfigTrustedSignatures, deviceConfigTrustedSignatures2);
        OCULUS_SHELL_HOME = deviceConfigVerifiedApps11;
        DeviceConfigVerifiedApps deviceConfigVerifiedApps12 = new DeviceConfigVerifiedApps("OCULUS_REACTVR_DEVICECONFIG_TEST", 11, "com.oculus.reactvrdeviceconfigtest", "3065422263553732", deviceConfigTrustedSignatures, deviceConfigTrustedSignatures2);
        OCULUS_REACTVR_DEVICECONFIG_TEST = deviceConfigVerifiedApps12;
        DeviceConfigVerifiedApps deviceConfigVerifiedApps13 = new DeviceConfigVerifiedApps("OCULUS_SHELL_ENV", 12, "com.oculus.shellenv", "3057535150987422", deviceConfigTrustedSignatures, deviceConfigTrustedSignatures2);
        OCULUS_SHELL_ENV = deviceConfigVerifiedApps13;
        DeviceConfigVerifiedApps deviceConfigVerifiedApps14 = new DeviceConfigVerifiedApps("OCULUS_HORIZON", 13, "com.oculus.horizon", OculusConstants.HORIZON_APP_ID, deviceConfigTrustedSignatures, deviceConfigTrustedSignatures2);
        OCULUS_HORIZON = deviceConfigVerifiedApps14;
        DeviceConfigVerifiedApps deviceConfigVerifiedApps15 = new DeviceConfigVerifiedApps("OCULUS_SYSTEM_SEARCH", 14, OculusConstants.SYSTEM_SEARCH_PACKAGE, OculusConstants.SYSTEM_SEARCH_OCULUS_APP_ID, deviceConfigTrustedSignatures, deviceConfigTrustedSignatures2);
        OCULUS_SYSTEM_SEARCH = deviceConfigVerifiedApps15;
        DeviceConfigVerifiedApps deviceConfigVerifiedApps16 = new DeviceConfigVerifiedApps("OCULUS_FIRST_TIME_NUX", 15, "com.oculus.firsttimenux", "3331068290248074", deviceConfigTrustedSignatures, deviceConfigTrustedSignatures2);
        OCULUS_FIRST_TIME_NUX = deviceConfigVerifiedApps16;
        DeviceConfigVerifiedApps deviceConfigVerifiedApps17 = new DeviceConfigVerifiedApps("OCULUS_FITNESS_TRACKER", 16, OculusConstants.FITNESS_TRACKER_PACKAGE, OculusConstants.FITNESS_TRACKER_OCULUS_APP_ID, deviceConfigTrustedSignatures, deviceConfigTrustedSignatures2);
        OCULUS_FITNESS_TRACKER = deviceConfigVerifiedApps17;
        DeviceConfigVerifiedApps deviceConfigVerifiedApps18 = new DeviceConfigVerifiedApps("OCULUS_GAMING_ACTIVITY", 17, OculusConstants.GAMING_ACTIVITY_PACKAGE, OculusConstants.GAMING_ACTIVITY_OCULUS_APP_ID, deviceConfigTrustedSignatures, deviceConfigTrustedSignatures2);
        OCULUS_GAMING_ACTIVITY = deviceConfigVerifiedApps18;
        DeviceConfigVerifiedApps deviceConfigVerifiedApps19 = new DeviceConfigVerifiedApps("OCULUS_LIVING_ROOM", 18, "com.oculus.tv", "1931356740318898", DeviceConfigTrustedSignatures.OCULUS_TV_PROD_SIG, deviceConfigTrustedSignatures2);
        OCULUS_LIVING_ROOM = deviceConfigVerifiedApps19;
        DeviceConfigVerifiedApps deviceConfigVerifiedApps20 = new DeviceConfigVerifiedApps("OCULUS_STORE", 19, "com.oculus.store", OculusConstants.STORE_OCULUS_APP_ID, deviceConfigTrustedSignatures, deviceConfigTrustedSignatures2);
        OCULUS_STORE = deviceConfigVerifiedApps20;
        DeviceConfigVerifiedApps deviceConfigVerifiedApps21 = new DeviceConfigVerifiedApps("OCULUS_CALENDAR", 20, "com.oculus.calendar", "473088057369995", deviceConfigTrustedSignatures, deviceConfigTrustedSignatures2);
        OCULUS_CALENDAR = deviceConfigVerifiedApps21;
        DeviceConfigVerifiedApps deviceConfigVerifiedApps22 = new DeviceConfigVerifiedApps("OCULUS_SPATIAL_PERSISTENCE_SERVICE", 21, OculusConstants.SPATIAL_PERSISTENCE_SERVICE_PACKAGE, "912539389206240", deviceConfigTrustedSignatures, deviceConfigTrustedSignatures2);
        OCULUS_SPATIAL_PERSISTENCE_SERVICE = deviceConfigVerifiedApps22;
        DeviceConfigVerifiedApps deviceConfigVerifiedApps23 = new DeviceConfigVerifiedApps("OCULUS_GUIDEBOOK", 22, "com.oculus.guidebook", "4296951573676418", deviceConfigTrustedSignatures, deviceConfigTrustedSignatures2);
        OCULUS_GUIDEBOOK = deviceConfigVerifiedApps23;
        DeviceConfigTrustedSignatures deviceConfigTrustedSignatures3 = DeviceConfigTrustedSignatures.OCULUS_FIRST_PARTY_PROD_SIG2;
        DeviceConfigVerifiedApps deviceConfigVerifiedApps24 = new DeviceConfigVerifiedApps("OCULUS_HELP_CENTER", 23, OculusConstants.HELP_CENTER_PACKAGE, OculusConstants.HELP_CENTER_OCULUS_APP_ID, deviceConfigTrustedSignatures3, deviceConfigTrustedSignatures2);
        OCULUS_HELP_CENTER = deviceConfigVerifiedApps24;
        DeviceConfigVerifiedApps deviceConfigVerifiedApps25 = new DeviceConfigVerifiedApps("METACAM", 24, "com.oculus.metacam", "5082157501798796", deviceConfigTrustedSignatures, deviceConfigTrustedSignatures2);
        METACAM = deviceConfigVerifiedApps25;
        DeviceConfigVerifiedApps deviceConfigVerifiedApps26 = new DeviceConfigVerifiedApps("OCULUS_REALTIMEINFRA", 25, OculusConstants.REALTIMEINFRA_PACKAGE, OculusConstants.REALTIMEINFRA_OCULUS_APP_ID, deviceConfigTrustedSignatures, deviceConfigTrustedSignatures2);
        OCULUS_REALTIMEINFRA = deviceConfigVerifiedApps26;
        DeviceConfigVerifiedApps deviceConfigVerifiedApps27 = new DeviceConfigVerifiedApps("BEAT_SABER", 26, "com.beatgames.beatsaber", "2448060205267927", DeviceConfigTrustedSignatures.BEAT_SABER_PROD_SIG, deviceConfigTrustedSignatures2);
        BEAT_SABER = deviceConfigVerifiedApps27;
        DeviceConfigVerifiedApps deviceConfigVerifiedApps28 = new DeviceConfigVerifiedApps("ECHO_VR", 27, "com.readyatdawn.r15", "2215004568539258", DeviceConfigTrustedSignatures.ECHO_VR_PROD_SIG, deviceConfigTrustedSignatures2);
        ECHO_VR = deviceConfigVerifiedApps28;
        DeviceConfigVerifiedApps deviceConfigVerifiedApps29 = new DeviceConfigVerifiedApps("OCULUS_ACCOUNTS_CENTER", 28, OculusConstants.ACCOUNTS_CENTER_PACKAGE, "4594276237352475", deviceConfigTrustedSignatures, deviceConfigTrustedSignatures2);
        OCULUS_ACCOUNTS_CENTER = deviceConfigVerifiedApps29;
        DeviceConfigVerifiedApps deviceConfigVerifiedApps30 = new DeviceConfigVerifiedApps("OCULUS_CONSENT_PLATFORM", 29, "com.oculus.consentplatform", "5589989414427375", deviceConfigTrustedSignatures, deviceConfigTrustedSignatures2);
        OCULUS_CONSENT_PLATFORM = deviceConfigVerifiedApps30;
        DeviceConfigVerifiedApps deviceConfigVerifiedApps31 = new DeviceConfigVerifiedApps("AR_SHELL", 30, "com.oculus.vrshell", "441257731079700", deviceConfigTrustedSignatures, deviceConfigTrustedSignatures2);
        AR_SHELL = deviceConfigVerifiedApps31;
        DeviceConfigVerifiedApps deviceConfigVerifiedApps32 = new DeviceConfigVerifiedApps("OCULUS_AVATAR_EDITOR", 31, OculusConstants.AVATAR_EDITOR_PACKAGE, OculusConstants.AVATAR_EDITOR_APP_ID, deviceConfigTrustedSignatures3, deviceConfigTrustedSignatures2);
        OCULUS_AVATAR_EDITOR = deviceConfigVerifiedApps32;
        DeviceConfigVerifiedApps deviceConfigVerifiedApps33 = new DeviceConfigVerifiedApps("FELIOS_PLAYGROUND", 32, "com.meta.ar.felios.playground", "722850572455165", deviceConfigTrustedSignatures, deviceConfigTrustedSignatures2);
        FELIOS_PLAYGROUND = deviceConfigVerifiedApps33;
        DeviceConfigVerifiedApps deviceConfigVerifiedApps34 = new DeviceConfigVerifiedApps("AR_ANCHOR_DEMO", 33, "com.meta.ar.anchordemo", "2960509007591927", deviceConfigTrustedSignatures3, deviceConfigTrustedSignatures2);
        AR_ANCHOR_DEMO = deviceConfigVerifiedApps34;
        DeviceConfigVerifiedApps deviceConfigVerifiedApps35 = new DeviceConfigVerifiedApps("AR_AUGWORLD", 34, "com.facebook.felios.augworld", "554184515904655", deviceConfigTrustedSignatures, deviceConfigTrustedSignatures2);
        AR_AUGWORLD = deviceConfigVerifiedApps35;
        DeviceConfigVerifiedApps deviceConfigVerifiedApps36 = new DeviceConfigVerifiedApps("AR_BUG_REPORTER", 35, "com.meta.ar.bugreporter", "841111963716223", deviceConfigTrustedSignatures, deviceConfigTrustedSignatures2);
        AR_BUG_REPORTER = deviceConfigVerifiedApps36;
        DeviceConfigVerifiedApps deviceConfigVerifiedApps37 = new DeviceConfigVerifiedApps("AR_CAMERA", 36, "com.meta.ar.Camera", "702544981155251", deviceConfigTrustedSignatures, deviceConfigTrustedSignatures2);
        AR_CAMERA = deviceConfigVerifiedApps37;
        DeviceConfigVerifiedApps deviceConfigVerifiedApps38 = new DeviceConfigVerifiedApps("AR_PLAYGROUND", 37, "com.meta.ar.arplayground", "1303196553438176", deviceConfigTrustedSignatures, deviceConfigTrustedSignatures2);
        AR_PLAYGROUND = deviceConfigVerifiedApps38;
        DeviceConfigVerifiedApps deviceConfigVerifiedApps39 = new DeviceConfigVerifiedApps("AR_GALLERY", 38, "com.meta.ar.Gallery", "358593852693694", deviceConfigTrustedSignatures, deviceConfigTrustedSignatures2);
        AR_GALLERY = deviceConfigVerifiedApps39;
        DeviceConfigVerifiedApps deviceConfigVerifiedApps40 = new DeviceConfigVerifiedApps("AR_SHELL_UX", 39, ArAppCallerUtils.PACKAGE_NAME_AR_LIBRARY, "678312329951217", deviceConfigTrustedSignatures, deviceConfigTrustedSignatures2);
        AR_SHELL_UX = deviceConfigVerifiedApps40;
        DeviceConfigVerifiedApps deviceConfigVerifiedApps41 = new DeviceConfigVerifiedApps("AR_CALLING", 40, "com.meta.ar.arcalling", "756308632053265", deviceConfigTrustedSignatures, deviceConfigTrustedSignatures2);
        AR_CALLING = deviceConfigVerifiedApps41;
        DeviceConfigVerifiedApps deviceConfigVerifiedApps42 = new DeviceConfigVerifiedApps("MR_AWE", 41, "com.meta.mr.awe", "611262840712928", deviceConfigTrustedSignatures3, deviceConfigTrustedSignatures2);
        MR_AWE = deviceConfigVerifiedApps42;
        DeviceConfigVerifiedApps deviceConfigVerifiedApps43 = new DeviceConfigVerifiedApps("OCULUS_PRESENCE_SERVICE", 42, "com.oculus.presence", OculusConstants.PRESENCE_OCULUS_APP_ID, deviceConfigTrustedSignatures, deviceConfigTrustedSignatures2);
        OCULUS_PRESENCE_SERVICE = deviceConfigVerifiedApps43;
        DeviceConfigVerifiedApps deviceConfigVerifiedApps44 = new DeviceConfigVerifiedApps("ASSISTANT", 43, "com.oculus.assistant", "2270234229757886", deviceConfigTrustedSignatures, deviceConfigTrustedSignatures2);
        ASSISTANT = deviceConfigVerifiedApps44;
        DeviceConfigVerifiedApps deviceConfigVerifiedApps45 = new DeviceConfigVerifiedApps("OCULUS_TIMER", 44, "com.oculus.timer", "788124108643900", deviceConfigTrustedSignatures3, deviceConfigTrustedSignatures2);
        OCULUS_TIMER = deviceConfigVerifiedApps45;
        DeviceConfigVerifiedApps deviceConfigVerifiedApps46 = new DeviceConfigVerifiedApps("LOCATION_SERVICE", 45, "com.facebook.wearable.system.location.service", "748400049822063", deviceConfigTrustedSignatures, deviceConfigTrustedSignatures2);
        LOCATION_SERVICE = deviceConfigVerifiedApps46;
        DeviceConfigVerifiedApps deviceConfigVerifiedApps47 = new DeviceConfigVerifiedApps("IRIS_MESSENGER", 46, OculusConstants.MESSAGING_AR_MESSENGER_PACKAGE, OculusConstants.MESSAGING_AR_MESSENGER_APP_ID, deviceConfigTrustedSignatures3, deviceConfigTrustedSignatures2);
        IRIS_MESSENGER = deviceConfigVerifiedApps47;
        DeviceConfigVerifiedApps deviceConfigVerifiedApps48 = new DeviceConfigVerifiedApps("IRIS_WORKPLACE_CHAT", 47, OculusConstants.MESSAGING_AR_WORKCHAT_PACKAGE, OculusConstants.MESSAGING_AR_WORKCHAT_APP_ID, deviceConfigTrustedSignatures3, deviceConfigTrustedSignatures2);
        IRIS_WORKPLACE_CHAT = deviceConfigVerifiedApps48;
        DeviceConfigVerifiedApps deviceConfigVerifiedApps49 = new DeviceConfigVerifiedApps("IRIS_UMAMI", 48, "com.meta.ar.iris.umami", "3278561435724682", deviceConfigTrustedSignatures3, deviceConfigTrustedSignatures2);
        IRIS_UMAMI = deviceConfigVerifiedApps49;
        DeviceConfigVerifiedApps deviceConfigVerifiedApps50 = new DeviceConfigVerifiedApps("OCULUS_REMOTE_DESKTOP", 49, "com.oculus.remotedesktop", "4809522785759352", deviceConfigTrustedSignatures3, deviceConfigTrustedSignatures2);
        OCULUS_REMOTE_DESKTOP = deviceConfigVerifiedApps50;
        DeviceConfigVerifiedApps deviceConfigVerifiedApps51 = new DeviceConfigVerifiedApps("FEDERATED_COMPUTING", 50, "com.meta.federatedcomputing.oculus", "5988815751146142", deviceConfigTrustedSignatures, deviceConfigTrustedSignatures2);
        FEDERATED_COMPUTING = deviceConfigVerifiedApps51;
        DeviceConfigVerifiedApps deviceConfigVerifiedApps52 = new DeviceConfigVerifiedApps("INTEGRITY", 51, OculusConstants.INTEGRITY_PACKAGE, OculusConstants.INTEGRITY_FB_APP_ID, deviceConfigTrustedSignatures, deviceConfigTrustedSignatures2);
        INTEGRITY = deviceConfigVerifiedApps52;
        DeviceConfigVerifiedApps deviceConfigVerifiedApps53 = new DeviceConfigVerifiedApps("OCULUS_PRIVACY_CHECKUP", 52, "com.oculus.vrprivacycheckup", "5350050331698630", deviceConfigTrustedSignatures, deviceConfigTrustedSignatures2);
        OCULUS_PRIVACY_CHECKUP = deviceConfigVerifiedApps53;
        DeviceConfigVerifiedApps deviceConfigVerifiedApps54 = new DeviceConfigVerifiedApps("OCULUS_VR_PANEL_NAV_PLAYGROUND", 53, OculusConstants.VR_PANEL_NAV_PLAYGROUND_PACKAGE, OculusConstants.VR_PANEL_NAV_PLAYGROUND_APP_ID, deviceConfigTrustedSignatures3, deviceConfigTrustedSignatures2);
        OCULUS_VR_PANEL_NAV_PLAYGROUND = deviceConfigVerifiedApps54;
        DeviceConfigVerifiedApps deviceConfigVerifiedApps55 = new DeviceConfigVerifiedApps("MARC", 54, OculusConstants.MARC_PACKAGE, OculusConstants.MARC_APP_ID, deviceConfigTrustedSignatures3, deviceConfigTrustedSignatures2);
        MARC = deviceConfigVerifiedApps55;
        DeviceConfigVerifiedApps deviceConfigVerifiedApps56 = new DeviceConfigVerifiedApps("DEVICE_CONFIG_SERVER", 55, "com.oculus.deviceconfigserver", "2179074218961007", deviceConfigTrustedSignatures, deviceConfigTrustedSignatures2);
        DEVICE_CONFIG_SERVER = deviceConfigVerifiedApps56;
        DeviceConfigVerifiedApps[] deviceConfigVerifiedAppsArr = new DeviceConfigVerifiedApps[56];
        AnonymousClass000.A1I(deviceConfigVerifiedAppsArr, deviceConfigVerifiedApps, deviceConfigVerifiedApps2);
        AnonymousClass000.A0y(deviceConfigVerifiedApps3, deviceConfigVerifiedApps4, deviceConfigVerifiedApps5, deviceConfigVerifiedApps6, deviceConfigVerifiedAppsArr);
        C08520qb.A1I(deviceConfigVerifiedApps7, deviceConfigVerifiedApps8, deviceConfigVerifiedApps9, deviceConfigVerifiedApps10, deviceConfigVerifiedAppsArr);
        C08530qc.A1G(deviceConfigVerifiedApps11, deviceConfigVerifiedApps12, deviceConfigVerifiedApps13, deviceConfigVerifiedAppsArr);
        AnonymousClass000.A0z(deviceConfigVerifiedApps14, deviceConfigVerifiedApps15, deviceConfigVerifiedApps16, deviceConfigVerifiedApps17, deviceConfigVerifiedAppsArr);
        C08520qb.A1J(deviceConfigVerifiedApps18, deviceConfigVerifiedApps19, deviceConfigVerifiedApps20, deviceConfigVerifiedApps21, deviceConfigVerifiedAppsArr);
        C08520qb.A1W(deviceConfigVerifiedAppsArr, deviceConfigVerifiedApps22, deviceConfigVerifiedApps23);
        AnonymousClass000.A11(deviceConfigVerifiedApps24, deviceConfigVerifiedApps25, deviceConfigVerifiedApps26, deviceConfigVerifiedApps27, deviceConfigVerifiedAppsArr);
        C08520qb.A1K(deviceConfigVerifiedApps28, deviceConfigVerifiedApps29, deviceConfigVerifiedApps30, deviceConfigVerifiedApps31, deviceConfigVerifiedAppsArr);
        C08520qb.A1L(deviceConfigVerifiedApps32, deviceConfigVerifiedApps33, deviceConfigVerifiedApps34, deviceConfigVerifiedApps35, deviceConfigVerifiedAppsArr);
        C08530qc.A1R(deviceConfigVerifiedAppsArr, deviceConfigVerifiedApps36, deviceConfigVerifiedApps37);
        AnonymousClass000.A14(deviceConfigVerifiedApps38, deviceConfigVerifiedApps39, deviceConfigVerifiedApps40, deviceConfigVerifiedApps41, deviceConfigVerifiedAppsArr);
        C08520qb.A1M(deviceConfigVerifiedApps42, deviceConfigVerifiedApps43, deviceConfigVerifiedApps44, deviceConfigVerifiedApps45, deviceConfigVerifiedAppsArr);
        C08520qb.A1N(deviceConfigVerifiedApps46, deviceConfigVerifiedApps47, deviceConfigVerifiedApps48, deviceConfigVerifiedApps49, deviceConfigVerifiedAppsArr);
        deviceConfigVerifiedAppsArr[49] = deviceConfigVerifiedApps50;
        C08520qb.A1O(deviceConfigVerifiedApps51, deviceConfigVerifiedApps52, deviceConfigVerifiedApps53, deviceConfigVerifiedApps54, deviceConfigVerifiedAppsArr);
        deviceConfigVerifiedAppsArr[54] = deviceConfigVerifiedApps55;
        deviceConfigVerifiedAppsArr[55] = deviceConfigVerifiedApps56;
        $VALUES = deviceConfigVerifiedAppsArr;
    }

    public static DeviceConfigVerifiedApps valueOf(String str) {
        return (DeviceConfigVerifiedApps) Enum.valueOf(DeviceConfigVerifiedApps.class, str);
    }

    public static DeviceConfigVerifiedApps[] values() {
        return (DeviceConfigVerifiedApps[]) $VALUES.clone();
    }

    public Signature getDebugSignature() {
        return this.mDebugSignature.getSignature();
    }

    public Signature getReleaseSignature() {
        return this.mReleaseSignature.getSignature();
    }

    public DeviceConfigVerifiedApps(String str, int i, String str2, String str3, DeviceConfigTrustedSignatures deviceConfigTrustedSignatures, DeviceConfigTrustedSignatures deviceConfigTrustedSignatures2) {
        this.mPackageName = str2;
        this.mAppID = str3;
        this.mReleaseSignature = deviceConfigTrustedSignatures;
        this.mDebugSignature = deviceConfigTrustedSignatures2;
    }

    public String getAppId() {
        return this.mAppID;
    }

    public String getPackageName() {
        return this.mPackageName;
    }
}
