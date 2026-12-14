package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MessengerBroadcastFlowDeprecated {
    public static final short MODULE_ID = 331;
    public static final int STARTUP_LOAD = 21692417;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "MESSENGER_BROADCAST_FLOW_DEPRECATED_STARTUP_LOAD";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
