package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MediaViewerAndroid {
    public static final int MEDIA_VIEWER_STARTUP_TIME = 872953662;
    public static final short MODULE_ID = 13320;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 14142) {
            return "MEDIA_VIEWER_ANDROID_MEDIA_VIEWER_STARTUP_TIME";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
