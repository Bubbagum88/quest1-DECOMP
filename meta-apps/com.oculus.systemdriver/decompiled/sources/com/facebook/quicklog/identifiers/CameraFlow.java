package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class CameraFlow {
    public static final int ACTIVITY_CREATE = 2424833;
    public static final short MODULE_ID = 37;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "CAMERA_FLOW_ACTIVITY_CREATE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
