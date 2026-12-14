package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class StoriesInFeedAndroid {
    public static final short MODULE_ID = 11526;
    public static final int STORIES_IN_FEED_UNIT_INIT = 755381567;
    public static final int STORIES_IN_FEED_UNIT_TTRC = 755378975;
    public static final int STORY_MEDIA_LOADED = 755373794;
    public static final int STORY_PLAYBACK_INIT = 755379730;
    public static final int THREAD_TRANSITION_TTRC = 755382886;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 5858) {
            return "STORIES_IN_FEED_ANDROID_STORY_MEDIA_LOADED";
        }
        if (moduleInternalMarkerId == 11039) {
            return "STORIES_IN_FEED_ANDROID_STORIES_IN_FEED_UNIT_TTRC";
        }
        if (moduleInternalMarkerId == 11794) {
            return "STORIES_IN_FEED_ANDROID_STORY_PLAYBACK_INIT";
        }
        if (moduleInternalMarkerId == 13631) {
            return "STORIES_IN_FEED_ANDROID_STORIES_IN_FEED_UNIT_INIT";
        }
        if (moduleInternalMarkerId == 14950) {
            return "STORIES_IN_FEED_ANDROID_THREAD_TRANSITION_TTRC";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
