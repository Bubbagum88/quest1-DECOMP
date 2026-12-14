package com.facebook.quicklog.identifiers;

import androidx.core.view.MotionEventCompat;

/* loaded from: classes.dex */
public class Reliability {
    public static final int APPSTATELOGGER_WRITE = 21364737;
    public static final int EARLY_ACTIVITY_TRANSITION_LAUNCH = 21364753;
    public static final int EARLY_ACTIVITY_TRANSITION_STOP = 21364754;
    public static final int HOME_TASK_SWITCHER_PRESSED = 21364755;
    public static final int HPROF_DUMPING = 21370350;
    public static final int LONG_STALL_TRACE_ANDROID = 21364741;
    public static final int MEMORY_DUMP_UNEXPECTED_EVENT = 21373413;
    public static final int MEMORY_INFO = 21380805;
    public static final int MEMORY_RED_STATUS_CHANGE = 21371569;
    public static final int MEMORY_TRACE_END = 21380364;
    public static final int MEMORY_TRIM = 21364746;
    public static final short MODULE_ID = 326;
    public static final int NAVIGATION_ANDROID = 21364744;
    public static final int NAVIGATION_SESSION_WITH_MEMORY = 21371299;
    public static final int NAVIGATION_SESSION_WITH_MEMORY___SKIP_LOOM__ = 21367723;
    public static final int NAVIGATION_WITH_LIFECYCLE = 21379434;
    public static final int PERIODIC_MEMORY_INFO = 21364745;
    public static final int PERIODIC_MEMORY_INFO_COMPLETE_SESSION__SAMPLE = 21373284;
    public static final int SCOPED_ATTRIBUTION_AGGREGATED = 21378829;
    public static final int SCOPED_MEMORY = 21370823;
    public static final int SOFT_ERROR = 21364743;
    public static final int SOFT_ERROR_AGGREGATED = 21364751;
    public static final int TTRC_ABSTRACT = 21385285;
    public static final int TTRC_FAILURE = 21364749;
    public static final int TTRC_FAILURE_ANDROID = 21364738;
    public static final int TTRC_LONG_CANCEL = 21364750;
    public static final int TTRC_LONG_CANCEL_ANDROID = 21364739;
    public static final int UI_THREAD_LAG_ANDROID = 21364742;
    public static final int USER_PERCEPTIBLE = 21371317;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "RELIABILITY_APPSTATELOGGER_WRITE";
        }
        if (moduleInternalMarkerId == 2) {
            return "RELIABILITY_TTRC_FAILURE_ANDROID";
        }
        if (moduleInternalMarkerId == 3) {
            return "RELIABILITY_TTRC_LONG_CANCEL_ANDROID";
        }
        switch (moduleInternalMarkerId) {
            case 5:
                return "RELIABILITY_LONG_STALL_TRACE_ANDROID";
            case 6:
                return "RELIABILITY_UI_THREAD_LAG_ANDROID";
            case 7:
                return "RELIABILITY_SOFT_ERROR";
            case 8:
                return "RELIABILITY_NAVIGATION_ANDROID";
            case 9:
                return "RELIABILITY_PERIODIC_MEMORY_INFO";
            case 10:
                return "RELIABILITY_MEMORY_TRIM";
            default:
                switch (moduleInternalMarkerId) {
                    case MotionEventCompat.AXIS_RY /* 13 */:
                        return "RELIABILITY_TTRC_FAILURE";
                    case MotionEventCompat.AXIS_RZ /* 14 */:
                        return "RELIABILITY_TTRC_LONG_CANCEL";
                    case 15:
                        return "RELIABILITY_SOFT_ERROR_AGGREGATED";
                    default:
                        switch (moduleInternalMarkerId) {
                            case MotionEventCompat.AXIS_LTRIGGER /* 17 */:
                                return "RELIABILITY_EARLY_ACTIVITY_TRANSITION_LAUNCH";
                            case 18:
                                return "RELIABILITY_EARLY_ACTIVITY_TRANSITION_STOP";
                            case 19:
                                return "RELIABILITY_HOME_TASK_SWITCHER_PRESSED";
                            default:
                                switch (moduleInternalMarkerId) {
                                    case 2987:
                                        return "RELIABILITY_NAVIGATION_SESSION_WITH_MEMORY___SKIP_LOOM__";
                                    case 5614:
                                        return "RELIABILITY_HPROF_DUMPING";
                                    case 6087:
                                        return "RELIABILITY_SCOPED_MEMORY";
                                    case 6563:
                                        return "RELIABILITY_NAVIGATION_SESSION_WITH_MEMORY";
                                    case 6581:
                                        return "RELIABILITY_USER_PERCEPTIBLE";
                                    case 6833:
                                        return "RELIABILITY_MEMORY_RED_STATUS_CHANGE";
                                    case 8548:
                                        return "RELIABILITY_PERIODIC_MEMORY_INFO_COMPLETE_SESSION__SAMPLE";
                                    case 8677:
                                        return "RELIABILITY_MEMORY_DUMP_UNEXPECTED_EVENT";
                                    case 14093:
                                        return "RELIABILITY_SCOPED_ATTRIBUTION_AGGREGATED";
                                    case 14698:
                                        return "RELIABILITY_NAVIGATION_WITH_LIFECYCLE";
                                    case 15628:
                                        return "RELIABILITY_MEMORY_TRACE_END";
                                    case 16069:
                                        return "RELIABILITY_MEMORY_INFO";
                                    case 20549:
                                        return "RELIABILITY_TTRC_ABSTRACT";
                                    default:
                                        return "UNDEFINED_QPL_EVENT";
                                }
                        }
                }
        }
    }
}
