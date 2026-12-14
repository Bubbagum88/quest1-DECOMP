package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class RtcConnectionQuality {
    public static final int CONNECTION_QUALITY_UPDATE = 778511495;
    public static final short MODULE_ID = 11879;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 9351) {
            return "RTC_CONNECTION_QUALITY_CONNECTION_QUALITY_UPDATE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
