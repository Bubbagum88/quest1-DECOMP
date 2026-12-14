package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MobileconfigService {
    public static final int GET_API = 645036435;
    public static final short MODULE_ID = 9842;
    public static final int SUBSCRIBE_API = 645021198;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 15886) {
            return "MOBILECONFIG_SERVICE_SUBSCRIBE_API";
        }
        if (moduleInternalMarkerId == 31123) {
            return "MOBILECONFIG_SERVICE_GET_API";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
