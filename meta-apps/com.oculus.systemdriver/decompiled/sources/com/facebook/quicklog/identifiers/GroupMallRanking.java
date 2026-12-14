package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class GroupMallRanking {
    public static final int FEED_FETCH = 749010945;
    public static final short MODULE_ID = 11429;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "GROUP_MALL_RANKING_FEED_FETCH";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
