package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WpMobileAdmin {
    public static final int ACTIVATE_USER_SINGLE = 55705601;
    public static final int DEACTIVATE_USER_SINGLE = 55705602;
    public static final short MODULE_ID = 850;
    public static final int OPEN_REPORTED_CONTENT_LIST = 55705603;
    public static final int REPORTED_CONTENT_REVIEW_SCREEN = 55705604;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "WP_MOBILE_ADMIN_ACTIVATE_USER_SINGLE";
        }
        if (moduleInternalMarkerId == 2) {
            return "WP_MOBILE_ADMIN_DEACTIVATE_USER_SINGLE";
        }
        if (moduleInternalMarkerId == 3) {
            return "WP_MOBILE_ADMIN_OPEN_REPORTED_CONTENT_LIST";
        }
        if (moduleInternalMarkerId == 4) {
            return "WP_MOBILE_ADMIN_REPORTED_CONTENT_REVIEW_SCREEN";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
