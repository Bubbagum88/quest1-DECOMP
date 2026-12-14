package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Threadview {
    public static final short MODULE_ID = 460;
    public static final int ROW_GENERATION_THREADVIEW_ANDROID = 30146561;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "THREADVIEW_ROW_GENERATION_THREADVIEW_ANDROID";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
