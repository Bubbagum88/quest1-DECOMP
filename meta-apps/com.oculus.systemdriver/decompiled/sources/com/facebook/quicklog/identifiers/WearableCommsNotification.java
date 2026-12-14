package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WearableCommsNotification {
    public static final int CALL_ACCEPTED = 287388117;
    public static final int CALL_DENIED = 287389058;
    public static final int CALL_MISSED = 287384881;
    public static final short MODULE_ID = 4385;
    public static final int RTC_CLIENT_NOTIFICATION_PING_RENDERING = 287385467;
    public static final int RTC_SERVICE_PUSH_DELIVERY = 287377747;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2387) {
            return "WEARABLE_COMMS_NOTIFICATION_RTC_SERVICE_PUSH_DELIVERY";
        }
        if (moduleInternalMarkerId == 9521) {
            return "WEARABLE_COMMS_NOTIFICATION_CALL_MISSED";
        }
        if (moduleInternalMarkerId == 10107) {
            return "WEARABLE_COMMS_NOTIFICATION_RTC_CLIENT_NOTIFICATION_PING_RENDERING";
        }
        if (moduleInternalMarkerId == 12757) {
            return "WEARABLE_COMMS_NOTIFICATION_CALL_ACCEPTED";
        }
        if (moduleInternalMarkerId == 13698) {
            return "WEARABLE_COMMS_NOTIFICATION_CALL_DENIED";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
