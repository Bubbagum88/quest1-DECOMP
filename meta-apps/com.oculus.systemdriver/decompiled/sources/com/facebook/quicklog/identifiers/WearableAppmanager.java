package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WearableAppmanager {
    public static final int APP_INSTALL = 398919239;
    public static final int APP_UPDATE_USER_FLOW = 398919846;
    public static final int COLD_START = 398922866;
    public static final int GET_PROGRESS_UPDATE = 398931030;
    public static final short MODULE_ID = 6087;
    public static final int REGISTER_PROGRESS_OBSERVER = 398921222;
    public static final int UNREGISTER_PROGRESS_OBSERVER = 398932442;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1607) {
            return "WEARABLE_APPMANAGER_APP_INSTALL";
        }
        if (moduleInternalMarkerId == 2214) {
            return "WEARABLE_APPMANAGER_APP_UPDATE_USER_FLOW";
        }
        if (moduleInternalMarkerId == 3590) {
            return "WEARABLE_APPMANAGER_REGISTER_PROGRESS_OBSERVER";
        }
        if (moduleInternalMarkerId == 5234) {
            return "WEARABLE_APPMANAGER_COLD_START";
        }
        if (moduleInternalMarkerId == 13398) {
            return "WEARABLE_APPMANAGER_GET_PROGRESS_UPDATE";
        }
        if (moduleInternalMarkerId == 14810) {
            return "WEARABLE_APPMANAGER_UNREGISTER_PROGRESS_OBSERVER";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
