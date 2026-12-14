package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Crs {
    public static final int ARTICLE_LOAD_ANDROID = 34144268;
    public static final int BACKGROUND_START_ANDROID = 34144262;
    public static final int FEED_LOAD_ANDROID = 34144266;
    public static final int IAB_LAUNCH_ANDROID = 34144269;
    public static final int MAIN_FEED_E2E_ANDROID = 34144263;
    public static final short MODULE_ID = 521;
    public static final int PERF_COLD_START_ANDROID = 34144260;
    public static final int PERF_WARM_START_ANDROID = 34144261;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 4) {
            return "CRS_PERF_COLD_START_ANDROID";
        }
        if (moduleInternalMarkerId == 5) {
            return "CRS_PERF_WARM_START_ANDROID";
        }
        if (moduleInternalMarkerId == 6) {
            return "CRS_BACKGROUND_START_ANDROID";
        }
        if (moduleInternalMarkerId == 7) {
            return "CRS_MAIN_FEED_E2E_ANDROID";
        }
        if (moduleInternalMarkerId == 10) {
            return "CRS_FEED_LOAD_ANDROID";
        }
        if (moduleInternalMarkerId == 12) {
            return "CRS_ARTICLE_LOAD_ANDROID";
        }
        if (moduleInternalMarkerId == 13) {
            return "CRS_IAB_LAUNCH_ANDROID";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
