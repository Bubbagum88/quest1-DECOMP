package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class RtcUserJourneyPerformance {
    public static final short MODULE_ID = 7041;
    public static final int USER_JOURNEY_AUDIO_TOGGLE_PERFORMANCE = 461448740;
    public static final int USER_JOURNEY_CAMERA_SWITCH_PERFORMANCE = 461443140;
    public static final int USER_JOURNEY_VIDEO_MUTE_PERFORMANCE = 461453892;
    public static final int USER_JOURNEY_VIDEO_TOGGLE_PERFORMANCE = 461451544;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 4164) {
            return "RTC_USER_JOURNEY_PERFORMANCE_USER_JOURNEY_CAMERA_SWITCH_PERFORMANCE";
        }
        if (moduleInternalMarkerId == 9764) {
            return "RTC_USER_JOURNEY_PERFORMANCE_USER_JOURNEY_AUDIO_TOGGLE_PERFORMANCE";
        }
        if (moduleInternalMarkerId == 12568) {
            return "RTC_USER_JOURNEY_PERFORMANCE_USER_JOURNEY_VIDEO_TOGGLE_PERFORMANCE";
        }
        if (moduleInternalMarkerId == 14916) {
            return "RTC_USER_JOURNEY_PERFORMANCE_USER_JOURNEY_VIDEO_MUTE_PERFORMANCE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
