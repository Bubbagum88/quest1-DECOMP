package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class ForegroundService {
    public static final short MODULE_ID = 423;
    public static final int START_FOREGROUND_SERVICE = 27721729;
    public static final int WEBRTC_IN_CALL_NOTIFICATION_SERVICE = 27721730;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "FOREGROUND_SERVICE_START_FOREGROUND_SERVICE";
        }
        if (moduleInternalMarkerId == 2) {
            return "FOREGROUND_SERVICE_WEBRTC_IN_CALL_NOTIFICATION_SERVICE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
