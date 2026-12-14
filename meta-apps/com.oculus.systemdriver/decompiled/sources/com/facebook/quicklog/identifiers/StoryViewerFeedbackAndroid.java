package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class StoryViewerFeedbackAndroid {
    public static final int COMPOSER_OPEN_TTI = 764425194;
    public static final int CONTEXTUAL_REPLIES_TTI = 764425103;
    public static final short MODULE_ID = 11664;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 13199) {
            return "STORY_VIEWER_FEEDBACK_ANDROID_CONTEXTUAL_REPLIES_TTI";
        }
        if (moduleInternalMarkerId == 13290) {
            return "STORY_VIEWER_FEEDBACK_ANDROID_COMPOSER_OPEN_TTI";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
