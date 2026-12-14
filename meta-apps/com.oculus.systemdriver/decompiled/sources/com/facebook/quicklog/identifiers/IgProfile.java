package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgProfile {
    public static final int DISPLAY_SIMILAR_ACCOUNTS = 23330817;
    public static final short MODULE_ID = 356;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "IG_PROFILE_DISPLAY_SIMILAR_ACCOUNTS";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
