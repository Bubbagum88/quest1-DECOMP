package com.facebook.quicklog.identifiers;

import androidx.core.view.MotionEventCompat;

/* loaded from: classes.dex */
public class Friending {
    public static final int DYNAMIC_FRIENDING_TAB_TTI_FB4A = 3080218;
    public static final int DYNAMIC_FRIENDING_TAB_TTRC_FB4A = 3080219;
    public static final int FRIENDS_TAB_DISK_LOAD_METRIC_NAME = 3080204;
    public static final int FRIENDS_TAB_NETWORK_LOAD_METRIC_NAME = 3080205;
    public static final int FRIENDS_TAB_TAIL_LOAD = 3080224;
    public static final int FRIENDS_TAB_TTI_METRIC_NAME = 3080200;
    public static final int FRIENDS_TAB_WITH_ACTIVE_TTI_METRIC_NAME = 3080207;
    public static final int FRIEND_REQUESTS_CLICK_TO_PROFILE = 3084149;
    public static final int FRIEND_REQUESTS_HARRISON_TAB_SWITCH_TTI = 3080198;
    public static final int LOCATION = 3080193;
    public static final short MODULE_ID = 47;
    public static final int NUX_ADD_FRIENDS_STEP_TTI = 3080199;
    public static final int REQUESTS_TAB_TTI_METRIC_NAME = 3080201;
    public static final int SEARCH = 3080194;
    public static final int SEARCH_TAB_TTI_METRIC_NAME = 3080202;
    public static final int SUGGESTIONS_TAB_SCROLLING_METRIC_FB4A = 3080208;
    public static final int SUGGESTIONS_TAB_TTI_METRIC_NAME = 3080203;
    public static final int TTI_FRIENDING_TAB_FB4A = 3080222;
    public static final int TTRC_JEWEL_FB4A = 3080214;
    public static final int TTRC_JEWEL_FBA = 3089589;
    public static final int TTRC_NUX_FB4A = 3080215;
    public static final int TTRC_PLUS_IMAGES_JEWEL_FB4A = 3080225;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "FRIENDING_LOCATION";
        }
        if (moduleInternalMarkerId == 2) {
            return "FRIENDING_SEARCH";
        }
        if (moduleInternalMarkerId == 15) {
            return "FRIENDING_FRIENDS_TAB_WITH_ACTIVE_TTI_METRIC_NAME";
        }
        if (moduleInternalMarkerId == 16) {
            return "FRIENDING_SUGGESTIONS_TAB_SCROLLING_METRIC_FB4A";
        }
        if (moduleInternalMarkerId == 22) {
            return "FRIENDING_TTRC_JEWEL_FB4A";
        }
        if (moduleInternalMarkerId == 23) {
            return "FRIENDING_TTRC_NUX_FB4A";
        }
        if (moduleInternalMarkerId == 26) {
            return "FRIENDING_DYNAMIC_FRIENDING_TAB_TTI_FB4A";
        }
        if (moduleInternalMarkerId == 27) {
            return "FRIENDING_DYNAMIC_FRIENDING_TAB_TTRC_FB4A";
        }
        if (moduleInternalMarkerId == 30) {
            return "FRIENDING_TTI_FRIENDING_TAB_FB4A";
        }
        if (moduleInternalMarkerId == 3957) {
            return "FRIENDING_FRIEND_REQUESTS_CLICK_TO_PROFILE";
        }
        if (moduleInternalMarkerId == 9397) {
            return "FRIENDING_TTRC_JEWEL_FBA";
        }
        if (moduleInternalMarkerId == 32) {
            return "FRIENDING_FRIENDS_TAB_TAIL_LOAD";
        }
        if (moduleInternalMarkerId != 33) {
            switch (moduleInternalMarkerId) {
                case 6:
                    return "FRIENDING_FRIEND_REQUESTS_HARRISON_TAB_SWITCH_TTI";
                case 7:
                    return "FRIENDING_NUX_ADD_FRIENDS_STEP_TTI";
                case 8:
                    return "FRIENDING_FRIENDS_TAB_TTI_METRIC_NAME";
                case 9:
                    return "FRIENDING_REQUESTS_TAB_TTI_METRIC_NAME";
                case 10:
                    return "FRIENDING_SEARCH_TAB_TTI_METRIC_NAME";
                case 11:
                    return "FRIENDING_SUGGESTIONS_TAB_TTI_METRIC_NAME";
                case 12:
                    return "FRIENDING_FRIENDS_TAB_DISK_LOAD_METRIC_NAME";
                case MotionEventCompat.AXIS_RY /* 13 */:
                    return "FRIENDING_FRIENDS_TAB_NETWORK_LOAD_METRIC_NAME";
                default:
                    return "UNDEFINED_QPL_EVENT";
            }
        }
        return "FRIENDING_TTRC_PLUS_IMAGES_JEWEL_FB4A";
    }
}
