package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AndroidTimeToNetworkOut {
    public static final int ANDROID_TIME_TO_NETWORK_OUT = 24051713;
    public static final short MODULE_ID = 367;
    public static final int SMOLLA_EVENT1_ANDROID = 24051714;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "ANDROID_TIME_TO_NETWORK_OUT_ANDROID_TIME_TO_NETWORK_OUT";
        }
        if (moduleInternalMarkerId == 2) {
            return "ANDROID_TIME_TO_NETWORK_OUT_SMOLLA_EVENT1_ANDROID";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
