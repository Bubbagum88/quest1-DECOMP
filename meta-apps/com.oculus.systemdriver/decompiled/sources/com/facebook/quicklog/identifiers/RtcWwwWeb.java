package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class RtcWwwWeb {
    public static final short MODULE_ID = 980;
    public static final int RTC_CLOSE_CHAT = 64232001;
    public static final int RTC_OPEN_CHAT = 64228958;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3678) {
            return "RTC_WWW_WEB_RTC_OPEN_CHAT";
        }
        if (moduleInternalMarkerId == 6721) {
            return "RTC_WWW_WEB_RTC_CLOSE_CHAT";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
