package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Sevmanager {
    public static final int MH_ESCALATION_FEED_CARD = 440284117;
    public static final int MH_SEVS_FEED_CARD = 440278725;
    public static final short MODULE_ID = 6718;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 7877) {
            return "SEVMANAGER_MH_SEVS_FEED_CARD";
        }
        if (moduleInternalMarkerId == 13269) {
            return "SEVMANAGER_MH_ESCALATION_FEED_CARD";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
