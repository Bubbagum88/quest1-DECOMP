package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MessengerBusinessTab {
    public static final short MODULE_ID = 547;
    public static final int RECOMMENDATION_RENDER = 35848195;
    public static final int THREAD_LIST_RENDER = 35848194;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2) {
            return "MESSENGER_BUSINESS_TAB_THREAD_LIST_RENDER";
        }
        if (moduleInternalMarkerId == 3) {
            return "MESSENGER_BUSINESS_TAB_RECOMMENDATION_RENDER";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
