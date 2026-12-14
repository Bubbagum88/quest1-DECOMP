package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgSearch {
    public static final int IGTV_SEARCH_QUERY_FETCH = 32309251;
    public static final int IG_SEARCH_QUERY_FETCH = 32309250;
    public static final int IG_SEARCH_RESULTS_CLICKED_FUNNEL = 32312156;
    public static final int IG_SERP_LOAD = 32318480;
    public static final short MODULE_ID = 493;
    public static final int TYPEAHEAD_TOUCH_DOWN = 32325527;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2) {
            return "IG_SEARCH_IG_SEARCH_QUERY_FETCH";
        }
        if (moduleInternalMarkerId == 3) {
            return "IG_SEARCH_IGTV_SEARCH_QUERY_FETCH";
        }
        if (moduleInternalMarkerId == 2908) {
            return "IG_SEARCH_IG_SEARCH_RESULTS_CLICKED_FUNNEL";
        }
        if (moduleInternalMarkerId == 9232) {
            return "IG_SEARCH_IG_SERP_LOAD";
        }
        if (moduleInternalMarkerId == 16279) {
            return "IG_SEARCH_TYPEAHEAD_TOUCH_DOWN";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
