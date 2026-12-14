package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Frames {
    public static final int FRAME_ASSET_DOWNLOAD = 7471106;
    public static final short MODULE_ID = 114;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2) {
            return "FRAMES_FRAME_ASSET_DOWNLOAD";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
