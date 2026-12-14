package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class LocationProducts {
    public static final int FINDWIFI_DASHBOARD_TTI = 31522817;
    public static final int MESSENGER_ANDROID_LOCATION_SHARING_CORE_NUX_MIGRATION = 31528796;
    public static final short MODULE_ID = 481;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "LOCATION_PRODUCTS_FINDWIFI_DASHBOARD_TTI";
        }
        if (moduleInternalMarkerId == 5980) {
            return "LOCATION_PRODUCTS_MESSENGER_ANDROID_LOCATION_SHARING_CORE_NUX_MIGRATION";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
