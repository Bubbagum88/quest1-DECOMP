package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class InstagramDirectSearch {
    public static final int IGD_IOS_RECIPIENT_SEARCH = 246549749;
    public static final short MODULE_ID = 3762;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3317) {
            return "INSTAGRAM_DIRECT_SEARCH_IGD_IOS_RECIPIENT_SEARCH";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
