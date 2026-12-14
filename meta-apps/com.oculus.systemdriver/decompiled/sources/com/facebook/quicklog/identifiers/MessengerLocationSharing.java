package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MessengerLocationSharing {
    public static final int MAP_LOAD = 681327365;
    public static final short MODULE_ID = 10396;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 15109) {
            return "MESSENGER_LOCATION_SHARING_MAP_LOAD";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
