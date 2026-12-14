package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgVideoPipeline {
    public static final short MODULE_ID = 941;
    public static final int PREFETCH = 61669377;
    public static final int REPORT_VIDEO_BLACKSCREEN_TIME = 61673387;
    public static final int VIDEO_BLACKSCREEN_DETECTED = 61683940;
    public static final int VIDEO_RENDER_LATENCY = 61680819;
    public static final int WARMUP = 61669378;
    public static final int WARMUP_EFFICIENCY = 61680824;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "IG_VIDEO_PIPELINE_PREFETCH";
        }
        if (moduleInternalMarkerId == 2) {
            return "IG_VIDEO_PIPELINE_WARMUP";
        }
        if (moduleInternalMarkerId == 4011) {
            return "IG_VIDEO_PIPELINE_REPORT_VIDEO_BLACKSCREEN_TIME";
        }
        if (moduleInternalMarkerId == 11443) {
            return "IG_VIDEO_PIPELINE_VIDEO_RENDER_LATENCY";
        }
        if (moduleInternalMarkerId == 11448) {
            return "IG_VIDEO_PIPELINE_WARMUP_EFFICIENCY";
        }
        if (moduleInternalMarkerId == 14564) {
            return "IG_VIDEO_PIPELINE_VIDEO_BLACKSCREEN_DETECTED";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
