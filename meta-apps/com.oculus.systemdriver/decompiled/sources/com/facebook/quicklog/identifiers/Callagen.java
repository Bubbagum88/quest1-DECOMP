package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Callagen {
    public static final short MODULE_ID = 1395;
    public static final int RSYS_HARNESS_WAIT_FOR_STATUS = 91436176;
    public static final int WORKER_EXECUTE_ROLE = 91434316;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 11596) {
            return "CALLAGEN_WORKER_EXECUTE_ROLE";
        }
        if (moduleInternalMarkerId == 13456) {
            return "CALLAGEN_RSYS_HARNESS_WAIT_FOR_STATUS";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
