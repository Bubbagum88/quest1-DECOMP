package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class PortalFramePerf {
    public static final short MODULE_ID = 7293;
    public static final int PORTAL_ANIMATION_PERF = 477960662;
    public static final int PORTAL_SCROLL_PERF = 477958428;
    public static final int PORTAL_TRANSITION_PERF = 477964835;
    public static final int PORTA_TRANSITION_PERF = 477969403;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 4380) {
            return "PORTAL_FRAME_PERF_PORTAL_SCROLL_PERF";
        }
        if (moduleInternalMarkerId == 6614) {
            return "PORTAL_FRAME_PERF_PORTAL_ANIMATION_PERF";
        }
        if (moduleInternalMarkerId == 10787) {
            return "PORTAL_FRAME_PERF_PORTAL_TRANSITION_PERF";
        }
        if (moduleInternalMarkerId == 15355) {
            return "PORTAL_FRAME_PERF_PORTA_TRANSITION_PERF";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
