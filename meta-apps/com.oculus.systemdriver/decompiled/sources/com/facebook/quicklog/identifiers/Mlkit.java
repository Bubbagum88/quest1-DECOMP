package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Mlkit {
    public static final int MLKIT_BATCH_PREDICTION = 22872070;
    public static final int MLKIT_CLIENT_EVALUATOR_INIT = 22872067;
    public static final int MLKIT_FEATURE_EXTRACTION = 22872069;
    public static final int MLKIT_OPERATIONS_QUEUE_RUN = 22872066;
    public static final int MLKIT_PREDICTION = 22872065;
    public static final short MODULE_ID = 349;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "MLKIT_MLKIT_PREDICTION";
        }
        if (moduleInternalMarkerId == 2) {
            return "MLKIT_MLKIT_OPERATIONS_QUEUE_RUN";
        }
        if (moduleInternalMarkerId == 3) {
            return "MLKIT_MLKIT_CLIENT_EVALUATOR_INIT";
        }
        if (moduleInternalMarkerId == 5) {
            return "MLKIT_MLKIT_FEATURE_EXTRACTION";
        }
        if (moduleInternalMarkerId == 6) {
            return "MLKIT_MLKIT_BATCH_PREDICTION";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
