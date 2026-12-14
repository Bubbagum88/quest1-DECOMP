package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class CommunityVewPerf {
    public static final int COMMUNITY_VIEW_SPINNER_VPVD = 59052500;
    public static final int COMMUNITY_VIEW_TTRC = 59047937;
    public static final short MODULE_ID = 901;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "COMMUNITY_VEW_PERF_COMMUNITY_VIEW_TTRC";
        }
        if (moduleInternalMarkerId == 4564) {
            return "COMMUNITY_VEW_PERF_COMMUNITY_VIEW_SPINNER_VPVD";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
