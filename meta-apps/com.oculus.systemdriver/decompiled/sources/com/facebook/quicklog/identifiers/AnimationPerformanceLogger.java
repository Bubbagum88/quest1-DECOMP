package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AnimationPerformanceLogger {
    public static final int FRAME_DURATION = 16515078;
    public static final short MODULE_ID = 252;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 6) {
            return "ANIMATION_PERFORMANCE_LOGGER_FRAME_DURATION";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
