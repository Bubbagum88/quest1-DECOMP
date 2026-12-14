package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class RpAudioResilience {
    public static final int AUDIO_DUPLICATION = 536355404;
    public static final int AUDIO_DUPLICATION_ACTIVE = 536359138;
    public static final int AUDIO_INBAND_FEC = 536358367;
    public static final int AUDIO_PAYLOAD_TYPE_RED = 536359150;
    public static final short MODULE_ID = 8184;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 8780) {
            return "RP_AUDIO_RESILIENCE_AUDIO_DUPLICATION";
        }
        if (moduleInternalMarkerId == 11743) {
            return "RP_AUDIO_RESILIENCE_AUDIO_INBAND_FEC";
        }
        if (moduleInternalMarkerId == 12514) {
            return "RP_AUDIO_RESILIENCE_AUDIO_DUPLICATION_ACTIVE";
        }
        if (moduleInternalMarkerId == 12526) {
            return "RP_AUDIO_RESILIENCE_AUDIO_PAYLOAD_TYPE_RED";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
