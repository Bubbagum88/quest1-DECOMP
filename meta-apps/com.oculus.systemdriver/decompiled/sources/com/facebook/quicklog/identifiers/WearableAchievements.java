package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WearableAchievements {
    public static final int ACHIEVEMENTS_DETAILS_LOADING = 693312840;
    public static final int ACHIEVEMENTS_IMAGE_DOWNLOAD = 693319511;
    public static final int ACHIEVEMENTS_MENU_LOADING = 693306643;
    public static final short MODULE_ID = 10579;
    public static final int WEARABLE_ACHIEVEMENTS_DOWNLOAD_DEFINITIONS = 693307426;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1299) {
            return "WEARABLE_ACHIEVEMENTS_ACHIEVEMENTS_MENU_LOADING";
        }
        if (moduleInternalMarkerId == 2082) {
            return "WEARABLE_ACHIEVEMENTS_WEARABLE_ACHIEVEMENTS_DOWNLOAD_DEFINITIONS";
        }
        if (moduleInternalMarkerId == 7496) {
            return "WEARABLE_ACHIEVEMENTS_ACHIEVEMENTS_DETAILS_LOADING";
        }
        if (moduleInternalMarkerId == 14167) {
            return "WEARABLE_ACHIEVEMENTS_ACHIEVEMENTS_IMAGE_DOWNLOAD";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
