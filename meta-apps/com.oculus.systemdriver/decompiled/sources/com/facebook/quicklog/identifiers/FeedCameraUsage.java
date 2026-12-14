package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FeedCameraUsage {
    public static final short MODULE_ID = 835;
    public static final int STITCH = 54722561;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "FEED_CAMERA_USAGE_STITCH";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
