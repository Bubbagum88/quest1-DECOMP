package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class ZeroBalanceMeasurement {
    public static final int FBLITE_ZERO_BALANCE_DETECTION = 56164354;
    public static final int FBLITE_ZERO_BALANCE_FIX = 56164353;
    public static final int FBLITE_ZERO_TIMEOUT_DETECTION = 56189915;
    public static final int FBLITE_ZERO_TIMEOUT_RETRY_DETECTION = 56176131;
    public static final short MODULE_ID = 857;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "ZERO_BALANCE_MEASUREMENT_FBLITE_ZERO_BALANCE_FIX";
        }
        if (moduleInternalMarkerId == 2) {
            return "ZERO_BALANCE_MEASUREMENT_FBLITE_ZERO_BALANCE_DETECTION";
        }
        if (moduleInternalMarkerId == 11779) {
            return "ZERO_BALANCE_MEASUREMENT_FBLITE_ZERO_TIMEOUT_RETRY_DETECTION";
        }
        if (moduleInternalMarkerId == 25563) {
            return "ZERO_BALANCE_MEASUREMENT_FBLITE_ZERO_TIMEOUT_DETECTION";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
