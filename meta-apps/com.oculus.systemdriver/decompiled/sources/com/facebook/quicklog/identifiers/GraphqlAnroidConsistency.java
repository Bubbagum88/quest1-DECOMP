package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class GraphqlAnroidConsistency {
    public static final int CONFIRMED_OPERATION = 9764866;
    public static final short MODULE_ID = 149;
    public static final int OPTIMISTIC_OPERATION = 9764865;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "GRAPHQL_ANROID_CONSISTENCY_OPTIMISTIC_OPERATION";
        }
        if (moduleInternalMarkerId == 2) {
            return "GRAPHQL_ANROID_CONSISTENCY_CONFIRMED_OPERATION";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
