package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class VideoAggregation {
    public static final short MODULE_ID = 3733;
    public static final int VIDEO_PLAYBACK_LOCAGG_ANDROID = 244656198;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 10310) {
            return "VIDEO_AGGREGATION_VIDEO_PLAYBACK_LOCAGG_ANDROID";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
