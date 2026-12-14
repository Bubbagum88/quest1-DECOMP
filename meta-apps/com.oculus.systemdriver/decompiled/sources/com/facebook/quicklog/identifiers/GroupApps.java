package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class GroupApps {
    public static final int GROUPS_APP_FUNNEL = 1010107390;
    public static final short MODULE_ID = 15413;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1022) {
            return "GROUP_APPS_GROUPS_APP_FUNNEL";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
