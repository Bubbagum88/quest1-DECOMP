package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class CommunitySubgroup {
    public static final short MODULE_ID = 13508;
    public static final int SUBFEED_CREATE = 885272548;
    public static final int SUBFEED_HOME = 885273633;
    public static final int SUBFEED_JOIN = 885267808;
    public static final int SUBFEED_LIST = 885272896;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 7520) {
            return "COMMUNITY_SUBGROUP_SUBFEED_JOIN";
        }
        if (moduleInternalMarkerId == 12260) {
            return "COMMUNITY_SUBGROUP_SUBFEED_CREATE";
        }
        if (moduleInternalMarkerId == 12608) {
            return "COMMUNITY_SUBGROUP_SUBFEED_LIST";
        }
        if (moduleInternalMarkerId == 13345) {
            return "COMMUNITY_SUBGROUP_SUBFEED_HOME";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
