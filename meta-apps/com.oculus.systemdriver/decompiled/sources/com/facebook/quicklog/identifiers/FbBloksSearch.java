package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FbBloksSearch {
    public static final int COMPONENTS_CALCULATE_LAYOUT_STATE = 198972145;
    public static final int COMPONENTS_MOUNT = 198970091;
    public static final short MODULE_ID = 3036;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2795) {
            return "FB_BLOKS_SEARCH_COMPONENTS_MOUNT";
        }
        if (moduleInternalMarkerId == 4849) {
            return "FB_BLOKS_SEARCH_COMPONENTS_CALCULATE_LAYOUT_STATE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
