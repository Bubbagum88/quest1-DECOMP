package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class HelpTray {
    public static final int CASE_TRACKING_LOAD = 593305703;
    public static final int HELP_TRAY_OPEN = 593302224;
    public static final short MODULE_ID = 9053;
    public static final int SEARCH_RESULTS = 593299382;
    public static final int SUPPORT_FORM_ASSETS_LOAD = 593313520;
    public static final int SUPPORT_FORM_SUBMISSION = 593307694;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1974) {
            return "HELP_TRAY_SEARCH_RESULTS";
        }
        if (moduleInternalMarkerId == 4816) {
            return "HELP_TRAY_HELP_TRAY_OPEN";
        }
        if (moduleInternalMarkerId == 8295) {
            return "HELP_TRAY_CASE_TRACKING_LOAD";
        }
        if (moduleInternalMarkerId == 10286) {
            return "HELP_TRAY_SUPPORT_FORM_SUBMISSION";
        }
        if (moduleInternalMarkerId == 16112) {
            return "HELP_TRAY_SUPPORT_FORM_ASSETS_LOAD";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
