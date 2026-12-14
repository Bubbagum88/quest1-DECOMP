package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WearablesStoriesViewerPerformance {
    public static final int APP_START = 167522817;
    public static final int INITIAL_LOAD_TTRC = 167514875;
    public static final int MEDIA_ZOOM_PERF = 167521484;
    public static final short MODULE_ID = 2556;
    public static final int REACTION_SHEET_SCROLL_PERF = 167525043;
    public static final int SELF_VIEWER_SCROLL_PERF = 167521005;
    public static final int THREAD_TRANSITION_TTRC = 167525674;
    public static final int VIEWER_LIST_SCROLL_PERF = 167512032;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2016) {
            return "WEARABLES_STORIES_VIEWER_PERFORMANCE_VIEWER_LIST_SCROLL_PERF";
        }
        if (moduleInternalMarkerId == 4859) {
            return "WEARABLES_STORIES_VIEWER_PERFORMANCE_INITIAL_LOAD_TTRC";
        }
        if (moduleInternalMarkerId == 10989) {
            return "WEARABLES_STORIES_VIEWER_PERFORMANCE_SELF_VIEWER_SCROLL_PERF";
        }
        if (moduleInternalMarkerId == 11468) {
            return "WEARABLES_STORIES_VIEWER_PERFORMANCE_MEDIA_ZOOM_PERF";
        }
        if (moduleInternalMarkerId == 12801) {
            return "WEARABLES_STORIES_VIEWER_PERFORMANCE_APP_START";
        }
        if (moduleInternalMarkerId == 15027) {
            return "WEARABLES_STORIES_VIEWER_PERFORMANCE_REACTION_SHEET_SCROLL_PERF";
        }
        if (moduleInternalMarkerId == 15658) {
            return "WEARABLES_STORIES_VIEWER_PERFORMANCE_THREAD_TRANSITION_TTRC";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
