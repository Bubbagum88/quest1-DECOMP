package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FbliteAds {
    public static final int FBLITE_ADS_SPONSORED_VIDEOS_V2_FUNNEL = 144444239;
    public static final int FBLITE_ADS_WATCH_AND_BROWSE = 144449155;
    public static final int FBLITE_ADS_WATCH_AND_INSTALL = 144448062;
    public static final int FBLITE_ADS_WATCH_AND_MESSAGE = 144443202;
    public static final short MODULE_ID = 2204;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1858) {
            return "FBLITE_ADS_FBLITE_ADS_WATCH_AND_MESSAGE";
        }
        if (moduleInternalMarkerId == 2895) {
            return "FBLITE_ADS_FBLITE_ADS_SPONSORED_VIDEOS_V2_FUNNEL";
        }
        if (moduleInternalMarkerId == 6718) {
            return "FBLITE_ADS_FBLITE_ADS_WATCH_AND_INSTALL";
        }
        if (moduleInternalMarkerId == 7811) {
            return "FBLITE_ADS_FBLITE_ADS_WATCH_AND_BROWSE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
