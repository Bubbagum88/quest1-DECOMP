package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class InteractiveMedia {
    public static final int CARD_FOCUSED_VISIBLE_EVENT = 900281134;
    public static final int FEED_UNIT_USER_FLOW = 900276267;
    public static final int IMAGE_DOWNLOAD_EVENT = 900271649;
    public static final short MODULE_ID = 13737;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3617) {
            return "INTERACTIVE_MEDIA_IMAGE_DOWNLOAD_EVENT";
        }
        if (moduleInternalMarkerId == 8235) {
            return "INTERACTIVE_MEDIA_FEED_UNIT_USER_FLOW";
        }
        if (moduleInternalMarkerId == 13102) {
            return "INTERACTIVE_MEDIA_CARD_FOCUSED_VISIBLE_EVENT";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
