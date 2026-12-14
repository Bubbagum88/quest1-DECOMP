package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class QuickerExperiment {
    public static final short MODULE_ID = 129;
    public static final int SESSIONED_STORE_INITIALIZE = 8454145;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "QUICKER_EXPERIMENT_SESSIONED_STORE_INITIALIZE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
