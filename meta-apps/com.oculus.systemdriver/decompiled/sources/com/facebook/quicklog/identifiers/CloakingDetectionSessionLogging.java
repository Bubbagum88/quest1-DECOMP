package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class CloakingDetectionSessionLogging {
    public static final int BROWSER_EXTRACTION = 49020929;
    public static final short MODULE_ID = 748;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "CLOAKING_DETECTION_SESSION_LOGGING_BROWSER_EXTRACTION";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
