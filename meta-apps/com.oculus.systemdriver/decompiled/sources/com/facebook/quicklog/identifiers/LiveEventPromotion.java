package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class LiveEventPromotion {
    public static final int LIVE_VIDEO_EVENT_PROMOTION = 237963161;
    public static final short MODULE_ID = 3631;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1945) {
            return "LIVE_EVENT_PROMOTION_LIVE_VIDEO_EVENT_PROMOTION";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
