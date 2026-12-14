package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class CommunityMessaging {
    public static final int CATEGORY_CREATION = 1072839558;
    public static final int CATEGORY_RENAME = 1072828040;
    public static final int CHANNEL_JOIN_WWW = 1072840099;
    public static final int CM_THREAD_NAV = 1072837703;
    public static final short MODULE_ID = 16370;
    public static final int ONE_TO_ONE_THREAD_NAV = 1072830736;
    public static final int THREAD_NAVIGATION = 1072831237;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3720) {
            return "COMMUNITY_MESSAGING_CATEGORY_RENAME";
        }
        if (moduleInternalMarkerId == 6416) {
            return "COMMUNITY_MESSAGING_ONE_TO_ONE_THREAD_NAV";
        }
        if (moduleInternalMarkerId == 6917) {
            return "COMMUNITY_MESSAGING_THREAD_NAVIGATION";
        }
        if (moduleInternalMarkerId == 13383) {
            return "COMMUNITY_MESSAGING_CM_THREAD_NAV";
        }
        if (moduleInternalMarkerId == 15238) {
            return "COMMUNITY_MESSAGING_CATEGORY_CREATION";
        }
        if (moduleInternalMarkerId == 15779) {
            return "COMMUNITY_MESSAGING_CHANNEL_JOIN_WWW";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
