package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class GroupsFeed {
    public static final int FEED_TTI = 1114113;
    public static final short MODULE_ID = 17;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "GROUPS_FEED_FEED_TTI";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
