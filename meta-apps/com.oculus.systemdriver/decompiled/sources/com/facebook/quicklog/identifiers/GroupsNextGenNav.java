package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class GroupsNextGenNav {
    public static final short MODULE_ID = 10670;
    public static final int NAV_MENU_TTRC = 699271754;
    public static final int NAV_MENU_WWW = 699274672;
    public static final int NEXT_GEN_NAV_SESSION = 699276326;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2634) {
            return "GROUPS_NEXT_GEN_NAV_NAV_MENU_TTRC";
        }
        if (moduleInternalMarkerId == 5552) {
            return "GROUPS_NEXT_GEN_NAV_NAV_MENU_WWW";
        }
        if (moduleInternalMarkerId == 7206) {
            return "GROUPS_NEXT_GEN_NAV_NEXT_GEN_NAV_SESSION";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
