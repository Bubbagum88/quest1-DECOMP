package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class OculusStoreDiscovery {
    public static final int BROWSE = 630655854;
    public static final int LANDING = 630657306;
    public static final short MODULE_ID = 9623;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2926) {
            return "OCULUS_STORE_DISCOVERY_BROWSE";
        }
        if (moduleInternalMarkerId == 4378) {
            return "OCULUS_STORE_DISCOVERY_LANDING";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
