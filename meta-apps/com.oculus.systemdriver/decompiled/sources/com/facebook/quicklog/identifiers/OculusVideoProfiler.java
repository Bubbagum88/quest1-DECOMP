package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class OculusVideoProfiler {
    public static final int HTTP_TRANSFER_EVENT = 68229102;
    public static final short MODULE_ID = 1041;
    public static final int VIDEO_PLAYBACK_STATE = 68226423;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3447) {
            return "OCULUS_VIDEO_PROFILER_VIDEO_PLAYBACK_STATE";
        }
        if (moduleInternalMarkerId == 6126) {
            return "OCULUS_VIDEO_PROFILER_HTTP_TRANSFER_EVENT";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
