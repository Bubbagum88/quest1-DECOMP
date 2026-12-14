package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class PlatformSharing {
    public static final short MODULE_ID = 785;
    public static final int PLATFORM_COMPOSER_LAUNCH_PERF = 51445761;
    public static final int PLATFORM_SHARE_DIALOG = 51452317;
    public static final int PLATFORM_SHARE_LAUNCH = 51454183;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "PLATFORM_SHARING_PLATFORM_COMPOSER_LAUNCH_PERF";
        }
        if (moduleInternalMarkerId == 6557) {
            return "PLATFORM_SHARING_PLATFORM_SHARE_DIALOG";
        }
        if (moduleInternalMarkerId == 8423) {
            return "PLATFORM_SHARING_PLATFORM_SHARE_LAUNCH";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
