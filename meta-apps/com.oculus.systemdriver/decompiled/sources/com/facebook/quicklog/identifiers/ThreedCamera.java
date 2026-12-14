package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class ThreedCamera {
    public static final int EFFECT_FETCH_RENDERING = 411574204;
    public static final int GLB_RENDERING = 411582244;
    public static final short MODULE_ID = 6280;
    public static final int VIEWER_CAMERA_SESSION = 411577330;
    public static final int VIEWER_CREATION = 411573104;
    public static final int VIEWER_E2E = 411571731;
    public static final int VIEWER_LIFECYCLE = 411569498;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3418) {
            return "THREED_CAMERA_VIEWER_LIFECYCLE";
        }
        if (moduleInternalMarkerId == 5651) {
            return "THREED_CAMERA_VIEWER_E2E";
        }
        if (moduleInternalMarkerId == 7024) {
            return "THREED_CAMERA_VIEWER_CREATION";
        }
        if (moduleInternalMarkerId == 8124) {
            return "THREED_CAMERA_EFFECT_FETCH_RENDERING";
        }
        if (moduleInternalMarkerId == 11250) {
            return "THREED_CAMERA_VIEWER_CAMERA_SESSION";
        }
        if (moduleInternalMarkerId == 16164) {
            return "THREED_CAMERA_GLB_RENDERING";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
