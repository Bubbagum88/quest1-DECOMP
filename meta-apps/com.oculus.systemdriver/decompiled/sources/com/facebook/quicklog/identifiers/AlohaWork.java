package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AlohaWork {
    public static final int ADD_WP_ACCOUNT_TO_DEVICE = 808460177;
    public static final short MODULE_ID = 12336;
    public static final int REMOVE_WP_ACCOUNT_FROM_DEVICE = 808454921;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2825) {
            return "ALOHA_WORK_REMOVE_WP_ACCOUNT_FROM_DEVICE";
        }
        if (moduleInternalMarkerId == 8081) {
            return "ALOHA_WORK_ADD_WP_ACCOUNT_TO_DEVICE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
