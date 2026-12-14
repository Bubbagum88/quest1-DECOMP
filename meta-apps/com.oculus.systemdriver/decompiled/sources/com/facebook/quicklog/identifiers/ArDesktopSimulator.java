package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class ArDesktopSimulator {
    public static final short MODULE_ID = 15912;
    public static final int STARTUP = 1042823856;
    public static final int SYSTEM_RESOURCES = 1042816165;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 7333) {
            return "AR_DESKTOP_SIMULATOR_SYSTEM_RESOURCES";
        }
        if (moduleInternalMarkerId == 15024) {
            return "AR_DESKTOP_SIMULATOR_STARTUP";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
