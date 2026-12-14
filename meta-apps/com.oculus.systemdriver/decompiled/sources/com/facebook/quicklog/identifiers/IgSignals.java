package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgSignals {
    public static final short MODULE_ID = 13327;
    public static final int PYTORCH_LOAD = 873398273;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "IG_SIGNALS_PYTORCH_LOAD";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
