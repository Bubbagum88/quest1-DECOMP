package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Fbns {
    public static final short MODULE_ID = 14348;
    public static final int NOTIFICATIONS = 940317341;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 6813) {
            return "FBNS_NOTIFICATIONS";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
