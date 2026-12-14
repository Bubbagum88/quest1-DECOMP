package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class ConditionalWorker {
    public static final int CALL = 2883585;
    public static final short MODULE_ID = 44;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "CONDITIONAL_WORKER_CALL";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
