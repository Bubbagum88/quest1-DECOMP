package com.oculus.vrapi;

import android.content.Context;
import android.database.Cursor;
import android.net.Uri;

/* loaded from: classes.dex */
public class GatekeeperHelper {
    public static final String COLUMN = "gk_enabled";
    private static final String GK_DISABLE_NON_HANDS_APP_HANDS_USAGE = "oculus_mobile_disable_non_hands_app_hands_usage";
    public static final String GK_ENABLE_30HZ_HANDTRACKING_DOWNCLOCKING = "oculus_mobile_30hz_handtracking_downclocking";
    private static final String GK_ENABLE_60HZ_ALTERNATE_FILTER = "oculus_runtime_60hz_alternate_filter_enabled";
    private static final String GK_ENABLE_DEVICE_CONFIG_IN_RUNTIME = "oculus_runtime_deviceconfig_enabled";
    private static final String GK_ENABLE_GUARDIAN_ON_SCREEN_CAPTURE = "oculus_enable_guardian_on_screen_capture";
    private static final String GK_ENABLE_HAND_TRACKING_FREQUENCY_INTERNAL = "oculus_mobile_enable_hand_tracking_frequency_inter";
    private static final String GK_ENABLE_MOBILE_SCREENSHOT_SHORTCUT = "oculus_mobile_screenshot_shortcut";
    private static final String GK_ENABLE_SMALL_FINGER_OPENING_PINCH_THRESHOLD = "oculus_mobile_enable_small_finger_opening_pinch";
    private static final String GK_FIRST_ACCESS = "oculus_first_access";
    private static final String GK_FIRST_ACCESS_CAMBRIA = "oculus_first_access_cambria";
    private static final String GK_HAND_AUTOTRANSITION_V2 = "oculus_mobile_hand_autotransition_v2";
    private static final String GK_HOMEBUTTON_EATTRIGGER_SPOTFIX = "oculus_mobile_homebutton_eattrigger_spotfix";
    private static final String GK_HOMEBUTTON_FREEZEINPUT = "oculus_mobile_homebutton_freezeinput";
    private static final String GK_HOMEBUTTON_FREEZEINPUT_APICHK = "oculus_mobile_homebutton_freezeinput_apichk";
    private static final String GK_HOME_SHORTPRESS_LOGGING = "oculus_home_shortpress_logging";
    private static final String GK_MOBILE_SPACEWARP = "oculus_mobile_spacewarp";
    private static final String GK_POINTER_POSE_FILTER_TUNING_EXPERIMENT = "oculus_mobile_pointer_pose_filter_tuning";
    private static final String TAG = "GatekeeperHelper";
    private static final String TREX_BODYAPI_GK = "oculus_trex_bodyapi_killsw";
    private static final String TREX_CVP_OPTICAL_FLOW_GK = "oculus_trex_cvp_optical_flow_killsw";
    private static final String TREX_FITNESS_TRACKER_GK = "oculus_trex_fitnesstracker_killsw";
    private static final String TREX_GK_PREFIX = "oculus_trex_";
    private static final String TREX_INSIGHT_SDK_GK = "oculus_trex_insightsdk_killsw";
    private static final String TREX_KILLSWITCH_POSTFIX = "_killsw";
    private static final String TREX_SPATIAL_PERSISTENCE_GK = "oculus_trex_spatialpersistence_killsw";

    private static Uri getContentUri(String gkName) {
        return Uri.parse("content://com.oculus.horizon.gatekeeper/fetch?name=" + gkName);
    }

    public static boolean checkGatekeeperHelper(Context context, String gatekeeper) {
        Cursor cursor = null;
        try {
            cursor = context.getContentResolver().query(getContentUri(gatekeeper), null, null, null, null);
            if (cursor != null && cursor.moveToNext()) {
                int index = cursor.getColumnIndexOrThrow(COLUMN);
                boolean z = cursor.getInt(index) == 1;
                cursor.close();
                return z;
            }
            return false;
        } finally {
            if (cursor != null) {
                cursor.close();
            }
        }
    }

    public static boolean checkGuardianOnCaptureEnabledGatekeeper(Context context) {
        return checkGatekeeperHelper(context, GK_ENABLE_GUARDIAN_ON_SCREEN_CAPTURE);
    }

