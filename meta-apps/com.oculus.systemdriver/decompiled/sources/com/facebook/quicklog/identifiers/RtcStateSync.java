package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class RtcStateSync {
    public static final short MODULE_ID = 886;
    public static final int UNSUBSCRIBE_REQUEST = 58064898;
    public static final int UPDATE_REQUEST = 58064897;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "RTC_STATE_SYNC_UPDATE_REQUEST";
        }
        if (moduleInternalMarkerId == 2) {
            return "RTC_STATE_SYNC_UNSUBSCRIBE_REQUEST";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
