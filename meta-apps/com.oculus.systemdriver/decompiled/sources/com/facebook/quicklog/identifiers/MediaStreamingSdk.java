package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MediaStreamingSdk {
    public static final int BROADCAST = 157031995;
    public static final int LATENCY = 157028475;
    public static final short MODULE_ID = 2396;
    public static final int PAUSE = 157039238;
    public static final int POST_BROADCAST = 157026585;
    public static final int PRE_BROADCAST = 157039081;
    public static final int RESUME = 157026845;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2329) {
            return "MEDIA_STREAMING_SDK_POST_BROADCAST";
        }
        if (moduleInternalMarkerId == 2589) {
            return "MEDIA_STREAMING_SDK_RESUME";
        }
        if (moduleInternalMarkerId == 4219) {
            return "MEDIA_STREAMING_SDK_LATENCY";
        }
        if (moduleInternalMarkerId == 7739) {
            return "MEDIA_STREAMING_SDK_BROADCAST";
        }
        if (moduleInternalMarkerId == 14825) {
            return "MEDIA_STREAMING_SDK_PRE_BROADCAST";
        }
        if (moduleInternalMarkerId == 14982) {
            return "MEDIA_STREAMING_SDK_PAUSE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
