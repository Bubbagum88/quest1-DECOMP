package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Prompts {
    public static final int DATA_FETCH = 9633793;
    public static final short MODULE_ID = 147;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "PROMPTS_DATA_FETCH";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
