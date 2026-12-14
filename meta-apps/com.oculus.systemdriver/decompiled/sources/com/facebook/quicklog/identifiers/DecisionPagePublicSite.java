package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class DecisionPagePublicSite {
    public static final int DECISION_HOME_PAGE_LOADING_TIME = 326700962;
    public static final short MODULE_ID = 4985;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 4002) {
            return "DECISION_PAGE_PUBLIC_SITE_DECISION_HOME_PAGE_LOADING_TIME";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
