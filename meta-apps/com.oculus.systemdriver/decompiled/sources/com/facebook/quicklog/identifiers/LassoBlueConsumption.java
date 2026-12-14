package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class LassoBlueConsumption {
    public static final int IN_FEED_UNIT_CLIENT_POOL = 56623107;
    public static final short MODULE_ID = 864;
    public static final int POSITION_0_SCROLL = 56623105;
    public static final int USER_INTERACTION = 56623106;
    public static final int VIEWER_SCROLL_LOAD = 56629329;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "LASSO_BLUE_CONSUMPTION_POSITION_0_SCROLL";
        }
        if (moduleInternalMarkerId == 2) {
            return "LASSO_BLUE_CONSUMPTION_USER_INTERACTION";
        }
        if (moduleInternalMarkerId == 3) {
            return "LASSO_BLUE_CONSUMPTION_IN_FEED_UNIT_CLIENT_POOL";
        }
        if (moduleInternalMarkerId == 6225) {
            return "LASSO_BLUE_CONSUMPTION_VIEWER_SCROLL_LOAD";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
