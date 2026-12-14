package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class GraphqlAndroidConnectionFetcher {
    public static final int CONFIGURATION_GET_REQUEST = 9437185;
    public static final int CONFIGURATION_GET_ROWS = 9437186;
    public static final short MODULE_ID = 144;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "GRAPHQL_ANDROID_CONNECTION_FETCHER_CONFIGURATION_GET_REQUEST";
        }
        if (moduleInternalMarkerId == 2) {
            return "GRAPHQL_ANDROID_CONNECTION_FETCHER_CONFIGURATION_GET_ROWS";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
