package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class RpMiniview {
    public static final int ENTER_MINIVIEW = 745018068;
    public static final int EXIT_MINIVIEW = 745022102;
    public static final short MODULE_ID = 11368;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 4820) {
            return "RP_MINIVIEW_ENTER_MINIVIEW";
        }
        if (moduleInternalMarkerId == 8854) {
            return "RP_MINIVIEW_EXIT_MINIVIEW";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
