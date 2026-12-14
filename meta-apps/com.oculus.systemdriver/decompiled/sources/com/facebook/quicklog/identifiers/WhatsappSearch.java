package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WhatsappSearch {
    public static final short MODULE_ID = 14143;
    public static final int WHATSAPP_GLOBAL_SEARCH = 926875649;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "WHATSAPP_SEARCH_WHATSAPP_GLOBAL_SEARCH";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
