package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class XrosWifi {
    public static final short MODULE_ID = 3174;
    public static final int XROS_WIFI_DRIVER_BOOT = 208016903;
    public static final int XROS_WIFI_SCAN = 208020980;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 5639) {
            return "XROS_WIFI_XROS_WIFI_DRIVER_BOOT";
        }
        if (moduleInternalMarkerId == 9716) {
            return "XROS_WIFI_XROS_WIFI_SCAN";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
