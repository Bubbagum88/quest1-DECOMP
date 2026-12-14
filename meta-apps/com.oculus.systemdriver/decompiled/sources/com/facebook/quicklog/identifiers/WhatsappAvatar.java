package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WhatsappAvatar {
    public static final short MODULE_ID = 5404;
    public static final int WHATSAPP_AVATAR_ANDROID = 354170068;
    public static final int WHATSAPP_AVATAR_TEST = 354171467;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 13524) {
            return "WHATSAPP_AVATAR_WHATSAPP_AVATAR_ANDROID";
        }
        if (moduleInternalMarkerId == 14923) {
            return "WHATSAPP_AVATAR_WHATSAPP_AVATAR_TEST";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
