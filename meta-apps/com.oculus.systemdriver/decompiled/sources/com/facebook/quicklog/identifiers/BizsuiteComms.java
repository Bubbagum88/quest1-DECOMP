package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class BizsuiteComms {
    public static final int ACTIVITY_ANDROID_TTRC = 512496902;
    public static final int ANDROID_PREFETCH_LATENCY = 512503624;
    public static final int ANDROID_PUSH_RENDERING = 512501310;
    public static final int BADGING_ANDROID_ANALYTICS = 512495351;
    public static final int BIZAPP_ANDROID_PUSH_LANDING_SUCCESS = 512499584;
    public static final int JEWEL_ANDROID_LANDING = 512499352;
    public static final short MODULE_ID = 7820;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3831) {
            return "BIZSUITE_COMMS_BADGING_ANDROID_ANALYTICS";
        }
        if (moduleInternalMarkerId == 5382) {
            return "BIZSUITE_COMMS_ACTIVITY_ANDROID_TTRC";
        }
        if (moduleInternalMarkerId == 7832) {
            return "BIZSUITE_COMMS_JEWEL_ANDROID_LANDING";
        }
        if (moduleInternalMarkerId == 8064) {
            return "BIZSUITE_COMMS_BIZAPP_ANDROID_PUSH_LANDING_SUCCESS";
        }
        if (moduleInternalMarkerId == 9790) {
            return "BIZSUITE_COMMS_ANDROID_PUSH_RENDERING";
        }
        if (moduleInternalMarkerId == 12104) {
            return "BIZSUITE_COMMS_ANDROID_PREFETCH_LATENCY";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
