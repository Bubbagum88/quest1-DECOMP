package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class RtcSignaling {
    public static final int INCOMING = 538655551;
    public static final short MODULE_ID = 8219;
    public static final int OUTGOING = 538654622;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 14238) {
            return "RTC_SIGNALING_OUTGOING";
        }
        if (moduleInternalMarkerId == 15167) {
            return "RTC_SIGNALING_INCOMING";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
