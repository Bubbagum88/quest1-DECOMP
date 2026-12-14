package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class RtcBattery {
    public static final short MODULE_ID = 7842;
    public static final int RTC_BATTERY_IN_CALL_PERF = 513945212;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 11900) {
            return "RTC_BATTERY_RTC_BATTERY_IN_CALL_PERF";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
