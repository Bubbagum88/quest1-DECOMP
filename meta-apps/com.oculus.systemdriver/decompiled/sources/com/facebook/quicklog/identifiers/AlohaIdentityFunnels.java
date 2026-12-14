package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AlohaIdentityFunnels {
    public static final int ALOHA_ADD_ACCOUNT_FUNNEL_EVENT = 214111404;
    public static final int ALOHA_OOBE_IDENTITY_FUNNEL_EVENT = 214122147;
    public static final short MODULE_ID = 3267;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 5292) {
            return "ALOHA_IDENTITY_FUNNELS_ALOHA_ADD_ACCOUNT_FUNNEL_EVENT";
        }
        if (moduleInternalMarkerId == 16035) {
            return "ALOHA_IDENTITY_FUNNELS_ALOHA_OOBE_IDENTITY_FUNNEL_EVENT";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
