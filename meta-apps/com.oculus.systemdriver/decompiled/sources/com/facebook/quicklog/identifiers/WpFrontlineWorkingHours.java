package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WpFrontlineWorkingHours {
    public static final short MODULE_ID = 887;
    public static final int WP_FRONTLINE_WORKING_HOURS_ALERT = 58130433;
    public static final int WP_FRONTLINE_WORKING_HOURS_ALERT_QUERY = 58130434;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "WP_FRONTLINE_WORKING_HOURS_WP_FRONTLINE_WORKING_HOURS_ALERT";
        }
        if (moduleInternalMarkerId == 2) {
            return "WP_FRONTLINE_WORKING_HOURS_WP_FRONTLINE_WORKING_HOURS_ALERT_QUERY";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
