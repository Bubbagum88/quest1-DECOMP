package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Kototoro {
    public static final int FETCH_FEED = 25231361;
    public static final int KOTOTORO_COLD_START = 25231362;
    public static final int KOTOTORO_FEED_DOWNLOAD_FIRST_TIME = 25231368;
    public static final int KOTOTORO_FEED_VIDEO_DOWNLOAD = 25231363;
    public static final int KOTOTORO_HOT_START = 25231367;
    public static final int KOTOTORO_LOGIN_PERFORMANCE = 25231372;
    public static final int KOTOTORO_WARM_START = 25231366;
    public static final short MODULE_ID = 385;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "FEED";
        }
        if (moduleInternalMarkerId == 2) {
            return "KOTOTORO_KOTOTORO_COLD_START";
        }
        if (moduleInternalMarkerId == 3) {
            return "KOTOTORO_KOTOTORO_FEED_VIDEO_DOWNLOAD";
        }
        if (moduleInternalMarkerId == 6) {
            return "KOTOTORO_KOTOTORO_WARM_START";
        }
        if (moduleInternalMarkerId == 7) {
            return "KOTOTORO_KOTOTORO_HOT_START";
        }
        if (moduleInternalMarkerId == 8) {
            return "KOTOTORO_KOTOTORO_FEED_DOWNLOAD_FIRST_TIME";
        }
        if (moduleInternalMarkerId == 12) {
            return "KOTOTORO_KOTOTORO_LOGIN_PERFORMANCE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
