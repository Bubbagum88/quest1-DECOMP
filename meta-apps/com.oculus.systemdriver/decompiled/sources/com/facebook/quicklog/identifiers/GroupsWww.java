package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class GroupsWww {
    public static final int GROUP_MALL_FEED = 431632293;
    public static final int GROUP_MALL_HEADER = 431627460;
    public static final short MODULE_ID = 6586;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 7364) {
            return "GROUPS_WWW_GROUP_MALL_HEADER";
        }
        if (moduleInternalMarkerId == 12197) {
            return "GROUPS_WWW_GROUP_MALL_FEED";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
