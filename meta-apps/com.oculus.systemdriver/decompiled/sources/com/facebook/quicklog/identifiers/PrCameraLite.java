package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class PrCameraLite {
    public static final short MODULE_ID = 461;
    public static final int PR_CAMERA_LITE_BURN = 30212098;
    public static final int PR_CAMERA_LITE_UEG_OPEN = 30212097;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "PR_CAMERA_LITE_PR_CAMERA_LITE_UEG_OPEN";
        }
        if (moduleInternalMarkerId == 2) {
            return "PR_CAMERA_LITE_PR_CAMERA_LITE_BURN";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
