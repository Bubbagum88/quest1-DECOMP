package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Launchables {
    public static final int LOAD_APPS_FROM_PACKAGE_MANAGER = 3276801;
    public static final int LOAD_SHORTCUTS_FROM_DATABASE = 3276802;
    public static final short MODULE_ID = 50;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "LAUNCHABLES_LOAD_APPS_FROM_PACKAGE_MANAGER";
        }
        if (moduleInternalMarkerId == 2) {
            return "LAUNCHABLES_LOAD_SHORTCUTS_FROM_DATABASE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
