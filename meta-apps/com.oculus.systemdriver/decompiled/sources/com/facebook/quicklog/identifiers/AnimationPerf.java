package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AnimationPerf {
    public static final int ANIMATION_HITCH = 38148166;
    public static final int ANIMATION_PLAYING = 38141953;
    public static final short MODULE_ID = 582;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "ANIMATION_PERF_ANIMATION_PLAYING";
        }
        if (moduleInternalMarkerId == 6214) {
            return "ANIMATION_PERF_ANIMATION_HITCH";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
