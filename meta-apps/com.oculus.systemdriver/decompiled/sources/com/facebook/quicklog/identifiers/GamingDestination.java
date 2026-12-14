package com.facebook.quicklog.identifiers;

import androidx.core.view.MotionEventCompat;

/* loaded from: classes.dex */
public class GamingDestination {
    public static final int CALCULATE_LAYOUT_STATE = 22151181;
    public static final int GAMES_APP_TTRC = 22151185;
    public static final int GAMING_BOOKMARK_TTRC = 22155492;
    public static final int GAMING_FBGG_DEEPLINK_TTI = 22151184;
    public static final int GAMING_SURFACE_TRANSITION_TTRC = 22151186;
    public static final int GAMING_TAB_PAGING_TTI = 22151176;
    public static final int GAMING_TAB_TTRC = 22151171;
    public static final int INIT_RANGE = 22151182;
    public static final int LAYOUT_STATE_FUTURE_GET_WAIT = 22151183;
    public static final int MOBILE_FEED_PAGE_LOAD_TIME = 22151170;
    public static final short MODULE_ID = 338;
    public static final int MOUNT = 22151180;
    public static final int WWW_GRAPHQL_EXECUTION = 22154876;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2) {
            return "GAMING_DESTINATION_MOBILE_FEED_PAGE_LOAD_TIME";
        }
        if (moduleInternalMarkerId == 3) {
            return "GAMING_DESTINATION_GAMING_TAB_TTRC";
        }
        if (moduleInternalMarkerId == 8) {
            return "GAMING_DESTINATION_GAMING_TAB_PAGING_TTI";
        }
        if (moduleInternalMarkerId == 3708) {
            return "GAMING_DESTINATION_WWW_GRAPHQL_EXECUTION";
        }
        if (moduleInternalMarkerId != 4324) {
            switch (moduleInternalMarkerId) {
                case 12:
                    return "GAMING_DESTINATION_MOUNT";
                case MotionEventCompat.AXIS_RY /* 13 */:
                    return "GAMING_DESTINATION_CALCULATE_LAYOUT_STATE";
                case MotionEventCompat.AXIS_RZ /* 14 */:
                    return "GAMING_DESTINATION_INIT_RANGE";
                case 15:
                    return "GAMING_DESTINATION_LAYOUT_STATE_FUTURE_GET_WAIT";
                case 16:
                    return "GAMING_DESTINATION_GAMING_FBGG_DEEPLINK_TTI";
                case MotionEventCompat.AXIS_LTRIGGER /* 17 */:
                    return "GAMING_DESTINATION_GAMES_APP_TTRC";
                case 18:
                    return "GAMING_DESTINATION_GAMING_SURFACE_TRANSITION_TTRC";
                default:
                    return "UNDEFINED_QPL_EVENT";
            }
        }
        return "GAMING_DESTINATION_GAMING_BOOKMARK_TTRC";
    }
}
