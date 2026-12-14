package com.facebook.quicklog.identifiers;

import androidx.core.view.MotionEventCompat;

/* loaded from: classes.dex */
public class VideoHome {
    public static final int ARLTW_ENTRY_VIDEO_PLAY_START_ANDROID = 10223632;
    public static final int ARLTW_ENTRY_VIDEO_PLAY_START_IOS = 10223628;
    public static final short MODULE_ID = 156;
    public static final int MUSIC_HOME_TTI = 10223635;
    public static final int NOTIF_HUB_UPDATES_SURFACE_TTRC = 10223636;
    public static final int WATCH_ARLTW_TRANSITION = 10223633;
    public static final int WATCH_DATA_FETCH = 10223634;
    public static final int WATCH_DEEPLINK_STORY_FETCH = 10223638;
    public static final int WATCH_ENTRY_POINT_STORY_FETCH = 10223639;
    public static final int WATCH_INITIAL_LOAD_TTRC = 10236297;
    public static final int WATCH_MINI_PLAYER = 10229969;
    public static final int WATCH_NEXT_VIDEO_TRANSITION_TTRC = 10233178;
    public static final int WATCH_TAB_PAGINATION_TTI = 10223620;
    public static final int WATCH_TAB_TAIL_LOAD_TTI = 10223637;
    public static final int WATCH_TOPIC_FEED_TTI = 10223627;
    public static final int WATCH_TOPIC_FEED_TTRC = 10223630;
    public static final int WATCH_WATCHLIST_AGGREGATION_TTI = 10223623;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 4) {
            return "VIDEO_HOME_WATCH_TAB_PAGINATION_TTI";
        }
        if (moduleInternalMarkerId == 7) {
            return "VIDEO_HOME_WATCH_WATCHLIST_AGGREGATION_TTI";
        }
        if (moduleInternalMarkerId == 14) {
            return "VIDEO_HOME_WATCH_TOPIC_FEED_TTRC";
        }
        if (moduleInternalMarkerId == 6353) {
            return "VIDEO_HOME_WATCH_MINI_PLAYER";
        }
        if (moduleInternalMarkerId == 9562) {
            return "VIDEO_HOME_WATCH_NEXT_VIDEO_TRANSITION_TTRC";
        }
        if (moduleInternalMarkerId == 12681) {
            return "VIDEO_HOME_WATCH_INITIAL_LOAD_TTRC";
        }
        if (moduleInternalMarkerId == 11) {
            return "VIDEO_HOME_WATCH_TOPIC_FEED_TTI";
        }
        if (moduleInternalMarkerId == 12) {
            return "VIDEO_HOME_ARLTW_ENTRY_VIDEO_PLAY_START_IOS";
        }
        switch (moduleInternalMarkerId) {
            case 16:
                return "VIDEO_HOME_ARLTW_ENTRY_VIDEO_PLAY_START_ANDROID";
            case MotionEventCompat.AXIS_LTRIGGER /* 17 */:
                return "VIDEO_HOME_WATCH_ARLTW_TRANSITION";
            case 18:
                return "VIDEO_HOME_WATCH_DATA_FETCH";
            case 19:
                return "VIDEO_HOME_MUSIC_HOME_TTI";
            case 20:
                return "VIDEO_HOME_NOTIF_HUB_UPDATES_SURFACE_TTRC";
            case MotionEventCompat.AXIS_WHEEL /* 21 */:
                return "VIDEO_HOME_WATCH_TAB_TAIL_LOAD_TTI";
            case MotionEventCompat.AXIS_GAS /* 22 */:
                return "VIDEO_HOME_WATCH_DEEPLINK_STORY_FETCH";
            case MotionEventCompat.AXIS_BRAKE /* 23 */:
                return "VIDEO_HOME_WATCH_ENTRY_POINT_STORY_FETCH";
            default:
                return "UNDEFINED_QPL_EVENT";
        }
    }
}
