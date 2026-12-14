package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class GroupsTabSystemFunnel {
    public static final int CROSS_GROUP_FEED_LOAD = 178200683;
    public static final short MODULE_ID = 2719;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 8299) {
            return "GROUPS_TAB_SYSTEM_FUNNEL_CROSS_GROUP_FEED_LOAD";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
