package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FriendFinder {
    public static final int FRIEND_FINDER_ADD_FRIENDS_TTI_MARKER = 4128769;
    public static final short MODULE_ID = 63;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "FRIEND_FINDER_FRIEND_FINDER_ADD_FRIENDS_TTI_MARKER";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
