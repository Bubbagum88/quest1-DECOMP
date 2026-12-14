package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WhatsappPhoenix {
    public static final int BLOKS_PREFETCH = 578490815;
    public static final int INIT_STATE_MACHINE = 578495668;
    public static final short MODULE_ID = 8827;
    public static final int PHOENIX_FDS_IQ_EXECUTION = 578499140;
    public static final int STATE_EXECUTION = 578493327;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 4543) {
            return "WHATSAPP_PHOENIX_BLOKS_PREFETCH";
        }
        if (moduleInternalMarkerId == 7055) {
            return "WHATSAPP_PHOENIX_STATE_EXECUTION";
        }
        if (moduleInternalMarkerId == 9396) {
            return "WHATSAPP_PHOENIX_INIT_STATE_MACHINE";
        }
        if (moduleInternalMarkerId == 12868) {
            return "WHATSAPP_PHOENIX_PHOENIX_FDS_IQ_EXECUTION";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
