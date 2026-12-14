package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class RtcUserJourneyReliability {
    public static final short MODULE_ID = 6332;
    public static final int USER_JOURNEY_AUDIO_TOGGLE_RELIABILITY = 414989809;
    public static final int USER_JOURNEY_CAMERA_SWITCH_RELIABILITY = 414980624;
    public static final int USER_JOURNEY_VIDEO_TOGGLE_RELIABILITY = 414976557;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2605) {
            return "RTC_USER_JOURNEY_RELIABILITY_USER_JOURNEY_VIDEO_TOGGLE_RELIABILITY";
        }
        if (moduleInternalMarkerId == 6672) {
            return "RTC_USER_JOURNEY_RELIABILITY_USER_JOURNEY_CAMERA_SWITCH_RELIABILITY";
        }
        if (moduleInternalMarkerId == 15857) {
            return "RTC_USER_JOURNEY_RELIABILITY_USER_JOURNEY_AUDIO_TOGGLE_RELIABILITY";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
