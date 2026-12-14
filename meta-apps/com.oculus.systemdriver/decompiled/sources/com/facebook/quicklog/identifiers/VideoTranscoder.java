package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class VideoTranscoder {
    public static final short MODULE_ID = 351;
    public static final int VIDEO_TRANSCODING = 23003137;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "VIDEO_TRANSCODER_VIDEO_TRANSCODING";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
