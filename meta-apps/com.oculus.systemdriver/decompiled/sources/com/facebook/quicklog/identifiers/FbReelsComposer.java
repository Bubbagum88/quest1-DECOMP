package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FbReelsComposer {
    public static final short MODULE_ID = 12797;
    public static final int REELS_COMPOSER_GALLERY_INITIAL_LOAD = 838678825;
    public static final int REELS_COMPOSER_LANDING_PAGE_TTI = 838666238;
    public static final int REELS_COMPOSER_LANDING_TTRC = 838678200;
    public static final int REELS_COMPOSER_LANDING_TTRC_V3 = 838678157;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2046) {
            return "FB_REELS_COMPOSER_REELS_COMPOSER_LANDING_PAGE_TTI";
        }
        if (moduleInternalMarkerId == 13965) {
            return "FB_REELS_COMPOSER_REELS_COMPOSER_LANDING_TTRC_V3";
        }
        if (moduleInternalMarkerId == 14008) {
            return "FB_REELS_COMPOSER_REELS_COMPOSER_LANDING_TTRC";
        }
        if (moduleInternalMarkerId == 14633) {
            return "FB_REELS_COMPOSER_REELS_COMPOSER_GALLERY_INITIAL_LOAD";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
