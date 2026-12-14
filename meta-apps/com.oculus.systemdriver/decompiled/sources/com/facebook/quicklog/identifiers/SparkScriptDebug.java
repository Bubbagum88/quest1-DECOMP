package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class SparkScriptDebug {
    public static final int DEBUG_SESSION_STARTS = 607207244;
    public static final int DISABLE = 607202246;
    public static final int ENABLE = 607194102;
    public static final short MODULE_ID = 9265;
    public static final int PAUSE = 607196450;
    public static final int REMOVE_BREAKPOINT = 607200026;
    public static final int RESUME = 607206801;
    public static final int SET_BREAKPOINT = 607195668;
    public static final int SET_BREAKPOINT_ACTIVE = 607205760;
    public static final int SET_BREAKPOINT_BY_URL = 607201218;
    public static final int SET_INSTRUMENTATION_BREAKPOINT = 607205624;
    public static final int SET_PAUSE_ON_EXCEPTION = 607195659;
    public static final int STEP_INTO = 607195775;
    public static final int STEP_OUT = 607198079;
    public static final int STEP_OVER = 607195735;

    public static String getMarkerName(int moduleInternalMarkerId) {
        switch (moduleInternalMarkerId) {
            case 3062:
                return "SPARK_SCRIPT_DEBUG_ENABLE";
            case 4619:
                return "SPARK_SCRIPT_DEBUG_SET_PAUSE_ON_EXCEPTION";
            case 4628:
                return "SPARK_SCRIPT_DEBUG_SET_BREAKPOINT";
            case 4695:
                return "SPARK_SCRIPT_DEBUG_STEP_OVER";
            case 4735:
                return "SPARK_SCRIPT_DEBUG_STEP_INTO";
            case 5410:
                return "SPARK_SCRIPT_DEBUG_PAUSE";
            case 7039:
                return "SPARK_SCRIPT_DEBUG_STEP_OUT";
            case 8986:
                return "SPARK_SCRIPT_DEBUG_REMOVE_BREAKPOINT";
            case 10178:
                return "SPARK_SCRIPT_DEBUG_SET_BREAKPOINT_BY_URL";
            case 11206:
                return "SPARK_SCRIPT_DEBUG_DISABLE";
            case 14584:
                return "SPARK_SCRIPT_DEBUG_SET_INSTRUMENTATION_BREAKPOINT";
            case 14720:
                return "SPARK_SCRIPT_DEBUG_SET_BREAKPOINT_ACTIVE";
            case 15761:
                return "SPARK_SCRIPT_DEBUG_RESUME";
            case 16204:
                return "SPARK_SCRIPT_DEBUG_DEBUG_SESSION_STARTS";
            default:
                return "UNDEFINED_QPL_EVENT";
        }
    }
}
