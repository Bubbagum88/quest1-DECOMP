package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Extensions {
    public static final int COMPONENT_LAYOUT = 31457285;
    public static final int HOST_GET_EXTENSIONS = 31457283;
    public static final int HOST_IS_NEEDED = 31457284;
    public static final int IS_NEEDED = 31457281;
    public static final short MODULE_ID = 480;
    public static final int ON_GET_EXTENSION = 31457282;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "EXTENSIONS_IS_NEEDED";
        }
        if (moduleInternalMarkerId == 2) {
            return "EXTENSIONS_ON_GET_EXTENSION";
        }
        if (moduleInternalMarkerId == 3) {
            return "EXTENSIONS_HOST_GET_EXTENSIONS";
        }
        if (moduleInternalMarkerId == 4) {
            return "EXTENSIONS_HOST_IS_NEEDED";
        }
        if (moduleInternalMarkerId == 5) {
            return "EXTENSIONS_COMPONENT_LAYOUT";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
