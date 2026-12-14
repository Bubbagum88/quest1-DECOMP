package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class OculusQplService {
    public static final short MODULE_ID = 9304;
    public static final int TEST_QPL_CLIENT_DEMO = 609750001;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3057) {
            return "OCULUS_QPL_SERVICE_TEST_QPL_CLIENT_DEMO";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
