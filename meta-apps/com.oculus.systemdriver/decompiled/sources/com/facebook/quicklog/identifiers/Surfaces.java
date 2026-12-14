package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Surfaces {
    public static final int DATA_NAVIGATION_PARALLEL_FETCH = 25821186;
    public static final short MODULE_ID = 394;
    public static final int PAGINABLE_LIST_TAIL_LOAD = 25821189;
    public static final int PAGINATION_TAIL_LOAD = 25821188;
    public static final int PERFORMANCE_OPTIMIZED_DESTINATION_WRAPPER_EVENT = 25831609;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2) {
            return "SURFACES_DATA_NAVIGATION_PARALLEL_FETCH";
        }
        if (moduleInternalMarkerId == 10425) {
            return "SURFACES_PERFORMANCE_OPTIMIZED_DESTINATION_WRAPPER_EVENT";
        }
        if (moduleInternalMarkerId == 4) {
            return "SURFACES_PAGINATION_TAIL_LOAD";
        }
        if (moduleInternalMarkerId == 5) {
            return "SURFACES_PAGINABLE_LIST_TAIL_LOAD";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
