package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MessengerIntegrity {
    public static final int IMPERSONATION_FETCH_SELECTED_USER_EVENT = 30279694;
    public static final int IMPERSONATION_FETCH_USER_EVENT = 30277637;
    public static final short MODULE_ID = 462;
    public static final int TIME_TO_BLOCK_ON_ANDROID_AND_IOS = 30277635;
    public static final int TIME_TO_BLOCK_ON_FACEBOOK_ON_ANDROID_AND_IOS = 30282654;
    public static final int TIME_TO_LOAD_FEEDBACK_TAGS_ANDROID = 30277633;
    public static final int TIME_TO_LOAD_PROACTIVE_WARNING_INFO_ANDROID = 30277634;
    public static final int TIME_TO_RESTRICT_ON_ANDROID_AND_IOS = 30290110;
    public static final int TIME_TO_UNBLOCK_ON_ANDROID_AND_IOS = 30277636;
    public static final int TIME_TO_UNBLOCK_ON_FACEBOOK_ON_ANDROID_AND_IOS = 30289127;
    public static final int TIME_TO_UNRESTRICT_ON_ANDROID_AND_IOS = 30284934;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "MESSENGER_INTEGRITY_TIME_TO_LOAD_FEEDBACK_TAGS_ANDROID";
        }
        if (moduleInternalMarkerId == 2) {
            return "MESSENGER_INTEGRITY_TIME_TO_LOAD_PROACTIVE_WARNING_INFO_ANDROID";
        }
        if (moduleInternalMarkerId == 3) {
            return "MESSENGER_INTEGRITY_TIME_TO_BLOCK_ON_ANDROID_AND_IOS";
        }
        if (moduleInternalMarkerId == 4) {
            return "MESSENGER_INTEGRITY_TIME_TO_UNBLOCK_ON_ANDROID_AND_IOS";
        }
        if (moduleInternalMarkerId == 5) {
            return "MESSENGER_INTEGRITY_IMPERSONATION_FETCH_USER_EVENT";
        }
        if (moduleInternalMarkerId == 2062) {
            return "MESSENGER_INTEGRITY_IMPERSONATION_FETCH_SELECTED_USER_EVENT";
        }
        if (moduleInternalMarkerId == 5022) {
            return "MESSENGER_INTEGRITY_TIME_TO_BLOCK_ON_FACEBOOK_ON_ANDROID_AND_IOS";
        }
        if (moduleInternalMarkerId == 7302) {
            return "MESSENGER_INTEGRITY_TIME_TO_UNRESTRICT_ON_ANDROID_AND_IOS";
        }
        if (moduleInternalMarkerId == 11495) {
            return "MESSENGER_INTEGRITY_TIME_TO_UNBLOCK_ON_FACEBOOK_ON_ANDROID_AND_IOS";
        }
        if (moduleInternalMarkerId == 12478) {
            return "MESSENGER_INTEGRITY_TIME_TO_RESTRICT_ON_ANDROID_AND_IOS";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
