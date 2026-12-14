package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FbProfessionalHome {
    public static final int COMMUNITY_TTRC = 708449380;
    public static final int HOME_TTRC = 708457990;
    public static final short MODULE_ID = 10810;
    public static final int PAGE_LOAD_TTRC = 708459390;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 5220) {
            return "FB_PROFESSIONAL_HOME_COMMUNITY_TTRC";
        }
        if (moduleInternalMarkerId == 13830) {
            return "FB_PROFESSIONAL_HOME_HOME_TTRC";
        }
        if (moduleInternalMarkerId == 15230) {
            return "FB_PROFESSIONAL_HOME_PAGE_LOAD_TTRC";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
