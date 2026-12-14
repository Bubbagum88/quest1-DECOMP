package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WhatsappTtrcLogger {
    public static final short MODULE_ID = 1195;
    public static final int TTRC_FAILURE = 78315522;
    public static final int TTRC_LONG_CANCEL = 78315521;
    public static final int UI_ACTION = 78318969;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "WHATSAPP_TTRC_LOGGER_TTRC_LONG_CANCEL";
        }
        if (moduleInternalMarkerId == 2) {
            return "WHATSAPP_TTRC_LOGGER_TTRC_FAILURE";
        }
        if (moduleInternalMarkerId == 3449) {
            return "WHATSAPP_TTRC_LOGGER_UI_ACTION";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
