package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WhatsappCommunity {
    public static final short MODULE_ID = 8843;
    public static final int WHATSAPP_COMMUNITY_CAG_OPEN_TIME = 579539986;
    public static final int WHATSAPP_COMMUNITY_HOME_OPEN_TIME = 579544921;
    public static final int WHATSAPP_COMMUNITY_MEMBER_LOADING = 579545668;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 5138) {
            return "WHATSAPP_COMMUNITY_WHATSAPP_COMMUNITY_CAG_OPEN_TIME";
        }
        if (moduleInternalMarkerId == 10073) {
            return "WHATSAPP_COMMUNITY_WHATSAPP_COMMUNITY_HOME_OPEN_TIME";
        }
        if (moduleInternalMarkerId == 10820) {
            return "WHATSAPP_COMMUNITY_WHATSAPP_COMMUNITY_MEMBER_LOADING";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
