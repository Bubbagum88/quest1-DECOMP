package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class GamingCoplay {
    public static final int COPLAY_EFFICIENCY_LOGGER = 640490651;
    public static final int COPLAY_FUNNEL = 640496395;
    public static final short MODULE_ID = 9773;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 7323) {
            return "GAMING_COPLAY_COPLAY_EFFICIENCY_LOGGER";
        }
        if (moduleInternalMarkerId == 13067) {
            return "GAMING_COPLAY_COPLAY_FUNNEL";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
