package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class ArCommerceCameras {
    public static final int EVENT_FB_DYNAMIC_ADS_FLOW = 81201291;
    public static final int EVENT_IG_AR_ADS_FLOW = 81207509;
    public static final int EVENT_IG_DYNAMIC_ADS_FLOW = 81214649;
    public static final int EVENT_IG_MIX_AND_MATCH_FLOW = 81209280;
    public static final short MODULE_ID = 1239;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2187) {
            return "AR_COMMERCE_CAMERAS_EVENT_FB_DYNAMIC_ADS_FLOW";
        }
        if (moduleInternalMarkerId == 8405) {
            return "AR_COMMERCE_CAMERAS_EVENT_IG_AR_ADS_FLOW";
        }
        if (moduleInternalMarkerId == 10176) {
            return "AR_COMMERCE_CAMERAS_EVENT_IG_MIX_AND_MATCH_FLOW";
        }
        if (moduleInternalMarkerId == 15545) {
            return "AR_COMMERCE_CAMERAS_EVENT_IG_DYNAMIC_ADS_FLOW";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
