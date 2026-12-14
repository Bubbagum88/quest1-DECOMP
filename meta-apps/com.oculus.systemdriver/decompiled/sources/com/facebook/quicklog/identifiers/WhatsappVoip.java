package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WhatsappVoip {
    public static final short MODULE_ID = 11081;
    public static final int WHATSAPP_INCOMING_CALL_SETUP = 726210665;
    public static final int WHATSAPP_OUTGOING_CALL_SETUP = 726210773;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 6249) {
            return "WHATSAPP_VOIP_WHATSAPP_INCOMING_CALL_SETUP";
        }
        if (moduleInternalMarkerId == 6357) {
            return "WHATSAPP_VOIP_WHATSAPP_OUTGOING_CALL_SETUP";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
