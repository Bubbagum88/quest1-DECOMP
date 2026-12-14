package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class GemstoneInterestedTab {
    public static final int GEMSTONE_INTERESTED_TAB_TTRC_ANDROID = 30932993;
    public static final int GEMSTONE_INTERESTED_TAB_TTRC_IOS = 30932994;
    public static final short MODULE_ID = 472;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "GEMSTONE_INTERESTED_TAB_GEMSTONE_INTERESTED_TAB_TTRC_ANDROID";
        }
        if (moduleInternalMarkerId == 2) {
            return "GEMSTONE_INTERESTED_TAB_GEMSTONE_INTERESTED_TAB_TTRC_IOS";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
