package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class BizBadge {
    public static final int CLIENT_FUNNEL_EVENT = 83365681;
    public static final short MODULE_ID = 1272;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3889) {
            return "BIZ_BADGE_CLIENT_FUNNEL_EVENT";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
