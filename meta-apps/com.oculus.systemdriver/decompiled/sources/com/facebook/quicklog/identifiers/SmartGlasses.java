package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class SmartGlasses {
    public static final int AIRSHIP_TRANSFER = 884877745;
    public static final int BLE_TRANSPORT_SESSION = 884873236;
    public static final int CONNECTION_SESSION = 884876662;
    public static final int DISCOVERY_SESSION = 884876725;
    public static final short MODULE_ID = 13502;
    public static final int TRANSPORT_SESSION = 884881555;
    public static final int TRANSPORT_SETUP_SESSION = 884878608;
    public static final int WIFI_TRANSPORT_SESSION = 884871162;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 4090) {
            return "SMART_GLASSES_WIFI_TRANSPORT_SESSION";
        }
        if (moduleInternalMarkerId == 6164) {
            return "SMART_GLASSES_BLE_TRANSPORT_SESSION";
        }
        if (moduleInternalMarkerId == 9590) {
            return "SMART_GLASSES_CONNECTION_SESSION";
        }
        if (moduleInternalMarkerId == 9653) {
            return "SMART_GLASSES_DISCOVERY_SESSION";
        }
        if (moduleInternalMarkerId == 10673) {
            return "SMART_GLASSES_AIRSHIP_TRANSFER";
        }
        if (moduleInternalMarkerId == 11536) {
            return "SMART_GLASSES_TRANSPORT_SETUP_SESSION";
        }
        if (moduleInternalMarkerId == 14483) {
            return "SMART_GLASSES_TRANSPORT_SESSION";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
