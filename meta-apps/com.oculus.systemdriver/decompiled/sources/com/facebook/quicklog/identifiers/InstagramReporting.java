package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class InstagramReporting {
    public static final short MODULE_ID = 4638;
    public static final int OPEN_REPORT_FLOW = 303970949;
    public static final int PAGE_LOADED = 303965077;
    public static final int REPORT_FUNNEL = 303960177;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 4209) {
            return "INSTAGRAM_REPORTING_REPORT_FUNNEL";
        }
        if (moduleInternalMarkerId == 9109) {
            return "INSTAGRAM_REPORTING_PAGE_LOADED";
        }
        if (moduleInternalMarkerId == 14981) {
            return "INSTAGRAM_REPORTING_OPEN_REPORT_FLOW";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
