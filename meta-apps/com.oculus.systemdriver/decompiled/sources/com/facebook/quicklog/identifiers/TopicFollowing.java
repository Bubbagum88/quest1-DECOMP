package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class TopicFollowing {
    public static final short MODULE_ID = 214;
    public static final int TOPIC_STORIES_TTI = 14024705;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "TOPIC_FOLLOWING_TOPIC_STORIES_TTI";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
