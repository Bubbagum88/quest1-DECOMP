package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class XrRelocalization {
    public static final short MODULE_ID = 4273;
    public static final int RELOCALIZATION = 280048707;
    public static final int XR_RELOCALIZATION_CLIENT_TTF = 280049876;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 13379) {
            return "XR_RELOCALIZATION_RELOCALIZATION";
        }
        if (moduleInternalMarkerId == 14548) {
            return "XR_RELOCALIZATION_XR_RELOCALIZATION_CLIENT_TTF";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
