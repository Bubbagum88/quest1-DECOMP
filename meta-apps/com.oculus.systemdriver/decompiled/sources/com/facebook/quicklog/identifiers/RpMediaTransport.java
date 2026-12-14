package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class RpMediaTransport {
    public static final int BETTER_PATH_SELECTION = 676011160;
    public static final short MODULE_ID = 10315;
    public static final int P2P_CHANNEL = 676006470;
    public static final int PEER_CONNECTION = 676011965;
    public static final int PORT_ALLOCATOR = 676007790;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2630) {
            return "RP_MEDIA_TRANSPORT_P2P_CHANNEL";
        }
        if (moduleInternalMarkerId == 3950) {
            return "RP_MEDIA_TRANSPORT_PORT_ALLOCATOR";
        }
        if (moduleInternalMarkerId == 7320) {
            return "RP_MEDIA_TRANSPORT_BETTER_PATH_SELECTION";
        }
        if (moduleInternalMarkerId == 8125) {
            return "RP_MEDIA_TRANSPORT_PEER_CONNECTION";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
