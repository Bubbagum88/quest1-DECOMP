package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Reviews {
    public static final short MODULE_ID = 23;
    public static final int REVIEWS_LIST_LOAD_SECTIONS = 1507329;
    public static final int REVIEWS_LIST_SEE_MORE = 1507330;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "REVIEWS_REVIEWS_LIST_LOAD_SECTIONS";
        }
        if (moduleInternalMarkerId == 2) {
            return "REVIEWS_REVIEWS_LIST_SEE_MORE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
