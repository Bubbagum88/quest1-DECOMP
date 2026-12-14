package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Tigon {
    public static final int BENCHMARK_ITERATION = 17956868;
    public static final int BENCHMARK_RUN = 17956866;
    public static final int INIT = 17971040;
    public static final short MODULE_ID = 274;
    public static final int PRE_REQUEST_SEND_CALL = 17956867;
    public static final int REQUEST_CONDENSED = 17963437;
    public static final int REQUEST_CONDENSED_AGGREGATED = 17972517;
    public static final int REQUEST_E2E = 17967012;
    public static final int REQUEST_EXECUTION = 17956869;
    public static final int REQUEST_EXECUTION_AGGREGATED = 17961302;
    public static final int REQUEST_SUMMARY = 17967706;
    public static final int TIGON_PERFORMANCE = 17967228;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2) {
            return "TIGON_BENCHMARK_RUN";
        }
        if (moduleInternalMarkerId == 3) {
            return "TIGON_PRE_REQUEST_SEND_CALL";
        }
        if (moduleInternalMarkerId == 4) {
            return "TIGON_BENCHMARK_ITERATION";
        }
        if (moduleInternalMarkerId == 5) {
            return "TIGON_REQUEST_EXECUTION";
        }
        if (moduleInternalMarkerId == 4438) {
            return "TIGON_REQUEST_EXECUTION_AGGREGATED";
        }
        if (moduleInternalMarkerId == 6573) {
            return "TIGON_REQUEST_CONDENSED";
        }
        if (moduleInternalMarkerId == 10148) {
            return "TIGON_REQUEST_E2E";
        }
        if (moduleInternalMarkerId == 10364) {
            return "TIGON_TIGON_PERFORMANCE";
        }
        if (moduleInternalMarkerId == 10842) {
            return "TIGON_REQUEST_SUMMARY";
        }
        if (moduleInternalMarkerId == 14176) {
            return "TIGON_INIT";
        }
        if (moduleInternalMarkerId == 15653) {
            return "TIGON_REQUEST_CONDENSED_AGGREGATED";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
