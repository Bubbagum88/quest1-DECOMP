package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class RpScreensharing {
    public static final short MODULE_ID = 4465;
    public static final int PRESENTER_START_SCREEN_SHARE_EXP_RSYS = 292634520;
    public static final int RSYS_PEER_START_SCREEN_SHARE = 292625399;
    public static final int START_SCREENSHARING = 292629580;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 7159) {
            return "RP_SCREENSHARING_RSYS_PEER_START_SCREEN_SHARE";
        }
        if (moduleInternalMarkerId == 11340) {
            return "RP_SCREENSHARING_START_SCREENSHARING";
        }
        if (moduleInternalMarkerId == 16280) {
            return "RP_SCREENSHARING_PRESENTER_START_SCREEN_SHARE_EXP_RSYS";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
