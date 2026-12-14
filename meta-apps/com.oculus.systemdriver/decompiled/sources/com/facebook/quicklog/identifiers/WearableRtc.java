package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WearableRtc {
    public static final int CALL_END = 749282563;
    public static final int CALL_START = 749283799;
    public static final int INCOMING_NOTIF = 749281490;
    public static final short MODULE_ID = 11433;
    public static final int NETWORK_SWITCH = 749275503;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2415) {
            return "WEARABLE_RTC_NETWORK_SWITCH";
        }
        if (moduleInternalMarkerId == 8402) {
            return "WEARABLE_RTC_INCOMING_NOTIF";
        }
        if (moduleInternalMarkerId == 9475) {
            return "WEARABLE_RTC_CALL_END";
        }
        if (moduleInternalMarkerId == 10711) {
            return "WEARABLE_RTC_CALL_START";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
