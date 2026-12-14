package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgXplatBandwidthPipeline {
    public static final short MODULE_ID = 2062;
    public static final int UPLOAD_BANDWIDTH_LOGGER = 135141519;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 6287) {
            return "IG_XPLAT_BANDWIDTH_PIPELINE_UPLOAD_BANDWIDTH_LOGGER";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
