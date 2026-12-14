package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class PrivacyMobile {
    public static final int MOBILE_CIPP_TEST_EVENT = 159133632;
    public static final short MODULE_ID = 2428;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 12224) {
            return "PRIVACY_MOBILE_MOBILE_CIPP_TEST_EVENT";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
