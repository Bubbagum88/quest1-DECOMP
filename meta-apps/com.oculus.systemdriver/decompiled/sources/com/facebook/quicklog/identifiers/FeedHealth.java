package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FeedHealth {
    public static final int FEED_UNIT_PRE_RENDER = 45034490;
    public static final int LIKE_REACT_FAILURE = 45023236;
    public static final int LOAD_COMMENTS_FAILURE = 45023234;
    public static final int LOAD_PHOTOS_FEED_FAILURE = 45023235;
    public static final short MODULE_ID = 687;
    public static final int SEND_COMMENT_FAILURE = 45023233;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "FEED_HEALTH_SEND_COMMENT_FAILURE";
        }
        if (moduleInternalMarkerId == 2) {
            return "FEED_HEALTH_LOAD_COMMENTS_FAILURE";
        }
        if (moduleInternalMarkerId == 3) {
            return "FEED_HEALTH_LOAD_PHOTOS_FEED_FAILURE";
        }
        if (moduleInternalMarkerId == 4) {
            return "FEED_HEALTH_LIKE_REACT_FAILURE";
        }
        if (moduleInternalMarkerId == 11258) {
            return "FEED_HEALTH_FEED_UNIT_PRE_RENDER";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
