package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class PortalWorkplaceLive {
    public static final int GO_LIVE = 970724764;
    public static final int HOME_SCREEN_LOAD = 970726044;
    public static final short MODULE_ID = 14812;
    public static final int PERF_APP_COLD_START = 970733423;
    public static final int PERF_APP_HOT_START = 970726018;
    public static final int PERF_APP_WARM_START = 970720887;
    public static final int SEARCH_SCREEN_LOAD = 970735229;
    public static final int VIDEO_LOAD = 970729220;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1655) {
            return "PORTAL_WORKPLACE_LIVE_PERF_APP_WARM_START";
        }
        if (moduleInternalMarkerId == 5532) {
            return "PORTAL_WORKPLACE_LIVE_GO_LIVE";
        }
        if (moduleInternalMarkerId == 6786) {
            return "PORTAL_WORKPLACE_LIVE_PERF_APP_HOT_START";
        }
        if (moduleInternalMarkerId == 6812) {
            return "PORTAL_WORKPLACE_LIVE_HOME_SCREEN_LOAD";
        }
        if (moduleInternalMarkerId == 9988) {
            return "PORTAL_WORKPLACE_LIVE_VIDEO_LOAD";
        }
        if (moduleInternalMarkerId == 14191) {
            return "PORTAL_WORKPLACE_LIVE_PERF_APP_COLD_START";
        }
        if (moduleInternalMarkerId == 15997) {
            return "PORTAL_WORKPLACE_LIVE_SEARCH_SCREEN_LOAD";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
