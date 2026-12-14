package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class DeepData {
    public static final int DYNAMIC_ANALYSIS_DUMP_TRACE = 779105802;
    public static final int DYNAMIC_ANALYSIS_UPLOAD = 779095801;
    public static final short MODULE_ID = 11888;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3833) {
            return "DEEP_DATA_DYNAMIC_ANALYSIS_UPLOAD";
        }
        if (moduleInternalMarkerId == 13834) {
            return "DEEP_DATA_DYNAMIC_ANALYSIS_DUMP_TRACE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