    public static boolean checkHomeShortpressLogging(Context context) {
        return checkGatekeeperHelper(context, GK_HOME_SHORTPRESS_LOGGING);
    }

    public static boolean checkIsMobileSpaceWarpEnabled(Context context) {
        return checkGatekeeperHelper(context, GK_MOBILE_SPACEWARP);
    }

    public static boolean checkIsMobileScreenshotShortcutEnabled(Context context) {
        return checkGatekeeperHelper(context, GK_ENABLE_MOBILE_SCREENSHOT_SHORTCUT);
    }

    public static boolean checkPointerPoseFilterTuningExperiment(Context context) {
        return checkGatekeeperHelper(context, GK_POINTER_POSE_FILTER_TUNING_EXPERIMENT);
    }

    public static boolean checkHomeButtonFreezeInput(Context context) {
        return checkGatekeeperHelper(context, GK_HOMEBUTTON_FREEZEINPUT);
    }

    public static boolean checkHomeButtonFreezeInputAPIChk(Context context) {
        return checkGatekeeperHelper(context, GK_HOMEBUTTON_FREEZEINPUT_APICHK);
    }

    public static boolean checkHomeButtonEatTriggerSpotFix(Context context) {
        return checkGatekeeperHelper(context, GK_HOMEBUTTON_EATTRIGGER_SPOTFIX);
    }

    public static boolean checkTREXKillswitchGK(Context context, String killswitchGK) {
        String fullGKName = TREX_GK_PREFIX + killswitchGK + TREX_KILLSWITCH_POSTFIX;
        return checkGatekeeperHelper(context, fullGKName);
    }

    public static boolean checkFitnessTrackerTREXKillSwitch(Context context) {
        return checkGatekeeperHelper(context, TREX_FITNESS_TRACKER_GK);
    }

    public static boolean checkCVPOpticalFlowTREXKillSwitch(Context context) {
        return checkGatekeeperHelper(context, TREX_CVP_OPTICAL_FLOW_GK);
    }

    public static boolean checkBodyApiTREXKillSwitch(Context context) {
        return checkGatekeeperHelper(context, TREX_BODYAPI_GK);
    }

    public static boolean checkSpatialPersistenceTREXKillSwitch(Context context) {
        return checkGatekeeperHelper(context, TREX_SPATIAL_PERSISTENCE_GK);
    }

    public static boolean checkInsightSDKTREXKillSwitch(Context context) {
        return checkGatekeeperHelper(context, TREX_INSIGHT_SDK_GK);
    }

    public static boolean checkHandTrackingFrequencyInternalGK(Context context) {
        return checkGatekeeperHelper(context, GK_ENABLE_HAND_TRACKING_FREQUENCY_INTERNAL);
    }

    public static boolean check30HzHandtrackingDownclockingGK(Context context) {
        return checkGatekeeperHelper(context, GK_ENABLE_30HZ_HANDTRACKING_DOWNCLOCKING);
    }

    public static boolean checkSmallFingerOpeningThresholdGK(Context context) {
        return checkGatekeeperHelper(context, GK_ENABLE_SMALL_FINGER_OPENING_PINCH_THRESHOLD);
    }

    public static boolean checkDisableNonHandsAppHandsUsageGK(Context context) {
        return checkGatekeeperHelper(context, GK_DISABLE_NON_HANDS_APP_HANDS_USAGE);
    }

    public static boolean checkHandAutotransitionV2GK(Context context) {
        return checkGatekeeperHelper(context, GK_HAND_AUTOTRANSITION_V2);
    }

    public static boolean checkEnableDeviceConfigInRuntime(Context context) {
        return checkGatekeeperHelper(context, GK_ENABLE_DEVICE_CONFIG_IN_RUNTIME);
    }

    public static boolean checkAlternate60HzFilterEnabled(Context context) {
        return checkGatekeeperHelper(context, GK_ENABLE_60HZ_ALTERNATE_FILTER);
    }

    public static boolean checkOculusFirstAccess(Context context) {
        return checkGatekeeperHelper(context, GK_FIRST_ACCESS);
    }

    public static boolean checkOculusFirstAccessCambria(Context context) {
        return checkGatekeeperHelper(context, GK_FIRST_ACCESS_CAMBRIA);
    }
}
