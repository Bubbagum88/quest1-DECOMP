package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class VideoAdsWatchAndBrowse {
    public static final int ANDROID_SHOWREEL_WATCH_AND_BROWSE_FUNNEL = 33232650;
    public static final int ANDROID_WATCH_AND_BROWSE_FUNNEL = 33240801;
    public static final int ANDROID_WATCH_AND_INSTALL_FUNNEL = 33233557;
    public static final int ANDROID_WATCH_AND_LEADGEN_FUNNEL = 33236307;
    public static final short MODULE_ID = 507;
    public static final int WATCH_AND_BROWSE_LANDING_PAGE_TTI = 33226756;
    public static final int WATCH_AND_BROWSE_RVP_TRANSITION = 33226755;
    public static final int WATCH_AND_BROWSE_TRANSITION = 33226754;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2) {
            return "VIDEO_ADS_WATCH_AND_BROWSE_WATCH_AND_BROWSE_TRANSITION";
        }
        if (moduleInternalMarkerId == 3) {
            return "VIDEO_ADS_WATCH_AND_BROWSE_WATCH_AND_BROWSE_RVP_TRANSITION";
        }
        if (moduleInternalMarkerId == 4) {
            return "VIDEO_ADS_WATCH_AND_BROWSE_WATCH_AND_BROWSE_LANDING_PAGE_TTI";
        }
        if (moduleInternalMarkerId == 5898) {
            return "VIDEO_ADS_WATCH_AND_BROWSE_ANDROID_SHOWREEL_WATCH_AND_BROWSE_FUNNEL";
        }
        if (moduleInternalMarkerId == 6805) {
            return "VIDEO_ADS_WATCH_AND_BROWSE_ANDROID_WATCH_AND_INSTALL_FUNNEL";
        }
        if (moduleInternalMarkerId == 9555) {
            return "VIDEO_ADS_WATCH_AND_BROWSE_ANDROID_WATCH_AND_LEADGEN_FUNNEL";
        }
        if (moduleInternalMarkerId == 14049) {
            return "VIDEO_ADS_WATCH_AND_BROWSE_ANDROID_WATCH_AND_BROWSE_FUNNEL";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
