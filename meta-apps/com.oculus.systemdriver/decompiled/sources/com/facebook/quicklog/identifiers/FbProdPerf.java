package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FbProdPerf {
    public static final int IMAGE_CONTENT_VISIBILITY_UPDATE_ANDROID = 632626648;
    public static final short MODULE_ID = 9653;
    public static final int TEST = 632632199;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 7640) {
            return "FB_PROD_PERF_IMAGE_CONTENT_VISIBILITY_UPDATE_ANDROID";
        }
        if (moduleInternalMarkerId == 13191) {
            return "FB_PROD_PERF_TEST";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
