package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class CameraRoll {
    public static final int CAMERA_ROLL_RELIABILITY_ANDROID = 34537473;
    public static final short MODULE_ID = 527;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "CAMERA_ROLL_CAMERA_ROLL_RELIABILITY_ANDROID";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
