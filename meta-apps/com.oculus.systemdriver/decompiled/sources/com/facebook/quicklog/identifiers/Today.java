package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Today {
    public static final short MODULE_ID = 111;
    public static final int TODAY_NOTIFICATIONS_PULL_TO_REFRESH_TTI = 7274503;
    public static final int TODAY_NOTIFICATIONS_TTI = 7274501;
    public static final int TODAY_PULL_TO_REFRESH_TTI = 7274500;
    public static final int TODAY_TAB_OPEN_TTI = 7274499;
    public static final int TODAY_TTI = 7274497;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "TODAY_TODAY_TTI";
        }
        if (moduleInternalMarkerId == 7) {
            return "TODAY_TODAY_NOTIFICATIONS_PULL_TO_REFRESH_TTI";
        }
        if (moduleInternalMarkerId == 3) {
            return "TODAY_TODAY_TAB_OPEN_TTI";
        }
        if (moduleInternalMarkerId == 4) {
            return "TODAY_TODAY_PULL_TO_REFRESH_TTI";
        }
        if (moduleInternalMarkerId == 5) {
            return "TODAY_TODAY_NOTIFICATIONS_TTI";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
