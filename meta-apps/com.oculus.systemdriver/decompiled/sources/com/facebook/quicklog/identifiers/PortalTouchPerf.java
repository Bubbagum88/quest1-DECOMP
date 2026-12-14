package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class PortalTouchPerf {
    public static final short MODULE_ID = 13056;
    public static final int TOUCH_RESPONSIVENESS = 855645182;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 7166) {
            return "PORTAL_TOUCH_PERF_TOUCH_RESPONSIVENESS";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
