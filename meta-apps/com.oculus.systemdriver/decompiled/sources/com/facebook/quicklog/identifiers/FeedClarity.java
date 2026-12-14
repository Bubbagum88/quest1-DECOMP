package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FeedClarity {
    public static final int CACHED_EDGES_ADDED_TO_POOL = 792927865;
    public static final int CONSUME_BEST_STORY = 792929843;
    public static final int DB_LOAD = 792924610;
    public static final int INSERTED_TO_UI = 792924339;
    public static final short MODULE_ID = 12099;
    public static final int REQUEST_SENT = 792934117;
    public static final int RESPONSE_RECEIVED = 792933309;
    public static final int SEEN = 792925244;
    public static final int SEEN_WRITTEN = 792925894;
    public static final int SESSION_START = 792928525;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 4275) {
            return "FEED_CLARITY_INSERTED_TO_UI";
        }
        if (moduleInternalMarkerId == 4546) {
            return "FEED_CLARITY_DB_LOAD";
        }
        if (moduleInternalMarkerId == 5180) {
            return "FEED_CLARITY_SEEN";
        }
        if (moduleInternalMarkerId == 5830) {
            return "FEED_CLARITY_SEEN_WRITTEN";
        }
        if (moduleInternalMarkerId == 7801) {
            return "FEED_CLARITY_CACHED_EDGES_ADDED_TO_POOL";
        }
        if (moduleInternalMarkerId == 8461) {
            return "FEED_CLARITY_SESSION_START";
        }
        if (moduleInternalMarkerId == 9779) {
            return "FEED_CLARITY_CONSUME_BEST_STORY";
        }
        if (moduleInternalMarkerId == 13245) {
            return "FEED_CLARITY_RESPONSE_RECEIVED";
        }
        if (moduleInternalMarkerId == 14053) {
            return "FEED_CLARITY_REQUEST_SENT";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
