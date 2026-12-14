package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class LiveComposer {
    public static final int GO_LIVE_FLOW = 44958699;
    public static final short MODULE_ID = 686;
    public static final int SET_PROFANITY_FILTER_MENU = 44963308;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1003) {
            return "LIVE_COMPOSER_GO_LIVE_FLOW";
        }
        if (moduleInternalMarkerId == 5612) {
            return "LIVE_COMPOSER_SET_PROFANITY_FILTER_MENU";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
