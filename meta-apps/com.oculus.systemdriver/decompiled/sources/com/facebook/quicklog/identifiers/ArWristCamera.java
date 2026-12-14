package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class ArWristCamera {
    public static final int APP_START = 900802900;
    public static final short MODULE_ID = 13745;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 10580) {
            return "AR_WRIST_CAMERA_APP_START";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
