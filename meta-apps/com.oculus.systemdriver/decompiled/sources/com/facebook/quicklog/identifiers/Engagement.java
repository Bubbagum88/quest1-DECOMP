package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Engagement {
    public static final int AD_IMPRESSIONS = 7405572;
    public static final int COMMENTS = 7405570;
    public static final int LIKES = 7405571;
    public static final short MODULE_ID = 113;
    public static final int VPVS = 7405569;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "ENGAGEMENT_VPVS";
        }
        if (moduleInternalMarkerId == 2) {
            return "ENGAGEMENT_COMMENTS";
        }
        if (moduleInternalMarkerId == 3) {
            return "ENGAGEMENT_LIKES";
        }
        if (moduleInternalMarkerId == 4) {
            return "ENGAGEMENT_AD_IMPRESSIONS";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
