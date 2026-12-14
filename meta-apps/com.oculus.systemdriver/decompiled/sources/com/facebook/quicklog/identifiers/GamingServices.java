package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class GamingServices {
    public static final int GAMING_LOGIN_CLOUD_TTRC = 58276983;
    public static final int GAMING_LOGIN_TTRC = 58261505;
    public static final short MODULE_ID = 889;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "GAMING_SERVICES_GAMING_LOGIN_TTRC";
        }
        if (moduleInternalMarkerId == 15479) {
            return "GAMING_SERVICES_GAMING_LOGIN_CLOUD_TTRC";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
