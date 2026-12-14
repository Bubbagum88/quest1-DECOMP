package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class OfflineExperimentUniverse {
    public static final int COMPUTE_ALLOCATION_FOR_EXPERIMENT = 956046563;
    public static final int COMPUTE_GROUP_FROM_ALLOCATION = 956048408;
    public static final short MODULE_ID = 14588;
    public static final int SPLIT_AVAILABLE_ALLOCATION = 956043910;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 4742) {
            return "OFFLINE_EXPERIMENT_UNIVERSE_SPLIT_AVAILABLE_ALLOCATION";
        }
        if (moduleInternalMarkerId == 7395) {
            return "OFFLINE_EXPERIMENT_UNIVERSE_COMPUTE_ALLOCATION_FOR_EXPERIMENT";
        }
        if (moduleInternalMarkerId == 9240) {
            return "OFFLINE_EXPERIMENT_UNIVERSE_COMPUTE_GROUP_FROM_ALLOCATION";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
