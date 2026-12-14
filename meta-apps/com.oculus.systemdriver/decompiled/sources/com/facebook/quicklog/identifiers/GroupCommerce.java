package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class GroupCommerce {
    public static final short MODULE_ID = 117;
    public static final int TODAY_NOTIFICATIONS_PULL_TO_REFRESH_TTI = 7667716;
    public static final int TODAY_NOTIFICATIONS_TAB_OPEN_TTI = 7667715;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3) {
            return "GROUP_COMMERCE_TODAY_NOTIFICATIONS_TAB_OPEN_TTI";
        }
        if (moduleInternalMarkerId == 4) {
            return "GROUP_COMMERCE_TODAY_NOTIFICATIONS_PULL_TO_REFRESH_TTI";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
