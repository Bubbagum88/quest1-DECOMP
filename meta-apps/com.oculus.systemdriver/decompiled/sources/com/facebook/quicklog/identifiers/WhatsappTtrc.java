package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WhatsappTtrc {
    public static final short MODULE_ID = 10741;
    public static final int STAR_MESSAGE = 703933362;
    public static final int WHATSAPP_TTRC_CHAT_OPEN = 703934026;
    public static final int WHATSAPP_TTRC_CHAT_OPEN_V2 = 703923896;
    public static final int WHATSAPP_TTRC_CHAT_OPEN_V3 = 703926750;
    public static final int WHATSAPP_TTRC_CREATE_APPLICATION = 703926783;
    public static final int WHATSAPP_TTRC_GROUP_INFO = 703930303;
    public static final int WHATSAPP_TTRC_MEDIA_VIEW = 703923716;
    public static final int WHATSAPP_TTRC_MESSAGE_INFO = 703931041;
    public static final int WHATSAPP_TTRC_STARTUP = 703928054;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1540) {
            return "WHATSAPP_TTRC_WHATSAPP_TTRC_MEDIA_VIEW";
        }
        if (moduleInternalMarkerId == 1720) {
            return "WHATSAPP_TTRC_WHATSAPP_TTRC_CHAT_OPEN_V2";
        }
        if (moduleInternalMarkerId == 4574) {
            return "WHATSAPP_TTRC_WHATSAPP_TTRC_CHAT_OPEN_V3";
        }
        if (moduleInternalMarkerId == 4607) {
            return "WHATSAPP_TTRC_WHATSAPP_TTRC_CREATE_APPLICATION";
        }
        if (moduleInternalMarkerId == 5878) {
            return "WHATSAPP_TTRC_WHATSAPP_TTRC_STARTUP";
        }
        if (moduleInternalMarkerId == 8127) {
            return "WHATSAPP_TTRC_WHATSAPP_TTRC_GROUP_INFO";
        }
        if (moduleInternalMarkerId == 8865) {
            return "WHATSAPP_TTRC_WHATSAPP_TTRC_MESSAGE_INFO";
        }
        if (moduleInternalMarkerId == 11186) {
            return "WHATSAPP_TTRC_STAR_MESSAGE";
        }
        if (moduleInternalMarkerId == 11850) {
            return "WHATSAPP_TTRC_WHATSAPP_TTRC_CHAT_OPEN";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
