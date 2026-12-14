package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WearableDevicestatereporter {
    public static final int APP_START = 123942962;
    public static final short MODULE_ID = 1891;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 14386) {
            return "WEARABLE_DEVICESTATEREPORTER_APP_START";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
