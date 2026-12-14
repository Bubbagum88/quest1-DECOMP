package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Campus {
    public static final int CREATE_CAMPUS_POST_FLOW = 57032033;
    public static final short MODULE_ID = 870;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 15713) {
            return "CAMPUS_CREATE_CAMPUS_POST_FLOW";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
