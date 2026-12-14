package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgImagePipeline {
    public static final int IMAGE_DOWNLOAD = 23396353;
    public static final int IMAGE_RENDER_LATENCY = 23410213;
    public static final int IMAGE_RENDER_LATENCY_EXTENDED = 23399201;
    public static final short MODULE_ID = 357;
    public static final int ON_SCREEN_IMAGE_LOAD_TIME = 23396355;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "IG_IMAGE_PIPELINE_IMAGE_DOWNLOAD";
        }
        if (moduleInternalMarkerId == 3) {
            return "IG_IMAGE_PIPELINE_ON_SCREEN_IMAGE_LOAD_TIME";
        }
        if (moduleInternalMarkerId == 2849) {
            return "IG_IMAGE_PIPELINE_IMAGE_RENDER_LATENCY_EXTENDED";
        }
        if (moduleInternalMarkerId == 13861) {
            return "IG_IMAGE_PIPELINE_IMAGE_RENDER_LATENCY";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
