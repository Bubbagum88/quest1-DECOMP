package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgAdsManager {
    public static final int ADS_MANAGER_RENDERED = 468331674;
    public static final int BOOST_AUDIENCE_RENDERED = 468328260;
    public static final int BOOST_GOAL_RENDERED = 468331342;
    public static final short MODULE_ID = 7146;
    public static final int PROMOTION_MANAGER_COLD_START_TIME = 468334897;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 8004) {
            return "IG_ADS_MANAGER_BOOST_AUDIENCE_RENDERED";
        }
        if (moduleInternalMarkerId == 11086) {
            return "IG_ADS_MANAGER_BOOST_GOAL_RENDERED";
        }
        if (moduleInternalMarkerId == 11418) {
            return "IG_ADS_MANAGER_ADS_MANAGER_RENDERED";
        }
        if (moduleInternalMarkerId == 14641) {
            return "IG_ADS_MANAGER_PROMOTION_MANAGER_COLD_START_TIME";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
