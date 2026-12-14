package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Startup {
    public static final int ACTIVITY_APP_ENTRY = 8388625;
    public static final short MODULE_ID = 128;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 17) {
            return "STARTUP_ACTIVITY_APP_ENTRY";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
