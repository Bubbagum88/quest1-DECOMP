package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class ExpressiveReshares {
    public static final short MODULE_ID = 4584;
    public static final int MOOD_FILTER_CONSUMPTION = 300429672;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 12648) {
            return "EXPRESSIVE_RESHARES_MOOD_FILTER_CONSUMPTION";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
