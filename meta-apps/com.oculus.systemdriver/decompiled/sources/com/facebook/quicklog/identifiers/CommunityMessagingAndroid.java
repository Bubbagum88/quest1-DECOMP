package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class CommunityMessagingAndroid {
    public static final int CHANNEL_CREATION = 231287744;
    public static final int CHANNEL_JOIN = 231282673;
    public static final int CM_THREAD_NAV = 231279369;
    public static final int IA_DRAWER_LOAD = 231281612;
    public static final int INBOX_LOAD = 231283107;
    public static final int MEMBER_LIST_LOAD = 231286113;
    public static final int MESSAGE_SEND_EXPERIENCE = 231283540;
    public static final int MESSAGE_SEND_EXPERIENCE_MSYS = 231288954;
    public static final short MODULE_ID = 3529;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2825) {
            return "COMMUNITY_MESSAGING_ANDROID_CM_THREAD_NAV";
        }
        if (moduleInternalMarkerId == 5068) {
            return "COMMUNITY_MESSAGING_ANDROID_IA_DRAWER_LOAD";
        }
        if (moduleInternalMarkerId == 6129) {
            return "COMMUNITY_MESSAGING_ANDROID_CHANNEL_JOIN";
        }
        if (moduleInternalMarkerId == 6563) {
            return "COMMUNITY_MESSAGING_ANDROID_INBOX_LOAD";
        }
        if (moduleInternalMarkerId == 6996) {
            return "COMMUNITY_MESSAGING_ANDROID_MESSAGE_SEND_EXPERIENCE";
        }
        if (moduleInternalMarkerId == 9569) {
            return "COMMUNITY_MESSAGING_ANDROID_MEMBER_LIST_LOAD";
        }
        if (moduleInternalMarkerId == 11200) {
            return "COMMUNITY_MESSAGING_ANDROID_CHANNEL_CREATION";
        }
        if (moduleInternalMarkerId == 12410) {
            return "COMMUNITY_MESSAGING_ANDROID_MESSAGE_SEND_EXPERIENCE_MSYS";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
