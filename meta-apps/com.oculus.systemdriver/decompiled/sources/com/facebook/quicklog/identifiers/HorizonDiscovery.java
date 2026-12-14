package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class HorizonDiscovery {
    public static final short MODULE_ID = 11841;
    public static final int PUI_PLAY_INTENT_LOAD = 776011777;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "HORIZON_DISCOVERY_PUI_PLAY_INTENT_LOAD";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
