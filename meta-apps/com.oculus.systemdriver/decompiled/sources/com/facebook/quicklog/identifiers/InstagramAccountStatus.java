package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class InstagramAccountStatus {
    public static final int ACCOUNT_STATUS_FUNNEL = 387849633;
    public static final short MODULE_ID = 5918;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 7585) {
            return "INSTAGRAM_ACCOUNT_STATUS_ACCOUNT_STATUS_FUNNEL";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
