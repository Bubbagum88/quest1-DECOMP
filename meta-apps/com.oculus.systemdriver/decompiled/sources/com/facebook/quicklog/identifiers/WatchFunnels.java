package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WatchFunnels {
    public static final int LIVE_DESTINATION_TOPIC_FEED = 998444964;
    public static final short MODULE_ID = 15235;
    public static final int MUSIC_HOME = 998454305;
    public static final int VIDEO_HOME_PLAYLIST_AGGREGATION = 998445703;
    public static final int VIDEO_HOME_UPDATES_SURFACE = 998447306;
    public static final int WATCH_FEED = 998440961;
    public static final int WATCH_SEE_ALL = 998448082;
    public static final int WATCH_TOPIC_FEED = 998453488;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "WATCH_FUNNELS_WATCH_FEED";
        }
        if (moduleInternalMarkerId == 4004) {
            return "WATCH_FUNNELS_LIVE_DESTINATION_TOPIC_FEED";
        }
        if (moduleInternalMarkerId == 4743) {
            return "WATCH_FUNNELS_VIDEO_HOME_PLAYLIST_AGGREGATION";
        }
        if (moduleInternalMarkerId == 6346) {
            return "WATCH_FUNNELS_VIDEO_HOME_UPDATES_SURFACE";
        }
        if (moduleInternalMarkerId == 7122) {
            return "WATCH_FUNNELS_WATCH_SEE_ALL";
        }
        if (moduleInternalMarkerId == 12528) {
            return "WATCH_FUNNELS_WATCH_TOPIC_FEED";
        }
        if (moduleInternalMarkerId == 13345) {
            return "WATCH_FUNNELS_MUSIC_HOME";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
