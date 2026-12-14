package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgAndroidReelsPerformance {
    public static final int CLIPS_VIEWER_TRANSITION = 749803224;
    public static final int FRAGMENT_LIFECYCLE = 749809434;
    public static final int GRID_LOAD = 749807122;
    public static final short MODULE_ID = 11441;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 5848) {
            return "IG_ANDROID_REELS_PERFORMANCE_CLIPS_VIEWER_TRANSITION";
        }
        if (moduleInternalMarkerId == 9746) {
            return "IG_ANDROID_REELS_PERFORMANCE_GRID_LOAD";
        }
        if (moduleInternalMarkerId == 12058) {
            return "IG_ANDROID_REELS_PERFORMANCE_FRAGMENT_LIFECYCLE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
