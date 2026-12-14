package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MapsDrawer {
    public static final int MAPS_DRAWER = 511908781;
    public static final int MAPS_DRAWER_TTRC = 511914517;
    public static final short MODULE_ID = 7811;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 7085) {
            return "MAPS_DRAWER_MAPS_DRAWER";
        }
        if (moduleInternalMarkerId == 12821) {
            return "MAPS_DRAWER_MAPS_DRAWER_TTRC";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
