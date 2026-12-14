package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class RtcReliability {
    public static final int CALL_SUMMARY_COLD_START_UPLOAD = 144191081;
    public static final int CALL_SUMMARY_END_CALL_UPLOAD = 144180332;
    public static final short MODULE_ID = 2200;
    public static final int RTC_CALL_RELIABILITY = 144192964;
    public static final int RTC_CALL_SUCCESS = 144183130;
    public static final int RTC_HARDWARE_VIDEO_ENCODER_EXCEPTION = 144182659;
    public static final int RTC_HERA_PROCESS_INIT = 144182494;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1132) {
            return "RTC_RELIABILITY_CALL_SUMMARY_END_CALL_UPLOAD";
        }
        if (moduleInternalMarkerId == 3294) {
            return "RTC_RELIABILITY_RTC_HERA_PROCESS_INIT";
        }
        if (moduleInternalMarkerId == 3459) {
            return "RTC_RELIABILITY_RTC_HARDWARE_VIDEO_ENCODER_EXCEPTION";
        }
        if (moduleInternalMarkerId == 3930) {
            return "RTC_RELIABILITY_RTC_CALL_SUCCESS";
        }
        if (moduleInternalMarkerId == 11881) {
            return "RTC_RELIABILITY_CALL_SUMMARY_COLD_START_UPLOAD";
        }
        if (moduleInternalMarkerId == 13764) {
            return "RTC_RELIABILITY_RTC_CALL_RELIABILITY";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
