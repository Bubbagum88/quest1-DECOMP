package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class PagesInsights {
    public static final int AUDIENCE_LIST_TTI = 19202049;
    public static final int HOME_TTI = 19202052;
    public static final int MOBILE_HOME_TTRC = 19202074;
    public static final short MODULE_ID = 293;
    public static final int POST_LIST_TTI = 19202050;
    public static final int SINGLE_POST_TTI = 19202051;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "PAGES_INSIGHTS_AUDIENCE_LIST_TTI";
        }
        if (moduleInternalMarkerId == 2) {
            return "PAGES_INSIGHTS_POST_LIST_TTI";
        }
        if (moduleInternalMarkerId == 3) {
            return "PAGES_INSIGHTS_SINGLE_POST_TTI";
        }
        if (moduleInternalMarkerId == 4) {
            return "PAGES_INSIGHTS_HOME_TTI";
        }
        if (moduleInternalMarkerId == 26) {
            return "PAGES_INSIGHTS_MOBILE_HOME_TTRC";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
