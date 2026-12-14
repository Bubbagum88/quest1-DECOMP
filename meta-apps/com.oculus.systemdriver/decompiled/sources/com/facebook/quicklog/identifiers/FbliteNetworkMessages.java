package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FbliteNetworkMessages {
    public static final int FBLITE_NETWORK_PROFILING = 19595267;
    public static final int FBLITE_RTT = 19595268;
    public static final short MODULE_ID = 299;
    public static final int RECEIVE_SERVER_MESSAGE = 19595266;
    public static final int SEND_CLIENT_MESSAGE = 19595265;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "FBLITE_NETWORK_MESSAGES_SEND_CLIENT_MESSAGE";
        }
        if (moduleInternalMarkerId == 2) {
            return "FBLITE_NETWORK_MESSAGES_RECEIVE_SERVER_MESSAGE";
        }
        if (moduleInternalMarkerId == 3) {
            return "FBLITE_NETWORK_MESSAGES_FBLITE_NETWORK_PROFILING";
        }
        if (moduleInternalMarkerId == 4) {
            return "FBLITE_NETWORK_MESSAGES_FBLITE_RTT";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
