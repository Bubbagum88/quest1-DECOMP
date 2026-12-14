package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FbliteClientHttp {
    public static final int FBLITE_HTTP_REQUEST_AGGREGATED = 113906560;
    public static final int HTTP_REQUEST = 113904119;
    public static final int HTTP_REQUEST2 = 113906447;
    public static final int IMAGE_HTTP_REQUEST = 113908872;
    public static final short MODULE_ID = 1738;
    public static final int VIDEO_HTTP_REQUEST = 113911431;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2551) {
            return "FBLITE_CLIENT_HTTP_HTTP_REQUEST";
        }
        if (moduleInternalMarkerId == 4879) {
            return "FBLITE_CLIENT_HTTP_HTTP_REQUEST2";
        }
        if (moduleInternalMarkerId == 4992) {
            return "FBLITE_CLIENT_HTTP_FBLITE_HTTP_REQUEST_AGGREGATED";
        }
        if (moduleInternalMarkerId == 7304) {
            return "FBLITE_CLIENT_HTTP_IMAGE_HTTP_REQUEST";
        }
        if (moduleInternalMarkerId == 9863) {
            return "FBLITE_CLIENT_HTTP_VIDEO_HTTP_REQUEST";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
