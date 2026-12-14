package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FbliteThreeDotMenuNf {
    public static final int CLICK_ON_DONT_WANT_TO_SEE_THIS = 480910975;
    public static final int CLICK_ON_HIDE_AD = 480908390;
    public static final int CLICK_ON_REPORT_AD = 480913460;
    public static final int CLICK_ON_WAIST_OPTION = 480916396;
    public static final short MODULE_ID = 7338;
    public static final int OPEN_THREE_DOT_MENU = 480914164;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 5222) {
            return "FBLITE_THREE_DOT_MENU_NF_CLICK_ON_HIDE_AD";
        }
        if (moduleInternalMarkerId == 7807) {
            return "FBLITE_THREE_DOT_MENU_NF_CLICK_ON_DONT_WANT_TO_SEE_THIS";
        }
        if (moduleInternalMarkerId == 10292) {
            return "FBLITE_THREE_DOT_MENU_NF_CLICK_ON_REPORT_AD";
        }
        if (moduleInternalMarkerId == 10996) {
            return "FBLITE_THREE_DOT_MENU_NF_OPEN_THREE_DOT_MENU";
        }
        if (moduleInternalMarkerId == 13228) {
            return "FBLITE_THREE_DOT_MENU_NF_CLICK_ON_WAIST_OPTION";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
