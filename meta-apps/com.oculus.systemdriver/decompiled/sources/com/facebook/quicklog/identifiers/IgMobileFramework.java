package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgMobileFramework {
    public static final int COROUTINES_IGTV_FETCH_SERIES = 26618813;
    public static final int COROUTINES_IGTV_FETCH_SERIES_MORE_EPISODES = 26619575;
    public static final short MODULE_ID = 406;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 11197) {
            return "IG_MOBILE_FRAMEWORK_COROUTINES_IGTV_FETCH_SERIES";
        }
        if (moduleInternalMarkerId == 11959) {
            return "IG_MOBILE_FRAMEWORK_COROUTINES_IGTV_FETCH_SERIES_MORE_EPISODES";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
