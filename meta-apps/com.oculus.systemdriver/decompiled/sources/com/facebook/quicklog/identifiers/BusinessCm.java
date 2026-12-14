package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class BusinessCm {
    public static final int BIZAPP_POST_DETAIL_TTRC = 54984705;
    public static final int BIZAPP_POST_TAB_TTRC = 55009359;
    public static final short MODULE_ID = 839;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "BUSINESS_CM_BIZAPP_POST_DETAIL_TTRC";
        }
        if (moduleInternalMarkerId == 24655) {
            return "BUSINESS_CM_BIZAPP_POST_TAB_TTRC";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
