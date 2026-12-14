package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class RpCamera {
    public static final int CAMERA_OFF = 803405826;
    public static final int CAMERA_ON = 803405825;
    public static final short MODULE_ID = 12259;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "RP_CAMERA_CAMERA_ON";
        }
        if (moduleInternalMarkerId == 2) {
            return "RP_CAMERA_CAMERA_OFF";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
