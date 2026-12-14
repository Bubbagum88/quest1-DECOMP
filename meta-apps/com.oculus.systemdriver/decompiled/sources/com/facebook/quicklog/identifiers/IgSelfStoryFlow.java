package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgSelfStoryFlow {
    public static final short MODULE_ID = 10310;
    public static final int SELF_STORY_MORE_OPTIONS_USER_FLOW = 675689389;
    public static final int SELF_STORY_VIEWER_LIST_USER_FLOW = 675680290;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 4130) {
            return "IG_SELF_STORY_FLOW_SELF_STORY_VIEWER_LIST_USER_FLOW";
        }
        if (moduleInternalMarkerId == 13229) {
            return "IG_SELF_STORY_FLOW_SELF_STORY_MORE_OPTIONS_USER_FLOW";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
