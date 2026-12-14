package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgMediaUpload {
    public static final int IGTV = 62652417;
    public static final short MODULE_ID = 956;
    public static final int POST_LIVE_IGTV = 62652418;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "IG_MEDIA_UPLOAD_IGTV";
        }
        if (moduleInternalMarkerId == 2) {
            return "IG_MEDIA_UPLOAD_POST_LIVE_IGTV";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
