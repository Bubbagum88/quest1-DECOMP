package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class PrivacyActivityLogTti {
    public static final int ACTIVITY_LOG_FAIL = 22675458;
    public static final int ACTIVITY_LOG_SUCCESS = 22675457;
    public static final int LOAD_CATEGORY_STORIES = 22675460;
    public static final int LOAD_CATEGORY_STORIES_RN = 22675461;
    public static final short MODULE_ID = 346;
    public static final int PRIVACY_ACTIVITY_LOG_TTI = 22675459;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "PRIVACY_ACTIVITY_LOG_TTI_ACTIVITY_LOG_SUCCESS";
        }
        if (moduleInternalMarkerId == 2) {
            return "PRIVACY_ACTIVITY_LOG_TTI_ACTIVITY_LOG_FAIL";
        }
        if (moduleInternalMarkerId == 3) {
            return "PRIVACY_ACTIVITY_LOG_TTI_PRIVACY_ACTIVITY_LOG_TTI";
        }
        if (moduleInternalMarkerId == 4) {
            return "PRIVACY_ACTIVITY_LOG_TTI_LOAD_CATEGORY_STORIES";
        }
        if (moduleInternalMarkerId == 5) {
            return "PRIVACY_ACTIVITY_LOG_TTI_LOAD_CATEGORY_STORIES_RN";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
