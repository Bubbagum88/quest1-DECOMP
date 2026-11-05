package com.oculus.util.constants;

import com.facebook.infer.annotation.Nullsafe;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import kotlin.C08540qd;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PlatformPluginConstants {
    public static final List<String> ABUSE_CAPTURE_WHITELIST_PACKAGES;
    public static final String COMPANION_SERVER_PACKAGE_NAME = "com.oculus.companion.server";
    public static final String DAIS_PACKAGE_NAME = "com.oculus.dais";
    public static final String EXPLORE_APP_ID = "2646830762095036";
    public static final String EXPLORE_PACKAGE_NAME = "com.oculus.explore";
    public static final String FB_HORIZON_DEMO_PACKAGE_NAME = "com.facebook.together.together.demo";
    public static final String FB_HORIZON_DEV_PACKAGE_NAME = "com.facebook.together.together.dev";
    public static final String FB_HORIZON_MAIN_LKG_PACKAGE_NAME = "com.facebook.together.together.main_lkg";
    public static final String FB_HORIZON_MAIN_NIGHTLY_PACKAGE_NAME = "com.facebook.together.together.main_nightly";
    public static final String FB_HORIZON_MAIN_STABLE_PACKAGE_NAME = "com.facebook.together.together.main_stable";
    public static final String FB_HORIZON_MAIN_TEST_PACKAGE_NAME = "com.facebook.together.together.main_test";
    public static final String FB_HORIZON_PACKAGE_NAME = "com.facebook.together.together";
    public static final String FB_HORIZON_PLAYTEST_PRIME_PACKAGE_NAME = "com.facebook.together.together.playtest_prime";
    public static final String FB_HORIZON_PLAYTEST_QA_PACKAGE_NAME = "com.facebook.together.together.playtest_qa";
    public static final String FB_HORIZON_RELEASE_LKG_PACKAGE_NAME = "com.facebook.together.together.release_lkg";
    public static final String FB_HORIZON_RELEASE_NIGHTLY_PACKAGE_NAME = "com.facebook.together.together.release_nightly";
    public static final String FB_HORIZON_RELEASE_PACKAGE_NAME = "com.facebook.horizon";
    public static final String FB_HORIZON_RELEASE_RC_PACKAGE_NAME = "com.facebook.together.together.release_rc";
    public static final String FB_HORIZON_STABLE_PACKAGE_NAME = "com.facebook.together.together.stable";
    public static final String FB_HORIZON_STAGING_PACKAGE_NAME = "com.facebook.together.together.staging";
    public static final String FIRST_TIME_NUX_APP_ID = "3331068290248074";
    public static final String FIRST_TIME_NUX_PACKAGE_NAME = "com.oculus.firsttimenux";
    public static final String HORIZON_APP_ID = "826037204154824";
    public static final String HORIZON_PACKAGE_NAME = "com.oculus.horizon";
    public static final String SHELLENV_APP_ID = "3057535150987422";
    public static final String SHELLENV_PACKAGE_NAME = "com.oculus.shellenv";
    public static final String SOCIAL_PLATFORM_APP_ID = "1953748974690454";
    public static final String SOCIAL_PLATFORM_PACKAGE_NAME = "com.oculus.socialplatform";
    public static final String SYSTEM_TELEMETRY_APP_ID = "1193470664101395";
    public static final String SYSTEM_TELEMETRY_PACKAGE_NAME = "com.oculus.telemetry";
    public static final String SYSTEM_UX_APP_ID = "2141310506170802";
    public static final String SYSTEM_UX_PACKAGE_NAME = "com.oculus.systemux";
    public static final String TV_PACKAGE_NAME = "com.oculus.tv";
    public static final String UPDATER_APP_ID = "1556285957737177";
    public static final String UPDATER_PACKAGE_NAME = "com.oculus.updater";
    public static final String VENUES_PACKAGE_NAME = "com.oculus.venues";
    public static final String VOICE_ASSISTANT_PACKAGE = "com.oculus.assistant";
    public static final String VRCAST_SERVICE_PACKAGE_NAME = "com.oculus.vrcast";
    public static final String VRSHELLHOME_APP_ID = "1481000308606657";
    public static final String VRSHELLHOME_CORE_APP_ID = "1880592348624904";
    public static final String VRSHELLHOME_PACKAGE_NAME = "com.oculus.vrshell.home";
    public static final String VRSHELL_APP_ID = "1031607236937163";
    public static final String VRSHELL_PACKAGE_NAME = "com.oculus.vrshell";
    public static final Map<String, String> sWhitelistedAppPackageNameToId = new HashMap<String, String>() { // from class: com.oculus.util.constants.PlatformPluginConstants.1
        {
            put("com.oculus.horizon", "826037204154824");
            put("com.oculus.explore", "2646830762095036");
            put("com.oculus.updater", "1556285957737177");
            put("com.oculus.vrshell", "1031607236937163");
            put("com.oculus.telemetry", "1193470664101395");
            put("com.oculus.socialplatform", "1953748974690454");
            put("com.oculus.firsttimenux", "3331068290248074");
            put("com.oculus.shellenv", "3057535150987422");
            put(OculusConstants.FITNESS_TRACKER_PACKAGE, OculusConstants.FITNESS_TRACKER_OCULUS_APP_ID);
            put(OculusConstants.OCULUS_LINEFREQUENCYSERVICE_PACKAGE, "1000");
            put(OculusConstants.OCULUS_MEMORYTESTER_PACKAGE, "1000");
            put(OculusConstants.ANDROID_PERMISSIONCONTROLLER_PACKAGE, "1000");
            put(OculusConstants.ANDROID_SETTINGS_PACKAGE, "1000");
            put("com.oculus.ocms", OculusConstants.OCMS_OCULUS_APP_ID);
            put(OculusConstants.SPATIAL_PERSISTENCE_SERVICE_PACKAGE, OculusConstants.SPATIAL_PERSISTENCE_SERVICE_APP_ID);
            put("com.oculus.systemux", "2141310506170802");
            put(OculusConstants.VR_LOCKSCREEN_PACKAGE, "1000");
            put("com.oculus.appsafety", "1000");
            put(OculusConstants.BACKUP_TRANSPORT_SERVICE_PACKAGE, OculusConstants.BACKUP_TRANSPORT_SERVICE_OCULUS_APP_ID);
            put("com.oculus.browser", OculusConstants.OCULUS_BROWSER_QUEST_APP_ID);
            put(OculusConstants.OCULUS_QPL_SERVICE_PACKAGE, OculusConstants.OCULUS_QPL_SERVICE_APP_ID);
            put(OculusConstants.OCULUS_LINEFREQUENCYSERVICE_PACKAGE, "1000");
        }
    };

    static {
        String[] strArrA1b = C08540qd.A1b();
        strArrA1b[0] = "com.oculus.venues";
        ABUSE_CAPTURE_WHITELIST_PACKAGES = C08540qd.A0v(DAIS_PACKAGE_NAME, strArrA1b, 1);
    }
}
