package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class StreamerGroup {
    public static final int LATEST_VIDEOS_NT = 97593564;
    public static final short MODULE_ID = 1489;
    public static final int STREAMER_FOLLOWERS_JOIN_GROUP_FEED_UNIT_NT = 97592892;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 9788) {
            return "STREAMER_GROUP_STREAMER_FOLLOWERS_JOIN_GROUP_FEED_UNIT_NT";
        }
        if (moduleInternalMarkerId == 10460) {
            return "STREAMER_GROUP_LATEST_VIDEOS_NT";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
