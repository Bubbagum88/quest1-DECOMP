package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AdsWaist {
    public static final short MODULE_ID = 6605;
    public static final int RANK_BASED_EXPLANATIONS_LOAD = 432869830;
    public static final int RANK_BASED_EXPLANATIONS_RENDER = 432878369;
    public static final int WAIST30_SHADOW_LOG = 432881237;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 4550) {
            return "Load ad explanations (server)";
        }
        if (moduleInternalMarkerId == 13089) {
            return "Render ad explanations (client)";
        }
        if (moduleInternalMarkerId == 15957) {
            return "ADS_WAIST_WAIST30_SHADOW_LOG";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
