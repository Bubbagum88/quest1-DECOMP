package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Looper {
    public static final int FEATURE_GROUP_EXTRACTION = 57081860;
    public static final int FEATURE_REFRESH = 57081859;
    public static final int INDIVIDUAL_FEATURE_EXTRACTION = 57081861;
    public static final short MODULE_ID = 871;
    public static final int NN_INDIVIDUAL_INFERENCE = 57098169;
    public static final int NN_MODEL_INIT = 57088895;
    public static final int NN_VOLTRON_LOAD = 57093166;
    public static final int PREDICTION = 57081858;
    public static final int PREDICTION_SESSION_INIT = 57081857;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "LOOPER_PREDICTION_SESSION_INIT";
        }
        if (moduleInternalMarkerId == 2) {
            return "LOOPER_PREDICTION";
        }
        if (moduleInternalMarkerId == 3) {
            return "LOOPER_FEATURE_REFRESH";
        }
        if (moduleInternalMarkerId == 4) {
            return "LOOPER_FEATURE_GROUP_EXTRACTION";
        }
        if (moduleInternalMarkerId == 5) {
            return "LOOPER_INDIVIDUAL_FEATURE_EXTRACTION";
        }
        if (moduleInternalMarkerId == 7039) {
            return "LOOPER_NN_MODEL_INIT";
        }
        if (moduleInternalMarkerId == 11310) {
            return "LOOPER_NN_VOLTRON_LOAD";
        }
        if (moduleInternalMarkerId == 16313) {
            return "LOOPER_NN_INDIVIDUAL_INFERENCE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
