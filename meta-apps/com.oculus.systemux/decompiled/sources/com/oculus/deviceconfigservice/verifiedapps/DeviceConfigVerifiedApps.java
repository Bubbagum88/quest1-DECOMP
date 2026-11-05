package com.oculus.deviceconfigservice.verifiedapps;

import android.content.pm.Signature;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.util.constants.OculusConstants;
import com.oculus.vrshell.util.PackageUtil;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public enum DeviceConfigVerifiedApps {
    OCULUS_BROWSER("com.oculus.browser", OculusConstants.OCULUS_BROWSER_QUEST_APP_ID, DeviceConfigTrustedSignatures.OCULUS_FIRST_PARTY_PROD_SIG, DeviceConfigTrustedSignatures.FBANDROID_FIRST_PARTY_DEBUG_SIG),
    OCULUS_EXPLORE("com.oculus.explore", "2646830762095036", DeviceConfigTrustedSignatures.OCULUS_FIRST_PARTY_PROD_SIG, DeviceConfigTrustedSignatures.FBANDROID_FIRST_PARTY_DEBUG_SIG),
    OCULUS_GUARDIAN("com.oculus.guardian", OculusConstants.OCULUS_GUARDIAN_APP_ID, DeviceConfigTrustedSignatures.OCULUS_FIRST_PARTY_PROD_SIG, DeviceConfigTrustedSignatures.FBANDROID_FIRST_PARTY_DEBUG_SIG),
    OCULUS_OCMS("com.oculus.ocms", OculusConstants.OCMS_OCULUS_APP_ID, DeviceConfigTrustedSignatures.OCULUS_FIRST_PARTY_PROD_SIG, DeviceConfigTrustedSignatures.FBANDROID_FIRST_PARTY_DEBUG_SIG),
    OCULUS_SYSTEM_UTILITIES("com.oculus.systemutilities", "1689311011174858", DeviceConfigTrustedSignatures.OCULUS_FIRST_PARTY_PROD_SIG, DeviceConfigTrustedSignatures.FBANDROID_FIRST_PARTY_DEBUG_SIG),
    OCULUS_UNIFIED_TELEMETRY("com.oculus.unifiedtelemetry", OculusConstants.UNIFIED_TELEMETRY_FB_APP_ID, DeviceConfigTrustedSignatures.OCULUS_FIRST_PARTY_PROD_SIG, DeviceConfigTrustedSignatures.FBANDROID_FIRST_PARTY_DEBUG_SIG),
    OCULUS_SYSTEM_SHELL("com.oculus.vrshell", "1031607236937163", DeviceConfigTrustedSignatures.OCULUS_FIRST_PARTY_PROD_SIG, DeviceConfigTrustedSignatures.FBANDROID_FIRST_PARTY_DEBUG_SIG),
    OCULUS_SOCIAL_PLATFORM("com.oculus.socialplatform", "1953748974690454", DeviceConfigTrustedSignatures.OCULUS_FIRST_PARTY_PROD_SIG, DeviceConfigTrustedSignatures.FBANDROID_FIRST_PARTY_DEBUG_SIG),
    OCULUS_SYSTEM_UX("com.oculus.systemux", "2141310506170802", DeviceConfigTrustedSignatures.OCULUS_FIRST_PARTY_PROD_SIG, DeviceConfigTrustedSignatures.FBANDROID_FIRST_PARTY_DEBUG_SIG),
    OCULUS_VRDRIVER("com.oculus.vrdriver", "520345558148882", DeviceConfigTrustedSignatures.OCULUS_FIRST_PARTY_PROD_SIG, DeviceConfigTrustedSignatures.FBANDROID_FIRST_PARTY_DEBUG_SIG),
    OCULUS_SHELL_HOME("com.oculus.vrshell.home", "1481000308606657", DeviceConfigTrustedSignatures.OCULUS_FIRST_PARTY_PROD_SIG, DeviceConfigTrustedSignatures.FBANDROID_FIRST_PARTY_DEBUG_SIG),
    OCULUS_REACTVR_DEVICECONFIG_TEST("com.oculus.reactvrdeviceconfigtest", "3065422263553732", DeviceConfigTrustedSignatures.OCULUS_FIRST_PARTY_PROD_SIG, DeviceConfigTrustedSignatures.FBANDROID_FIRST_PARTY_DEBUG_SIG),
    OCULUS_SHELL_ENV("com.oculus.shellenv", "3057535150987422", DeviceConfigTrustedSignatures.OCULUS_FIRST_PARTY_PROD_SIG, DeviceConfigTrustedSignatures.FBANDROID_FIRST_PARTY_DEBUG_SIG),
    OCULUS_HORIZON("com.oculus.horizon", OculusConstants.HORIZON_APP_ID, DeviceConfigTrustedSignatures.OCULUS_FIRST_PARTY_PROD_SIG, DeviceConfigTrustedSignatures.FBANDROID_FIRST_PARTY_DEBUG_SIG),
    OCULUS_SYSTEM_SEARCH("com.oculus.systemsearch", OculusConstants.SYSTEM_SEARCH_OCULUS_APP_ID, DeviceConfigTrustedSignatures.OCULUS_FIRST_PARTY_PROD_SIG, DeviceConfigTrustedSignatures.FBANDROID_FIRST_PARTY_DEBUG_SIG),
    OCULUS_FIRST_TIME_NUX("com.oculus.firsttimenux", "3331068290248074", DeviceConfigTrustedSignatures.OCULUS_FIRST_PARTY_PROD_SIG, DeviceConfigTrustedSignatures.FBANDROID_FIRST_PARTY_DEBUG_SIG),
    OCULUS_FITNESS_TRACKER("com.oculus.fitnesstracker", OculusConstants.FITNESS_TRACKER_OCULUS_APP_ID, DeviceConfigTrustedSignatures.OCULUS_FIRST_PARTY_PROD_SIG, DeviceConfigTrustedSignatures.FBANDROID_FIRST_PARTY_DEBUG_SIG),
    OCULUS_GAMING_ACTIVITY("com.oculus.gamingactivity", OculusConstants.GAMING_ACTIVITY_OCULUS_APP_ID, DeviceConfigTrustedSignatures.OCULUS_FIRST_PARTY_PROD_SIG, DeviceConfigTrustedSignatures.FBANDROID_FIRST_PARTY_DEBUG_SIG),
    OCULUS_LIVING_ROOM("com.oculus.tv", "1931356740318898", DeviceConfigTrustedSignatures.OCULUS_TV_PROD_SIG, DeviceConfigTrustedSignatures.FBANDROID_FIRST_PARTY_DEBUG_SIG),
    OCULUS_STORE("com.oculus.store", OculusConstants.STORE_OCULUS_APP_ID, DeviceConfigTrustedSignatures.OCULUS_FIRST_PARTY_PROD_SIG, DeviceConfigTrustedSignatures.FBANDROID_FIRST_PARTY_DEBUG_SIG),
    OCULUS_CALENDAR("com.oculus.calendar", "473088057369995", DeviceConfigTrustedSignatures.OCULUS_FIRST_PARTY_PROD_SIG, DeviceConfigTrustedSignatures.FBANDROID_FIRST_PARTY_DEBUG_SIG),
    OCULUS_SPATIAL_PERSISTENCE_SERVICE(OculusConstants.SPATIAL_PERSISTENCE_SERVICE_PACKAGE, "912539389206240", DeviceConfigTrustedSignatures.OCULUS_FIRST_PARTY_PROD_SIG, DeviceConfigTrustedSignatures.FBANDROID_FIRST_PARTY_DEBUG_SIG),
    OCULUS_GUIDEBOOK(PackageUtil.PACKAGE_NAME_GUIDEBOOK, "4296951573676418", DeviceConfigTrustedSignatures.OCULUS_FIRST_PARTY_PROD_SIG, DeviceConfigTrustedSignatures.FBANDROID_FIRST_PARTY_DEBUG_SIG),
    OCULUS_HELP_CENTER("com.oculus.helpcenter", OculusConstants.HELP_CENTER_OCULUS_APP_ID, DeviceConfigTrustedSignatures.OCULUS_FIRST_PARTY_PROD_SIG2, DeviceConfigTrustedSignatures.FBANDROID_FIRST_PARTY_DEBUG_SIG),
    METACAM(OculusConstants.METACAM_PACKAGE, "5082157501798796", DeviceConfigTrustedSignatures.OCULUS_FIRST_PARTY_PROD_SIG, DeviceConfigTrustedSignatures.FBANDROID_FIRST_PARTY_DEBUG_SIG),
    OCULUS_REALTIMEINFRA(OculusConstants.REALTIMEINFRA_PACKAGE, OculusConstants.REALTIMEINFRA_OCULUS_APP_ID, DeviceConfigTrustedSignatures.OCULUS_FIRST_PARTY_PROD_SIG, DeviceConfigTrustedSignatures.FBANDROID_FIRST_PARTY_DEBUG_SIG),
    BEAT_SABER("com.beatgames.beatsaber", "2448060205267927", DeviceConfigTrustedSignatures.BEAT_SABER_PROD_SIG, DeviceConfigTrustedSignatures.FBANDROID_FIRST_PARTY_DEBUG_SIG),
    ECHO_VR("com.readyatdawn.r15", "2215004568539258", DeviceConfigTrustedSignatures.ECHO_VR_PROD_SIG, DeviceConfigTrustedSignatures.FBANDROID_FIRST_PARTY_DEBUG_SIG),
    OCULUS_ACCOUNTS_CENTER(OculusConstants.ACCOUNTS_CENTER_PACKAGE, "4594276237352475", DeviceConfigTrustedSignatures.OCULUS_FIRST_PARTY_PROD_SIG, DeviceConfigTrustedSignatures.FBANDROID_FIRST_PARTY_DEBUG_SIG),
    OCULUS_CONSENT_PLATFORM("com.oculus.consentplatform", "5589989414427375", DeviceConfigTrustedSignatures.OCULUS_FIRST_PARTY_PROD_SIG, DeviceConfigTrustedSignatures.FBANDROID_FIRST_PARTY_DEBUG_SIG),
    AR_SHELL("com.oculus.vrshell", "441257731079700", DeviceConfigTrustedSignatures.OCULUS_FIRST_PARTY_PROD_SIG, DeviceConfigTrustedSignatures.FBANDROID_FIRST_PARTY_DEBUG_SIG),
    OCULUS_AVATAR_EDITOR(OculusConstants.AVATAR_EDITOR_PACKAGE, OculusConstants.AVATAR_EDITOR_APP_ID, DeviceConfigTrustedSignatures.OCULUS_FIRST_PARTY_PROD_SIG2, DeviceConfigTrustedSignatures.FBANDROID_FIRST_PARTY_DEBUG_SIG),
    FELIOS_PLAYGROUND("com.meta.ar.felios.playground", "722850572455165", DeviceConfigTrustedSignatures.OCULUS_FIRST_PARTY_PROD_SIG, DeviceConfigTrustedSignatures.FBANDROID_FIRST_PARTY_DEBUG_SIG),
    AR_ANCHOR_DEMO("com.meta.ar.anchordemo", "2960509007591927", DeviceConfigTrustedSignatures.OCULUS_FIRST_PARTY_PROD_SIG2, DeviceConfigTrustedSignatures.FBANDROID_FIRST_PARTY_DEBUG_SIG),
    AR_AUGWORLD("com.facebook.felios.augworld", "554184515904655", DeviceConfigTrustedSignatures.OCULUS_FIRST_PARTY_PROD_SIG, DeviceConfigTrustedSignatures.FBANDROID_FIRST_PARTY_DEBUG_SIG),
    AR_BUG_REPORTER("com.meta.ar.bugreporter", "841111963716223", DeviceConfigTrustedSignatures.OCULUS_FIRST_PARTY_PROD_SIG, DeviceConfigTrustedSignatures.FBANDROID_FIRST_PARTY_DEBUG_SIG),
    AR_CAMERA("com.meta.ar.Camera", "702544981155251", DeviceConfigTrustedSignatures.OCULUS_FIRST_PARTY_PROD_SIG, DeviceConfigTrustedSignatures.FBANDROID_FIRST_PARTY_DEBUG_SIG),
    AR_PLAYGROUND("com.meta.ar.arplayground", "1303196553438176", DeviceConfigTrustedSignatures.OCULUS_FIRST_PARTY_PROD_SIG, DeviceConfigTrustedSignatures.FBANDROID_FIRST_PARTY_DEBUG_SIG),
    AR_GALLERY("com.meta.ar.Gallery", "358593852693694", DeviceConfigTrustedSignatures.OCULUS_FIRST_PARTY_PROD_SIG, DeviceConfigTrustedSignatures.FBANDROID_FIRST_PARTY_DEBUG_SIG),
    AR_SHELL_UX("com.meta.ar.arshellux", "678312329951217", DeviceConfigTrustedSignatures.OCULUS_FIRST_PARTY_PROD_SIG, DeviceConfigTrustedSignatures.FBANDROID_FIRST_PARTY_DEBUG_SIG),
    AR_CALLING("com.meta.ar.arcalling", "756308632053265", DeviceConfigTrustedSignatures.OCULUS_FIRST_PARTY_PROD_SIG, DeviceConfigTrustedSignatures.FBANDROID_FIRST_PARTY_DEBUG_SIG),
    MR_AWE("com.meta.mr.awe", "611262840712928", DeviceConfigTrustedSignatures.OCULUS_FIRST_PARTY_PROD_SIG2, DeviceConfigTrustedSignatures.FBANDROID_FIRST_PARTY_DEBUG_SIG),
    OCULUS_PRESENCE_SERVICE(OculusConstants.PRESENCE_PACKAGE, OculusConstants.PRESENCE_OCULUS_APP_ID, DeviceConfigTrustedSignatures.OCULUS_FIRST_PARTY_PROD_SIG, DeviceConfigTrustedSignatures.FBANDROID_FIRST_PARTY_DEBUG_SIG),
    ASSISTANT("com.oculus.assistant", "2270234229757886", DeviceConfigTrustedSignatures.OCULUS_FIRST_PARTY_PROD_SIG, DeviceConfigTrustedSignatures.FBANDROID_FIRST_PARTY_DEBUG_SIG),
    OCULUS_TIMER(PackageUtil.PACKAGE_NAME_TIMER, "788124108643900", DeviceConfigTrustedSignatures.OCULUS_FIRST_PARTY_PROD_SIG2, DeviceConfigTrustedSignatures.FBANDROID_FIRST_PARTY_DEBUG_SIG),
    LOCATION_SERVICE("com.facebook.wearable.system.location.service", "748400049822063", DeviceConfigTrustedSignatures.OCULUS_FIRST_PARTY_PROD_SIG, DeviceConfigTrustedSignatures.FBANDROID_FIRST_PARTY_DEBUG_SIG),
    IRIS_MESSENGER(OculusConstants.MESSAGING_AR_MESSENGER_PACKAGE, OculusConstants.MESSAGING_AR_MESSENGER_APP_ID, DeviceConfigTrustedSignatures.OCULUS_FIRST_PARTY_PROD_SIG2, DeviceConfigTrustedSignatures.FBANDROID_FIRST_PARTY_DEBUG_SIG),
    IRIS_WORKPLACE_CHAT(OculusConstants.MESSAGING_AR_WORKCHAT_PACKAGE, OculusConstants.MESSAGING_AR_WORKCHAT_APP_ID, DeviceConfigTrustedSignatures.OCULUS_FIRST_PARTY_PROD_SIG2, DeviceConfigTrustedSignatures.FBANDROID_FIRST_PARTY_DEBUG_SIG),
    IRIS_UMAMI("com.meta.ar.iris.umami", "3278561435724682", DeviceConfigTrustedSignatures.OCULUS_FIRST_PARTY_PROD_SIG2, DeviceConfigTrustedSignatures.FBANDROID_FIRST_PARTY_DEBUG_SIG),
    OCULUS_REMOTE_DESKTOP(PackageUtil.PACKAGE_NAME_REMOTE_DESKTOP, "4809522785759352", DeviceConfigTrustedSignatures.OCULUS_FIRST_PARTY_PROD_SIG2, DeviceConfigTrustedSignatures.FBANDROID_FIRST_PARTY_DEBUG_SIG),
    FEDERATED_COMPUTING("com.meta.federatedcomputing.oculus", "5988815751146142", DeviceConfigTrustedSignatures.OCULUS_FIRST_PARTY_PROD_SIG, DeviceConfigTrustedSignatures.FBANDROID_FIRST_PARTY_DEBUG_SIG),
    INTEGRITY(OculusConstants.INTEGRITY_PACKAGE, OculusConstants.INTEGRITY_FB_APP_ID, DeviceConfigTrustedSignatures.OCULUS_FIRST_PARTY_PROD_SIG, DeviceConfigTrustedSignatures.FBANDROID_FIRST_PARTY_DEBUG_SIG),
    OCULUS_PRIVACY_CHECKUP("com.oculus.vrprivacycheckup", "5350050331698630", DeviceConfigTrustedSignatures.OCULUS_FIRST_PARTY_PROD_SIG, DeviceConfigTrustedSignatures.FBANDROID_FIRST_PARTY_DEBUG_SIG),
    OCULUS_VR_PANEL_NAV_PLAYGROUND(OculusConstants.VR_PANEL_NAV_PLAYGROUND_PACKAGE, OculusConstants.VR_PANEL_NAV_PLAYGROUND_APP_ID, DeviceConfigTrustedSignatures.OCULUS_FIRST_PARTY_PROD_SIG2, DeviceConfigTrustedSignatures.FBANDROID_FIRST_PARTY_DEBUG_SIG),
    MARC(OculusConstants.MARC_PACKAGE, OculusConstants.MARC_APP_ID, DeviceConfigTrustedSignatures.OCULUS_FIRST_PARTY_PROD_SIG2, DeviceConfigTrustedSignatures.FBANDROID_FIRST_PARTY_DEBUG_SIG),
    DEVICE_CONFIG_SERVER("com.oculus.deviceconfigserver", "2179074218961007", DeviceConfigTrustedSignatures.OCULUS_FIRST_PARTY_PROD_SIG, DeviceConfigTrustedSignatures.FBANDROID_FIRST_PARTY_DEBUG_SIG);

    private final String mAppID;
    private final DeviceConfigTrustedSignatures mDebugSignature;
    private final String mPackageName;
    private final DeviceConfigTrustedSignatures mReleaseSignature;

    DeviceConfigVerifiedApps(String str, String str2, DeviceConfigTrustedSignatures deviceConfigTrustedSignatures, DeviceConfigTrustedSignatures deviceConfigTrustedSignatures2) {
        this.mPackageName = str;
        this.mAppID = str2;
        this.mReleaseSignature = deviceConfigTrustedSignatures;
        this.mDebugSignature = deviceConfigTrustedSignatures2;
    }

    public String getPackageName() {
        return this.mPackageName;
    }

    public String getAppId() {
        return this.mAppID;
    }

    public Signature getReleaseSignature() {
        return this.mReleaseSignature.getSignature();
    }

    public Signature getDebugSignature() {
        return this.mDebugSignature.getSignature();
    }
}
