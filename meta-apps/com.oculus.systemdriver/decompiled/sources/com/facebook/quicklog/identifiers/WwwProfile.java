package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WwwProfile {
    public static final int FB_PROFILE_DATA_FETCH_QUERY = 26479217;
    public static final int FB_TIMELINE_FEED_UNITS_CONNECTION_QUERY = 26486837;
    public static final short MODULE_ID = 404;
    public static final int TIMELINE_PROFILE_FEED_UNITS_PAGINATING_QUERY = 26478975;
    public static final int USER_TIMELINE_QUERY = 26491892;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2431) {
            return "WWW_PROFILE_TIMELINE_PROFILE_FEED_UNITS_PAGINATING_QUERY";
        }
        if (moduleInternalMarkerId == 2673) {
            return "WWW_PROFILE_FB_PROFILE_DATA_FETCH_QUERY";
        }
        if (moduleInternalMarkerId == 10293) {
            return "WWW_PROFILE_FB_TIMELINE_FEED_UNITS_CONNECTION_QUERY";
        }
        if (moduleInternalMarkerId == 15348) {
            return "WWW_PROFILE_USER_TIMELINE_QUERY";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
