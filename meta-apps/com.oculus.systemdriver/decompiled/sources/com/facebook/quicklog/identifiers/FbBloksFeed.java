package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FbBloksFeed {
    public static final int COMPONENTS_CALCULATE_LAYOUT_STATE = 410650835;
    public static final int COMPONENTS_MOUNT = 410653876;
    public static final short MODULE_ID = 6266;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2259) {
            return "FB_BLOKS_FEED_COMPONENTS_CALCULATE_LAYOUT_STATE";
        }
        if (moduleInternalMarkerId == 5300) {
            return "FB_BLOKS_FEED_COMPONENTS_MOUNT";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
