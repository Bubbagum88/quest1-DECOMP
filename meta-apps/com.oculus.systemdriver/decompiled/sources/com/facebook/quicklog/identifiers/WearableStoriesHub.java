package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WearableStoriesHub {
    public static final int APP_START = 456723562;
    public static final int APP_START_AND_STORIES_LOAD = 456731891;
    public static final short MODULE_ID = 6969;
    public static final int STORIES_VIEWER_TRANSITION_TTRC = 456727430;
    public static final int STORIES_VIEWER_TTRC = 456732551;
    public static final int STORY_DELETION = 456731755;
    public static final int STORY_DELETION_AND_LOAD_TIME = 456726299;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3178) {
            return "WEARABLE_STORIES_HUB_APP_START";
        }
        if (moduleInternalMarkerId == 5915) {
            return "WEARABLE_STORIES_HUB_STORY_DELETION_AND_LOAD_TIME";
        }
        if (moduleInternalMarkerId == 7046) {
            return "WEARABLE_STORIES_HUB_STORIES_VIEWER_TRANSITION_TTRC";
        }
        if (moduleInternalMarkerId == 11371) {
            return "WEARABLE_STORIES_HUB_STORY_DELETION";
        }
        if (moduleInternalMarkerId == 11507) {
            return "WEARABLE_STORIES_HUB_APP_START_AND_STORIES_LOAD";
        }
        if (moduleInternalMarkerId == 12167) {
            return "WEARABLE_STORIES_HUB_STORIES_VIEWER_TTRC";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
