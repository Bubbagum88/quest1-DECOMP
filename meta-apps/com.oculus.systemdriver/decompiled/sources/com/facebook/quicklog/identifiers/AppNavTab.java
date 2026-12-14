package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AppNavTab {
    public static final short MODULE_ID = 7018;
    public static final int USER_OPTIONS_SHEET = 459931649;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "APP_NAV_TAB_USER_OPTIONS_SHEET";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
