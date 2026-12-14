package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MessengerSearch {
    public static final short MODULE_ID = 479;
    public static final int NULL_STATE_RENDER = 31391745;
    public static final int NULL_STATE_RENDER_ANDROID = 31391746;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "MESSENGER_SEARCH_NULL_STATE_RENDER";
        }
        if (moduleInternalMarkerId == 2) {
            return "MESSENGER_SEARCH_NULL_STATE_RENDER_ANDROID";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
