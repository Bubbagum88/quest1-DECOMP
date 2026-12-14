package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class VideoProfiler {
    public static final int ABR_DECISION = 28180481;
    public static final int HTTP_TRANSFER_EVENT = 28180482;
    public static final int MEDIA_CODEC_LIFECYCLE = 28196231;
    public static final short MODULE_ID = 430;
    public static final int VIDEO_PLAYBACK_STATE = 28180483;
    public static final int VIDEO_QUALITIES = 28180484;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "VIDEO_PROFILER_ABR_DECISION";
        }
        if (moduleInternalMarkerId == 2) {
            return "VIDEO_PROFILER_HTTP_TRANSFER_EVENT";
        }
        if (moduleInternalMarkerId == 3) {
            return "VIDEO_PROFILER_VIDEO_PLAYBACK_STATE";
        }
        if (moduleInternalMarkerId == 4) {
            return "VIDEO_PROFILER_VIDEO_QUALITIES";
        }
        if (moduleInternalMarkerId == 15751) {
            return "VIDEO_PROFILER_MEDIA_CODEC_LIFECYCLE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
