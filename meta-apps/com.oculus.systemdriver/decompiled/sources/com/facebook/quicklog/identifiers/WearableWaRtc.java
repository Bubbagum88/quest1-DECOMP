package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WearableWaRtc {
    public static final int CALL_END = 728177949;
    public static final int CALL_START = 728179475;
    public static final int INCOMING_NOTIF = 728186792;
    public static final short MODULE_ID = 11111;
    public static final int NETWORK_SWITCH = 728184787;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 7453) {
            return "WEARABLE_WA_RTC_CALL_END";
        }
        if (moduleInternalMarkerId == 8979) {
            return "WEARABLE_WA_RTC_CALL_START";
        }
        if (moduleInternalMarkerId == 14291) {
            return "WEARABLE_WA_RTC_NETWORK_SWITCH";
        }
        if (moduleInternalMarkerId == 16296) {
            return "WEARABLE_WA_RTC_INCOMING_NOTIF";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
