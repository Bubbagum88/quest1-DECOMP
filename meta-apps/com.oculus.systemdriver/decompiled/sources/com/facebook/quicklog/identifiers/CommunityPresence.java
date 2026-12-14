package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class CommunityPresence {
    public static final int MANAGE_COMMUNITY_SCHEDULED_POSTS_CP_ENTITY_TAB_ERRORS = 759370686;
    public static final short MODULE_ID = 11587;
    public static final int PRESENCE_GROUP_SHOWN_IN_GROUPS_TAB = 759373195;
    public static final int PRESENCE_GROUP_URL_REDIRECTED_VIA_CONTROLLER = 759367619;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1987) {
            return "COMMUNITY_PRESENCE_PRESENCE_GROUP_URL_REDIRECTED_VIA_CONTROLLER";
        }
        if (moduleInternalMarkerId == 5054) {
            return "COMMUNITY_PRESENCE_MANAGE_COMMUNITY_SCHEDULED_POSTS_CP_ENTITY_TAB_ERRORS";
        }
        if (moduleInternalMarkerId == 7563) {
            return "COMMUNITY_PRESENCE_PRESENCE_GROUP_SHOWN_IN_GROUPS_TAB";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
