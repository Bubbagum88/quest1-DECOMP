package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WearableLauncher {
    public static final int ACTIVITY_STOP = 78580740;
    public static final int APP_CLOSE = 78585599;
    public static final int APP_START = 78580514;
    public static final int CAROUSEL_CACHE_REFILL = 78588986;
    public static final int CAROUSEL_DISPLAY_INIT = 78589287;
    public static final int CAROUSEL_PHOTO_ADVANCE_TIME = 78586914;
    public static final int COMPLICATION_UPDATE_REQUEST_LATENCY = 78586729;
    public static final int DASHBOARD_BUTTON_LATENCY = 78587727;
    public static final int DASHBOARD_TTI = 78583146;
    public static final int DIRECT_BOOT_FACE_FRAME_METRICS = 78579805;
    public static final int DIRECT_BOOT_FRAME_DROP_METRICS = 78588239;
    public static final int DIRECT_BOOT_TO_WIDGETS_VISIBLE = 78581147;
    public static final int EXIT_AOD = 78579685;
    public static final int FACES_MANAGER_TTI = 78593121;
    public static final short MODULE_ID = 1199;
    public static final int RETURN_HOME_BUTTON_LATENCY = 78581354;
    public static final int STORIES_FETCHING_REQUEST_TIME = 78584197;
    public static final int STORIES_PREVIEW_LOAD_TIME = 78585373;
    public static final int WATCH_FACE_DATA_SERIALIZATION_PERF = 78589722;
    public static final int WIDGET_CONFIG_LOAD_TIME = 78588189;
    public static final int WIDGET_DATA_WORKER_TIME = 78583306;
    public static final int WIDGET_PICKER_TTI = 78581055;

    public static String getMarkerName(int moduleInternalMarkerId) {
        switch (moduleInternalMarkerId) {
            case 2021:
                return "WEARABLE_LAUNCHER_EXIT_AOD";
            case 2141:
                return "WEARABLE_LAUNCHER_DIRECT_BOOT_FACE_FRAME_METRICS";
            case 2850:
                return "WEARABLE_LAUNCHER_APP_START";
            case 3076:
                return "WEARABLE_LAUNCHER_ACTIVITY_STOP";
            case 3391:
                return "WEARABLE_LAUNCHER_WIDGET_PICKER_TTI";
            case 3483:
                return "WEARABLE_LAUNCHER_DIRECT_BOOT_TO_WIDGETS_VISIBLE";
            case 3690:
                return "WEARABLE_LAUNCHER_RETURN_HOME_BUTTON_LATENCY";
            case 5482:
                return "WEARABLE_LAUNCHER_DASHBOARD_TTI";
            case 5642:
                return "WEARABLE_LAUNCHER_WIDGET_DATA_WORKER_TIME";
            case 6533:
                return "WEARABLE_LAUNCHER_STORIES_FETCHING_REQUEST_TIME";
            case 7709:
                return "WEARABLE_LAUNCHER_STORIES_PREVIEW_LOAD_TIME";
            case 7935:
                return "WEARABLE_LAUNCHER_APP_CLOSE";
            case 9065:
                return "WEARABLE_LAUNCHER_COMPLICATION_UPDATE_REQUEST_LATENCY";
            case 9250:
                return "WEARABLE_LAUNCHER_CAROUSEL_PHOTO_ADVANCE_TIME";
            case 10063:
                return "WEARABLE_LAUNCHER_DASHBOARD_BUTTON_LATENCY";
            case 10525:
                return "WEARABLE_LAUNCHER_WIDGET_CONFIG_LOAD_TIME";
            case 10575:
                return "WEARABLE_LAUNCHER_DIRECT_BOOT_FRAME_DROP_METRICS";
            case 11322:
                return "WEARABLE_LAUNCHER_CAROUSEL_CACHE_REFILL";
            case 11623:
                return "WEARABLE_LAUNCHER_CAROUSEL_DISPLAY_INIT";
            case 12058:
                return "WEARABLE_LAUNCHER_WATCH_FACE_DATA_SERIALIZATION_PERF";
            case 15457:
                return "WEARABLE_LAUNCHER_FACES_MANAGER_TTI";
            default:
                return "UNDEFINED_QPL_EVENT";
        }
    }
}
