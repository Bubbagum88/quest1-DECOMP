package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class LiveComments {
    public static final int COMMENT_CREATE = 81337181;
    public static final int COMMENT_CREATE_SUBSCRIPTION = 81332218;
    public static final int COMMENT_RENDER = 81340564;
    public static final int COMMENT_SUBSCRIBE = 81340756;
    public static final short MODULE_ID = 1241;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2042) {
            return "LIVE_COMMENTS_COMMENT_CREATE_SUBSCRIPTION";
        }
        if (moduleInternalMarkerId == 7005) {
            return "LIVE_COMMENTS_COMMENT_CREATE";
        }
        if (moduleInternalMarkerId == 10388) {
            return "LIVE_COMMENTS_COMMENT_RENDER";
        }
        if (moduleInternalMarkerId == 10580) {
            return "LIVE_COMMENTS_COMMENT_SUBSCRIBE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
