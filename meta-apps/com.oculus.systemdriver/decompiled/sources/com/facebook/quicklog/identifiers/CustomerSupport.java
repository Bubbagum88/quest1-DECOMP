package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class CustomerSupport {
    public static final int CLICK_CHAT_BUTTON_SERVER = 719723930;
    public static final int GEN_CHAT_BUTTON = 719726105;
    public static final int LIVE_CHAT_FLOW = 719725544;
    public static final int LIVE_CHAT_FLOW_STEPS = 719720179;
    public static final short MODULE_ID = 10982;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3827) {
            return "CUSTOMER_SUPPORT_LIVE_CHAT_FLOW_STEPS";
        }
        if (moduleInternalMarkerId == 7578) {
            return "CUSTOMER_SUPPORT_CLICK_CHAT_BUTTON_SERVER";
        }
        if (moduleInternalMarkerId == 9192) {
            return "CUSTOMER_SUPPORT_LIVE_CHAT_FLOW";
        }
        if (moduleInternalMarkerId == 9753) {
            return "CUSTOMER_SUPPORT_GEN_CHAT_BUTTON";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
