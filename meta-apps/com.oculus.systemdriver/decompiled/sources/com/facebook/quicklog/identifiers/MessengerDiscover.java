package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MessengerDiscover {
    public static final int DISCOVER_TAB_FETCH_UNITS = 14221315;
    public static final int DISCOVER_TAB_RENDER = 14221314;
    public static final short MODULE_ID = 217;
    public static final int PLATFORM_DISCOVER_LOAD = 14221313;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "MESSENGER_DISCOVER_PLATFORM_DISCOVER_LOAD";
        }
        if (moduleInternalMarkerId == 2) {
            return "MESSENGER_DISCOVER_DISCOVER_TAB_RENDER";
        }
        if (moduleInternalMarkerId == 3) {
            return "MESSENGER_DISCOVER_DISCOVER_TAB_FETCH_UNITS";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
