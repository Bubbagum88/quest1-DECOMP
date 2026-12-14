package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WwwGraphql {
    public static final short MODULE_ID = 3670;
    public static final int WWW_GRAPHQL_EXECUTION = 240519392;
    public static final int WWW_REELS_AGGREGATION = 240519712;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2272) {
            return "WWW_GRAPHQL_WWW_GRAPHQL_EXECUTION";
        }
        if (moduleInternalMarkerId == 2592) {
            return "WWW_GRAPHQL_WWW_REELS_AGGREGATION";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
