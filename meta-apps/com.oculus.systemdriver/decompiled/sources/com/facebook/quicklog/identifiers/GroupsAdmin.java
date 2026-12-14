package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class GroupsAdmin {
    public static final int GROUPS_ADMIN_MODULE = 20585629;
    public static final int MEMBER_REQUESTS_TAIL_LOAD = 20578319;
    public static final int MEMBER_SCREENING_INITIAL_TTI = 20578305;
    public static final short MODULE_ID = 314;
    public static final int PRIVACY_CHANGE = 20578321;
    public static final int TOOLS_TTI = 20578306;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "GROUPS_ADMIN_MEMBER_SCREENING_INITIAL_TTI";
        }
        if (moduleInternalMarkerId == 2) {
            return "GROUPS_ADMIN_TOOLS_TTI";
        }
        if (moduleInternalMarkerId == 15) {
            return "GROUPS_ADMIN_MEMBER_REQUESTS_TAIL_LOAD";
        }
        if (moduleInternalMarkerId == 17) {
            return "GROUPS_ADMIN_PRIVACY_CHANGE";
        }
        if (moduleInternalMarkerId == 7325) {
            return "GROUPS_ADMIN_GROUPS_ADMIN_MODULE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
