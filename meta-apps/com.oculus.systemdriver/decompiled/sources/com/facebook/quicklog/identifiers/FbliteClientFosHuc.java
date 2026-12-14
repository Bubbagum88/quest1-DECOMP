package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FbliteClientFosHuc {
    public static final int HTTP_REQUEST_RUNNABLE_INSECURE = 1053174133;
    public static final int HTTP_REQUEST_RUNNABLE_SECURE = 1053170916;
    public static final short MODULE_ID = 16070;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 7396) {
            return "FBLITE_CLIENT_FOS_HUC_HTTP_REQUEST_RUNNABLE_SECURE";
        }
        if (moduleInternalMarkerId == 10613) {
            return "FBLITE_CLIENT_FOS_HUC_HTTP_REQUEST_RUNNABLE_INSECURE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
