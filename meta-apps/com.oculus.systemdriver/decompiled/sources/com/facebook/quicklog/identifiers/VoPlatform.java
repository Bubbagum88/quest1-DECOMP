package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class VoPlatform {
    public static final short MODULE_ID = 4763;
    public static final int VO_PLATFORM_HEALTH = 312147969;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "VO_PLATFORM_VO_PLATFORM_HEALTH";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
