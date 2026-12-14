package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FbliteLiteFeed {
    public static final int FBLITE_FEED_STARTUP_CLIENT = 35979272;
    public static final int FBLITE_HEAD_FETCH = 35979270;
    public static final int FBLITE_TAIL_LOAD = 35979271;
    public static final int FEED_DATA_LOADER_STATE_MACHINE = 35989919;
    public static final int FEED_DATA_LOADER_STATE_MACHINE_CANARY = 35980363;
    public static final int FEED_DATA_LOADER_STATE_MACHINE_ERR = 35982090;
    public static final int FEED_FRESHNESS_MANAGER = 35989086;
    public static final int FEED_TEST = 35979273;
    public static final int INITIAL_FEED_DMG_TRACKER_FBLITE = 35979274;
    public static final int LITE_FEED_STARTUP = 35979266;
    public static final int LITE_FEED_STARTUP_CANARY = 35993918;
    public static final int LITE_FEED_STARTUP_CLIENT = 35979269;
    public static final short MODULE_ID = 549;
    public static final int SCREEN_DMG_TRACKER_FBLITE = 35979275;
    public static final int SESSION_END_DATA = 35994279;
    public static final int TAIL_LOAD = 35979267;
    public static final int UI_LOAD_MORE_REQUEST = 35989801;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2) {
            return "FBLITE_LITE_FEED_LITE_FEED_STARTUP";
        }
        if (moduleInternalMarkerId == 3) {
            return "FBLITE_LITE_FEED_TAIL_LOAD";
        }
        if (moduleInternalMarkerId == 1099) {
            return "FBLITE_LITE_FEED_FEED_DATA_LOADER_STATE_MACHINE_CANARY";
        }
        if (moduleInternalMarkerId == 2826) {
            return "FBLITE_LITE_FEED_FEED_DATA_LOADER_STATE_MACHINE_ERR";
        }
        if (moduleInternalMarkerId == 9822) {
            return "FBLITE_LITE_FEED_FEED_FRESHNESS_MANAGER";
        }
        if (moduleInternalMarkerId == 10537) {
            return "FBLITE_LITE_FEED_UI_LOAD_MORE_REQUEST";
        }
        if (moduleInternalMarkerId == 10655) {
            return "FBLITE_LITE_FEED_FEED_DATA_LOADER_STATE_MACHINE";
        }
        if (moduleInternalMarkerId == 14654) {
            return "FBLITE_LITE_FEED_LITE_FEED_STARTUP_CANARY";
        }
        if (moduleInternalMarkerId != 15015) {
            switch (moduleInternalMarkerId) {
                case 5:
                    return "FBLITE_LITE_FEED_LITE_FEED_STARTUP_CLIENT";
                case 6:
                    return "FBLITE_LITE_FEED_FBLITE_HEAD_FETCH";
                case 7:
                    return "FBLITE_LITE_FEED_FBLITE_TAIL_LOAD";
                case 8:
                    return "FBLITE_LITE_FEED_FBLITE_FEED_STARTUP_CLIENT";
                case 9:
                    return "FBLITE_LITE_FEED_FEED_TEST";
                case 10:
                    return "FBLITE_LITE_FEED_INITIAL_FEED_DMG_TRACKER_FBLITE";
                case 11:
                    return "FBLITE_LITE_FEED_SCREEN_DMG_TRACKER_FBLITE";
                default:
                    return "UNDEFINED_QPL_EVENT";
            }
        }
        return "FBLITE_LITE_FEED_SESSION_END_DATA";
    }
}
