package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Divebar {
    public static final int DIVEBAR_SURFACE_LOAD = 6225921;
    public static final int DIVEBAR_SURFACE_LOAD_FRESH = 6225922;
    public static final short MODULE_ID = 95;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "DIVEBAR_DIVEBAR_SURFACE_LOAD";
        }
        if (moduleInternalMarkerId == 2) {
            return "DIVEBAR_DIVEBAR_SURFACE_LOAD_FRESH";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
