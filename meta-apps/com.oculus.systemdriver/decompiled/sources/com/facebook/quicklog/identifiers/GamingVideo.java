package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class GamingVideo {
    public static final int ENGAGE_WITH_LIVE_GAMING_VIDEO_FLOW = 1007563652;
    public static final short MODULE_ID = 15374;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 13188) {
            return "GAMING_VIDEO_ENGAGE_WITH_LIVE_GAMING_VIDEO_FLOW";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
