package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgHomeSurface {
    public static final int ENTER_HOME = 974460948;
    public static final int FEED_REQUEST = 974460658;
    public static final int FLASH_FEED = 974459630;
    public static final int FLASH_FEED_VEND = 974460364;
    public static final int LIKER_LIST_SEARCH = 974475670;
    public static final short MODULE_ID = 14869;
    public static final int SCROLL_TO_TOP = 974475790;
    public static final int SHIMMER_OUTCOME = 974462634;
    public static final int STORIES_MEDIA_REQUEST = 974456648;
    public static final int STORIES_TRAY_REQUEST = 974456048;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1264) {
            return "IG_HOME_SURFACE_STORIES_TRAY_REQUEST";
        }
        if (moduleInternalMarkerId == 1864) {
            return "IG_HOME_SURFACE_STORIES_MEDIA_REQUEST";
        }
        if (moduleInternalMarkerId == 4846) {
            return "IG_HOME_SURFACE_FLASH_FEED";
        }
        if (moduleInternalMarkerId == 5580) {
            return "IG_HOME_SURFACE_FLASH_FEED_VEND";
        }
        if (moduleInternalMarkerId == 5874) {
            return "IG_HOME_SURFACE_FEED_REQUEST";
        }
        if (moduleInternalMarkerId == 6164) {
            return "IG_HOME_SURFACE_ENTER_HOME";
        }
        if (moduleInternalMarkerId == 7850) {
            return "IG_HOME_SURFACE_SHIMMER_OUTCOME";
        }
        if (moduleInternalMarkerId == 20886) {
            return "IG_HOME_SURFACE_LIKER_LIST_SEARCH";
        }
        if (moduleInternalMarkerId == 21006) {
            return "IG_HOME_SURFACE_SCROLL_TO_TOP";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
