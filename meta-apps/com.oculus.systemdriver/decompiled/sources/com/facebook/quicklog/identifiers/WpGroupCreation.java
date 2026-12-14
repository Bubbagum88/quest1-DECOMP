package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WpGroupCreation {
    public static final int AT_WORK_GROUP_CREATION_MOBILE = 644690894;
    public static final short MODULE_ID = 9837;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 13262) {
            return "WP_GROUP_CREATION_AT_WORK_GROUP_CREATION_MOBILE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
