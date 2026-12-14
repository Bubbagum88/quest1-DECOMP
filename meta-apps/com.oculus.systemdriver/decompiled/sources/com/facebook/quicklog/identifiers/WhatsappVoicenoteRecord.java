package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WhatsappVoicenoteRecord {
    public static final short MODULE_ID = 8701;
    public static final int WHATSAPP_VOICENOTE_RECORD = 570228737;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "WHATSAPP_VOICENOTE_RECORD_WHATSAPP_VOICENOTE_RECORD";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
