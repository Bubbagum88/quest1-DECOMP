package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Example {
    public static final int EVENT_NAME = 233504769;
    public static final short MODULE_ID = 3563;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "EXAMPLE_EVENT_NAME";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
