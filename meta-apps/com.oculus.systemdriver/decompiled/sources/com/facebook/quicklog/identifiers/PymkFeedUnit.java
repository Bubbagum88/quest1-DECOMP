package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class PymkFeedUnit {
    public static final int CALCULATE_LAYOUT_STATE = 47054850;
    public static final int INIT_RANGE = 47054851;
    public static final int LAYOUT_STATE_FUTURE_GET_WAIT = 47054852;
    public static final short MODULE_ID = 718;
    public static final int MOUNT = 47054849;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "PYMK_FEED_UNIT_MOUNT";
        }
        if (moduleInternalMarkerId == 2) {
            return "PYMK_FEED_UNIT_CALCULATE_LAYOUT_STATE";
        }
        if (moduleInternalMarkerId == 3) {
            return "PYMK_FEED_UNIT_INIT_RANGE";
        }
        if (moduleInternalMarkerId == 4) {
            return "PYMK_FEED_UNIT_LAYOUT_STATE_FUTURE_GET_WAIT";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
