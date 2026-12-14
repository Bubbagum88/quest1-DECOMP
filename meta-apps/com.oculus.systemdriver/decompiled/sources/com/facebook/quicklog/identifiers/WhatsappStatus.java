package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WhatsappStatus {
    public static final int ADD_STATUS = 453122092;
    public static final short MODULE_ID = 6914;
    public static final int PROFILE_RINGS = 453127077;
    public static final int STATUS_NAVIGATION = 453128091;
    public static final int VIEW_STATUS = 453119185;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3281) {
            return "WHATSAPP_STATUS_VIEW_STATUS";
        }
        if (moduleInternalMarkerId == 6188) {
            return "WHATSAPP_STATUS_ADD_STATUS";
        }
        if (moduleInternalMarkerId == 11173) {
            return "WHATSAPP_STATUS_PROFILE_RINGS";
        }
        if (moduleInternalMarkerId == 12187) {
            return "WHATSAPP_STATUS_STATUS_NAVIGATION";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
