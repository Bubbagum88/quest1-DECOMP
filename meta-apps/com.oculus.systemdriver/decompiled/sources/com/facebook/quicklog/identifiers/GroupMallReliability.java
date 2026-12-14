package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class GroupMallReliability {
    public static final int GROUPS_COMPOSER_LAUNCHER_RELIABILITY = 59774708;
    public static final int GROUP_INLINE_COMPOSER_RELIABILITY = 59770472;
    public static final int GROUP_MALL_INITIAL_LOAD_RELIABILITY = 59782648;
    public static final int GROUP_MALL_POST_RELIABILITY = 59771001;
    public static final int GROUP_MALL_TAIL_LOAD_RELIABILITY = 59768833;
    public static final short MODULE_ID = 912;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "GROUP_MALL_RELIABILITY_GROUP_MALL_TAIL_LOAD_RELIABILITY";
        }
        if (moduleInternalMarkerId == 1640) {
            return "GROUP_MALL_RELIABILITY_GROUP_INLINE_COMPOSER_RELIABILITY";
        }
        if (moduleInternalMarkerId == 2169) {
            return "GROUP_MALL_RELIABILITY_GROUP_MALL_POST_RELIABILITY";
        }
        if (moduleInternalMarkerId == 5876) {
            return "GROUP_MALL_RELIABILITY_GROUPS_COMPOSER_LAUNCHER_RELIABILITY";
        }
        if (moduleInternalMarkerId == 13816) {
            return "GROUP_MALL_RELIABILITY_GROUP_MALL_INITIAL_LOAD_RELIABILITY";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
