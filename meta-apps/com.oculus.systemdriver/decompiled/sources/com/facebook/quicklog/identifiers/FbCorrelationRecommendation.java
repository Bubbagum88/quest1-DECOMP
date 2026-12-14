package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FbCorrelationRecommendation {
    public static final int CORRELATION_RECOMMENDATION_REQUEST = 1025247690;
    public static final short MODULE_ID = 15644;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2506) {
            return "FB_CORRELATION_RECOMMENDATION_CORRELATION_RECOMMENDATION_REQUEST";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
