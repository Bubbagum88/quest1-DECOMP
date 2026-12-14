package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class ArCloudServices {
    public static final int EFFECT_FETCH = 38600708;
    public static final int FETCH = 38600714;
    public static final int FRAME_LOAD = 38600711;
    public static final int FRAME_RENDER = 38600710;
    public static final int MODEL_FETCH = 38600709;
    public static final short MODULE_ID = 589;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 4) {
            return "AR_CLOUD_SERVICES_EFFECT_FETCH";
        }
        if (moduleInternalMarkerId == 5) {
            return "AR_CLOUD_SERVICES_MODEL_FETCH";
        }
        if (moduleInternalMarkerId == 6) {
            return "AR_CLOUD_SERVICES_FRAME_RENDER";
        }
        if (moduleInternalMarkerId == 7) {
            return "AR_CLOUD_SERVICES_FRAME_LOAD";
        }
        if (moduleInternalMarkerId == 10) {
            return "AR_CLOUD_SERVICES_FETCH";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
