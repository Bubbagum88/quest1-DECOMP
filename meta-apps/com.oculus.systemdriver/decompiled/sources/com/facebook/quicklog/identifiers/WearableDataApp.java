package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WearableDataApp {
    public static final int BT_PROXY_ENABLED = 200871911;
    public static final short MODULE_ID = 3065;
    public static final int WIFI_DIRECT_CONNECT = 200881979;
    public static final int WIFI_DIRECT_HANDSHAKE = 200873590;
    public static final int WIFI_DIRECT_OPEN_SOCKET_AND_SEND = 200879620;
    public static final int WIFI_DIRECT_START_PEER_DISCOVERY = 200869478;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1638) {
            return "WEARABLE_DATA_APP_WIFI_DIRECT_START_PEER_DISCOVERY";
        }
        if (moduleInternalMarkerId == 4071) {
            return "WEARABLE_DATA_APP_BT_PROXY_ENABLED";
        }
        if (moduleInternalMarkerId == 5750) {
            return "WEARABLE_DATA_APP_WIFI_DIRECT_HANDSHAKE";
        }
        if (moduleInternalMarkerId == 11780) {
            return "WEARABLE_DATA_APP_WIFI_DIRECT_OPEN_SOCKET_AND_SEND";
        }
        if (moduleInternalMarkerId == 14139) {
            return "WEARABLE_DATA_APP_WIFI_DIRECT_CONNECT";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
