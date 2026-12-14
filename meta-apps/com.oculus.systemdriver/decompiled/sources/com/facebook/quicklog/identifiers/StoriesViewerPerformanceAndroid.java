package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class StoriesViewerPerformanceAndroid {
    public static final int BUCKET_TRANSITION_TTRC = 39845890;
    public static final int INITIAL_LOAD_TTRC = 39845889;
    public static final int INITIAL_LOAD_TTRC_OTHER = 39855411;
    public static final short MODULE_ID = 608;
    public static final int THREAD_TRANSITION_TTRC = 39845891;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "STORIES_VIEWER_PERFORMANCE_ANDROID_INITIAL_LOAD_TTRC";
        }
        if (moduleInternalMarkerId == 2) {
            return "STORIES_VIEWER_PERFORMANCE_ANDROID_BUCKET_TRANSITION_TTRC";
        }
        if (moduleInternalMarkerId == 3) {
            return "STORIES_VIEWER_PERFORMANCE_ANDROID_THREAD_TRANSITION_TTRC";
        }
        if (moduleInternalMarkerId == 9523) {
            return "STORIES_VIEWER_PERFORMANCE_ANDROID_INITIAL_LOAD_TTRC_OTHER";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
