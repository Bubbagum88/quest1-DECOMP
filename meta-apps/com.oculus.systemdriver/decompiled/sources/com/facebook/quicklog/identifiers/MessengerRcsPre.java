package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MessengerRcsPre {
    public static final short MODULE_ID = 2309;
    public static final int RCS_MESSAGE_TRANSPORT_SEND = 151333068;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 10444) {
            return "MESSENGER_RCS_PRE_RCS_MESSAGE_TRANSPORT_SEND";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
