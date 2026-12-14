package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class LiveFeed {
    public static final int CONNECT = 41680898;
    public static final int DISCONNECT = 41680899;
    public static final int IMPORTANT_FEED_STORY_RECEIVE = 41680900;
    public static final short MODULE_ID = 636;
    public static final int REALTIME_PRIVACY_INVALIDATION = 41706867;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2) {
            return "LIVE_FEED_CONNECT";
        }
        if (moduleInternalMarkerId == 3) {
            return "LIVE_FEED_DISCONNECT";
        }
        if (moduleInternalMarkerId == 4) {
            return "LIVE_FEED_IMPORTANT_FEED_STORY_RECEIVE";
        }
        if (moduleInternalMarkerId == 25971) {
            return "LIVE_FEED_REALTIME_PRIVACY_INVALIDATION";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
