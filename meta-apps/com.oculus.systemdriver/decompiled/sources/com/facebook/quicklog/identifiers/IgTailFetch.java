package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgTailFetch {
    public static final int EXPLORE_POPULAR = 399507460;
    public static final int FEED_TIMELINE = 399507457;
    public static final int IG_PROFILE = 399507458;
    public static final short MODULE_ID = 6096;
    public static final int REELS_VIEWER = 399507459;
    public static final int SHOPPING_HOME = 399519676;
    public static final int SHOPPING_HOME_SUBDESTINATION = 399510823;
    public static final int SHOPPING_SERP = 399508628;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "IG_TAIL_FETCH_FEED_TIMELINE";
        }
        if (moduleInternalMarkerId == 2) {
            return "IG_TAIL_FETCH_IG_PROFILE";
        }
        if (moduleInternalMarkerId == 3) {
            return "IG_TAIL_FETCH_REELS_VIEWER";
        }
        if (moduleInternalMarkerId == 4) {
            return "IG_TAIL_FETCH_EXPLORE_POPULAR";
        }
        if (moduleInternalMarkerId == 1172) {
            return "IG_TAIL_FETCH_SHOPPING_SERP";
        }
        if (moduleInternalMarkerId == 3367) {
            return "IG_TAIL_FETCH_SHOPPING_HOME_SUBDESTINATION";
        }
        if (moduleInternalMarkerId == 12220) {
            return "IG_TAIL_FETCH_SHOPPING_HOME";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
