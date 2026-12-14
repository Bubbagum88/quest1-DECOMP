package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FeedLiteStateMachine {
    public static final int ERROR = 448859464;
    public static final int FEED_UNITS_RETURNED = 448858942;
    public static final int FEED_UNITS_RETURNED_PARTIAL = 448866712;
    public static final int HEAD_LOAD = 448860172;
    public static final int INVALIDATE_SCREEN = 448869555;
    public static final short MODULE_ID = 6849;
    public static final int TAIL_LOAD = 448863379;
    public static final int TEAR_DOWN = 448869765;
    public static final int WARM_START = 448862623;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2878) {
            return "FEED_LITE_STATE_MACHINE_FEED_UNITS_RETURNED";
        }
        if (moduleInternalMarkerId == 3400) {
            return "FEED_LITE_STATE_MACHINE_ERROR";
        }
        if (moduleInternalMarkerId == 4108) {
            return "FEED_LITE_STATE_MACHINE_HEAD_LOAD";
        }
        if (moduleInternalMarkerId == 6559) {
            return "FEED_LITE_STATE_MACHINE_WARM_START";
        }
        if (moduleInternalMarkerId == 7315) {
            return "FEED_LITE_STATE_MACHINE_TAIL_LOAD";
        }
        if (moduleInternalMarkerId == 10648) {
            return "FEED_LITE_STATE_MACHINE_FEED_UNITS_RETURNED_PARTIAL";
        }
        if (moduleInternalMarkerId == 13491) {
            return "FEED_LITE_STATE_MACHINE_INVALIDATE_SCREEN";
        }
        if (moduleInternalMarkerId == 13701) {
            return "FEED_LITE_STATE_MACHINE_TEAR_DOWN";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
