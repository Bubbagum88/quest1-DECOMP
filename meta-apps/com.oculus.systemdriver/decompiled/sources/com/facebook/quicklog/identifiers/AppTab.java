package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AppTab {
    public static final int LOAD_TAB_TAB = 3932161;
    public static final int LOAD_TAB_TAB_NO_ANIM = 3932162;
    public static final short MODULE_ID = 60;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "APP_TAB_LOAD_TAB_TAB";
        }
        if (moduleInternalMarkerId == 2) {
            return "APP_TAB_LOAD_TAB_TAB_NO_ANIM";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
