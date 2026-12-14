package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class RtcManagedMobileErrors {
    public static final int CONNECTION_SERVICE_ERROR = 659041148;
    public static final int GENERIC_ERROR = 659044095;
    public static final short MODULE_ID = 10056;
    public static final int NOTIFICATION_ERROR = 659035145;
    public static final int SIGNALING_ERROR = 659041254;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 5129) {
            return "RTC_MANAGED_MOBILE_ERRORS_NOTIFICATION_ERROR";
        }
        if (moduleInternalMarkerId == 11132) {
            return "RTC_MANAGED_MOBILE_ERRORS_CONNECTION_SERVICE_ERROR";
        }
        if (moduleInternalMarkerId == 11238) {
            return "RTC_MANAGED_MOBILE_ERRORS_SIGNALING_ERROR";
        }
        if (moduleInternalMarkerId == 14079) {
            return "RTC_MANAGED_MOBILE_ERRORS_GENERIC_ERROR";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
