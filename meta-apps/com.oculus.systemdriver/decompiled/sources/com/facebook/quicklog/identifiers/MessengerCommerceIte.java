package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MessengerCommerceIte {
    public static final int CLICK_PROFILE = 481628638;
    public static final int DISMISS_PROFILE = 481635250;
    public static final short MODULE_ID = 7349;
    public static final int VIEW_P2M_THREAD = 481638347;
    public static final int VIEW_THREAD_SETTINGS = 481640200;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 4574) {
            return "MESSENGER_COMMERCE_ITE_CLICK_PROFILE";
        }
        if (moduleInternalMarkerId == 11186) {
            return "MESSENGER_COMMERCE_ITE_DISMISS_PROFILE";
        }
        if (moduleInternalMarkerId == 14283) {
            return "MESSENGER_COMMERCE_ITE_VIEW_P2M_THREAD";
        }
        if (moduleInternalMarkerId == 16136) {
            return "MESSENGER_COMMERCE_ITE_VIEW_THREAD_SETTINGS";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
