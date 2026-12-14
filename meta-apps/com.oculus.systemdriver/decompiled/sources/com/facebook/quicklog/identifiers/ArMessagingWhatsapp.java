package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class ArMessagingWhatsapp {
    public static final int LOAD_THREAD = 787946120;
    public static final int LOGOUT = 787951174;
    public static final short MODULE_ID = 12023;
    public static final int MSYS_CREATE_MAILBOX = 787941990;
    public static final int SEND_TEXT_MESSAGE = 787953889;
    public static final int SEND_VOICE_MESSAGE = 787949677;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2662) {
            return "AR_MESSAGING_WHATSAPP_MSYS_CREATE_MAILBOX";
        }
        if (moduleInternalMarkerId == 6792) {
            return "AR_MESSAGING_WHATSAPP_LOAD_THREAD";
        }
        if (moduleInternalMarkerId == 10349) {
            return "AR_MESSAGING_WHATSAPP_SEND_VOICE_MESSAGE";
        }
        if (moduleInternalMarkerId == 11846) {
            return "AR_MESSAGING_WHATSAPP_LOGOUT";
        }
        if (moduleInternalMarkerId == 14561) {
            return "AR_MESSAGING_WHATSAPP_SEND_TEXT_MESSAGE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
