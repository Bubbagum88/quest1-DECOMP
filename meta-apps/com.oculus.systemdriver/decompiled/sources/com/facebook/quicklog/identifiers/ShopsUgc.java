package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class ShopsUgc {
    public static final int CLICK_PRODUCER_REQUEST_ACTION = 437658521;
    public static final int LOAD_CPDP_MEDIA = 437650848;
    public static final short MODULE_ID = 6678;
    public static final int SCREEN_TTRC = 437651720;
    public static final int SEE_ALL_MEDIAS = 437653777;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1440) {
            return "SHOPS_UGC_LOAD_CPDP_MEDIA";
        }
        if (moduleInternalMarkerId == 2312) {
            return "SHOPS_UGC_SCREEN_TTRC";
        }
        if (moduleInternalMarkerId == 4369) {
            return "SHOPS_UGC_SEE_ALL_MEDIAS";
        }
        if (moduleInternalMarkerId == 9113) {
            return "SHOPS_UGC_CLICK_PRODUCER_REQUEST_ACTION";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
