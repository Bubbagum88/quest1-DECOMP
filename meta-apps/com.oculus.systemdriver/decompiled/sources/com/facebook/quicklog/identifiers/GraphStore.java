package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class GraphStore {
    public static final int CACHE_GET = 6619138;
    public static final int CACHE_PUT = 6619137;
    public static final short MODULE_ID = 101;
    public static final int PERF_IS_DEEP_EQUAL = 6619141;
    public static final int TREE_IS_DEEP_EQUAL = 6619142;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "GRAPH_STORE_CACHE_PUT";
        }
        if (moduleInternalMarkerId == 2) {
            return "GRAPH_STORE_CACHE_GET";
        }
        if (moduleInternalMarkerId == 5) {
            return "GRAPH_STORE_PERF_IS_DEEP_EQUAL";
        }
        if (moduleInternalMarkerId == 6) {
            return "GRAPH_STORE_TREE_IS_DEEP_EQUAL";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
