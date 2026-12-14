package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class InstagramCommunityActorFeedback {
    public static final int BLOKS_FEEDBACK_FUNNEL = 1024858397;
    public static final short MODULE_ID = 15638;
    public static final int WWW_FEEDBACK_FUNNEL = 1024862700;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 6429) {
            return "INSTAGRAM_COMMUNITY_ACTOR_FEEDBACK_BLOKS_FEEDBACK_FUNNEL";
        }
        if (moduleInternalMarkerId == 10732) {
            return "INSTAGRAM_COMMUNITY_ACTOR_FEEDBACK_WWW_FEEDBACK_FUNNEL";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
