package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AppUpgrade {
    public static final short MODULE_ID = 312;
    public static final int SELF_UPDATE_FETCH_RELEASE_INFO_BY_FQL = 20447233;
    public static final int SELF_UPDATE_FETCH_RELEASE_INFO_BY_GRAPH_API = 20447234;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "APP_UPGRADE_SELF_UPDATE_FETCH_RELEASE_INFO_BY_FQL";
        }
        if (moduleInternalMarkerId == 2) {
            return "APP_UPGRADE_SELF_UPDATE_FETCH_RELEASE_INFO_BY_GRAPH_API";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
