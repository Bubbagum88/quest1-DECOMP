package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgExplore {
    public static final int IG_EXPLORE_PAGINATION_REQUEST = 16449540;
    public static final int IG_EXPLORE_PTR_LOAD = 16449538;
    public static final int IG_EXPLORE_TAB_LOAD = 16449537;
    public static final int IG_EXPLORE_TAIL_LOAD = 16449539;
    public static final short MODULE_ID = 251;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "IG_EXPLORE_IG_EXPLORE_TAB_LOAD";
        }
        if (moduleInternalMarkerId == 2) {
            return "IG_EXPLORE_IG_EXPLORE_PTR_LOAD";
        }
        if (moduleInternalMarkerId == 3) {
            return "IG_EXPLORE_IG_EXPLORE_TAIL_LOAD";
        }
        if (moduleInternalMarkerId == 4) {
            return "IG_EXPLORE_IG_EXPLORE_PAGINATION_REQUEST";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
