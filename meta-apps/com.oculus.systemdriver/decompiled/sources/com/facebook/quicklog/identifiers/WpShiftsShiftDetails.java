package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WpShiftsShiftDetails {
    public static final short MODULE_ID = 7317;
    public static final int SHIFT_DETAILS_FLOW_OPEN_SHIFT_DETAILS = 479539138;
    public static final int SHIFT_DETAILS_FLOW_SHARE_SHIFT = 479542428;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 12226) {
            return "WP_SHIFTS_SHIFT_DETAILS_SHIFT_DETAILS_FLOW_OPEN_SHIFT_DETAILS";
        }
        if (moduleInternalMarkerId == 15516) {
            return "WP_SHIFTS_SHIFT_DETAILS_SHIFT_DETAILS_FLOW_SHARE_SHIFT";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
