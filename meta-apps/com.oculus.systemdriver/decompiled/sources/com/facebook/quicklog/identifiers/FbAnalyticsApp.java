package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FbAnalyticsApp {
    public static final int COLD_START_TTI = 36831235;
    public static final int DASHBOARD_LIST_LOAD = 36831237;
    public static final int ENTITIES_LIST_LOAD = 36831234;
    public static final int FILTER_BUILDER_LOAD = 36831240;
    public static final short MODULE_ID = 562;
    public static final int OVERVIEW_SCREEN_LOAD = 36831236;
    public static final int SELECT_ENTITY_TO_SHOW_OVERVIEW = 36831239;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2) {
            return "FB_ANALYTICS_APP_ENTITIES_LIST_LOAD";
        }
        if (moduleInternalMarkerId == 3) {
            return "FB_ANALYTICS_APP_COLD_START_TTI";
        }
        if (moduleInternalMarkerId == 4) {
            return "FB_ANALYTICS_APP_OVERVIEW_SCREEN_LOAD";
        }
        if (moduleInternalMarkerId == 5) {
            return "FB_ANALYTICS_APP_DASHBOARD_LIST_LOAD";
        }
        if (moduleInternalMarkerId == 7) {
            return "FB_ANALYTICS_APP_SELECT_ENTITY_TO_SHOW_OVERVIEW";
        }
        if (moduleInternalMarkerId == 8) {
            return "FB_ANALYTICS_APP_FILTER_BUILDER_LOAD";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
