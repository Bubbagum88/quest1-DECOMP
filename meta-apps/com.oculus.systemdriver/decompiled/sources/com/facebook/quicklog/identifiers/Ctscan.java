package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Ctscan {
    public static final int MOBILE_CONFIG_SYNCED = 12648449;
    public static final short MODULE_ID = 193;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "CTSCAN_MOBILE_CONFIG_SYNCED";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
