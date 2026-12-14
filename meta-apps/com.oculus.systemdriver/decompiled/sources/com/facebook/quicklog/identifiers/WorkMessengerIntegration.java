package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WorkMessengerIntegration {
    public static final int MESSENGER_CONSENT = 890646980;
    public static final int MESSENGER_REMOVE_CONSENT = 890645110;
    public static final int MESSENGER_SHARING_FLOW = 890641965;
    public static final short MODULE_ID = 13590;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 7725) {
            return "WORK_MESSENGER_INTEGRATION_MESSENGER_SHARING_FLOW";
        }
        if (moduleInternalMarkerId == 10870) {
            return "WORK_MESSENGER_INTEGRATION_MESSENGER_REMOVE_CONSENT";
        }
        if (moduleInternalMarkerId == 12740) {
            return "WORK_MESSENGER_INTEGRATION_MESSENGER_CONSENT";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
