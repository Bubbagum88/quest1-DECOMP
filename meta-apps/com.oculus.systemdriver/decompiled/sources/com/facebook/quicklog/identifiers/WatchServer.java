package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WatchServer {
    public static final short MODULE_ID = 13252;
    public static final int UNIFIED_PLAYER = 868488941;
    public static final int WATCH_CHAINING_GRAPHQL = 868485234;
    public static final int WATCH_FEED_GRAPHQL = 868484794;
    public static final int WATCH_TOPIC_FEED_GRAPHQL = 868496102;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1722) {
            return "WATCH_SERVER_WATCH_FEED_GRAPHQL";
        }
        if (moduleInternalMarkerId == 2162) {
            return "WATCH_SERVER_WATCH_CHAINING_GRAPHQL";
        }
        if (moduleInternalMarkerId == 5869) {
            return "WATCH_SERVER_UNIFIED_PLAYER";
        }
        if (moduleInternalMarkerId == 13030) {
            return "WATCH_SERVER_WATCH_TOPIC_FEED_GRAPHQL";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
