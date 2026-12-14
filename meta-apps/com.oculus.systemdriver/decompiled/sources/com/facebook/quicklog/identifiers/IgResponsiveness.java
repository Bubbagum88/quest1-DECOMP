package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgResponsiveness {
    public static final short MODULE_ID = 877;
    public static final int TOUCH_STALL = 57475073;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "IG_RESPONSIVENESS_TOUCH_STALL";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
