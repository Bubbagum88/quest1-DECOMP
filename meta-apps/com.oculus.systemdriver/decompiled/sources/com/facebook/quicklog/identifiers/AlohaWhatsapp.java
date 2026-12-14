package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AlohaWhatsapp {
    public static final int ALOHA_WHATSAPP_INCOMING_CALL_LATENCY = 929835373;
    public static final int ALOHA_WHATSAPP_OUTGOING_CALL_LATENCY = 929828883;
    public static final short MODULE_ID = 14188;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 4115) {
            return "ALOHA_WHATSAPP_ALOHA_WHATSAPP_OUTGOING_CALL_LATENCY";
        }
        if (moduleInternalMarkerId == 10605) {
            return "ALOHA_WHATSAPP_ALOHA_WHATSAPP_INCOMING_CALL_LATENCY";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
