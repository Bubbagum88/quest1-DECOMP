package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgRtc {
    public static final int CALL_SETUP = 29229058;
    public static final int IG_COWATCH_CONTENT_PICKER = 29238086;
    public static final int IG_LIVE_SWAP_TO_RTC = 29240717;
    public static final int IG_RTC_CALL_STARTUP = 29233791;
    public static final int IG_RTC_NATIVE_LIBS_LOAD = 29239048;
    public static final int IG_SHARE_TO_COWATCH = 29236140;
    public static final int IG_START_BROADCAST = 29241390;
    public static final short MODULE_ID = 446;
    public static final int SIGNALING = 29229057;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "IG_RTC_SIGNALING";
        }
        if (moduleInternalMarkerId == 2) {
            return "IG_RTC_CALL_SETUP";
        }
        if (moduleInternalMarkerId == 4735) {
            return "IG_RTC_IG_RTC_CALL_STARTUP";
        }
        if (moduleInternalMarkerId == 7084) {
            return "IG_RTC_IG_SHARE_TO_COWATCH";
        }
        if (moduleInternalMarkerId == 9030) {
            return "IG_RTC_IG_COWATCH_CONTENT_PICKER";
        }
        if (moduleInternalMarkerId == 9992) {
            return "IG_RTC_IG_RTC_NATIVE_LIBS_LOAD";
        }
        if (moduleInternalMarkerId == 11661) {
            return "IG_RTC_IG_LIVE_SWAP_TO_RTC";
        }
        if (moduleInternalMarkerId == 12334) {
            return "IG_RTC_IG_START_BROADCAST";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
