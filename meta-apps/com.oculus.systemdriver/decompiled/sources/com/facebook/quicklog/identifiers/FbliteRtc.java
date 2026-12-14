package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FbliteRtc {
    public static final short MODULE_ID = 910;
    public static final int PREPARING_CALL = 59642530;
    public static final int RTC_ACTIVITY_CALL = 59637761;
    public static final int RTC_CALL_END = 59637763;
    public static final int RTC_CALL_RING = 59647728;
    public static final int RTC_CALL_START = 59637762;
    public static final int RTC_MSG_QUEUES_SIZE = 59647136;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "FBLITE_RTC_RTC_ACTIVITY_CALL";
        }
        if (moduleInternalMarkerId == 2) {
            return "FBLITE_RTC_RTC_CALL_START";
        }
        if (moduleInternalMarkerId == 3) {
            return "FBLITE_RTC_RTC_CALL_END";
        }
        if (moduleInternalMarkerId == 4770) {
            return "FBLITE_RTC_PREPARING_CALL";
        }
        if (moduleInternalMarkerId == 9376) {
            return "FBLITE_RTC_RTC_MSG_QUEUES_SIZE";
        }
        if (moduleInternalMarkerId == 9968) {
            return "FBLITE_RTC_RTC_CALL_RING";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
