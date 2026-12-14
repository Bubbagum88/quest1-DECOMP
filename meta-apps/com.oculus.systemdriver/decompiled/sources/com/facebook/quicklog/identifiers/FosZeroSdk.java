package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FosZeroSdk {
    public static final int DEFAULT_SDK_FLOW = 866986654;
    public static final short MODULE_ID = 13229;
    public static final int ZERO_BALANCE_DETECTION = 866984261;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 8517) {
            return "FOS_ZERO_SDK_ZERO_BALANCE_DETECTION";
        }
        if (moduleInternalMarkerId == 10910) {
            return "FOS_ZERO_SDK_DEFAULT_SDK_FLOW";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
