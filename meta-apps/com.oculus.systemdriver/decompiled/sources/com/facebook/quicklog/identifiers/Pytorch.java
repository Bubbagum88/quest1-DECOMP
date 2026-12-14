package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Pytorch {
    public static final int MOBILE_MODULE_FIRST_RUN = 46007369;
    public static final int MOBILE_MODULE_LOAD_STATS = 46016532;
    public static final int MOBILE_MODULE_STATS = 46006274;
    public static final int MOBILE_OPERATOR_STATS = 46006273;
    public static final short MODULE_ID = 702;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "PYTORCH_MOBILE_OPERATOR_STATS";
        }
        if (moduleInternalMarkerId == 2) {
            return "PYTORCH_MOBILE_MODULE_STATS";
        }
        if (moduleInternalMarkerId == 1097) {
            return "PYTORCH_MOBILE_MODULE_FIRST_RUN";
        }
        if (moduleInternalMarkerId == 10260) {
            return "PYTORCH_MOBILE_MODULE_LOAD_STATS";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
