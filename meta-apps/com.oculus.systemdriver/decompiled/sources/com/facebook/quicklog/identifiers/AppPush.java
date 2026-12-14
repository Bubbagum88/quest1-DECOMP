package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AppPush {
    public static final int APP_PUSH = 877009262;
    public static final short MODULE_ID = 13382;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 6510) {
            return "APP_PUSH_APP_PUSH";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
