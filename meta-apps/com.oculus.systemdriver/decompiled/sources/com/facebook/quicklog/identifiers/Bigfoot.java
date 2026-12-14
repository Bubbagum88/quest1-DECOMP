package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Bigfoot {
    public static final int INIT_PROVIDERS = 44236801;
    public static final int MEASURE = 44236804;
    public static final short MODULE_ID = 675;
    public static final int REPORT_DATA = 44236802;
    public static final int REQUEST_MEASUREMENT = 44236803;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "BIGFOOT_INIT_PROVIDERS";
        }
        if (moduleInternalMarkerId == 2) {
            return "BIGFOOT_REPORT_DATA";
        }
        if (moduleInternalMarkerId == 3) {
            return "BIGFOOT_REQUEST_MEASUREMENT";
        }
        if (moduleInternalMarkerId == 4) {
            return "BIGFOOT_MEASURE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
