package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Compphoto {
    public static final int CAMERA_FRAME_RENDER_TIME_MS_AVG = 60030978;
    public static final short MODULE_ID = 916;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2) {
            return "COMPPHOTO_CAMERA_FRAME_RENDER_TIME_MS_AVG";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
