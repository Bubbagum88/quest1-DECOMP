package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class CommunityPopularNow {
    public static final short MODULE_ID = 8316;
    public static final int POPULAR_SURFACE_TTRC_ANDROID = 545000599;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3223) {
            return "COMMUNITY_POPULAR_NOW_POPULAR_SURFACE_TTRC_ANDROID";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
