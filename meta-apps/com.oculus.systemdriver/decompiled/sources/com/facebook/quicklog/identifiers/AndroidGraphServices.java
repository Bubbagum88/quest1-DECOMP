package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AndroidGraphServices {
    public static final int FEED_TREE_DESERIALIZE = 17432587;
    public static final int FEED_TREE_SERIALIZE = 17432588;
    public static final short MODULE_ID = 266;
    public static final int PARCEL_GQL_SERIALIZATION = 17432597;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 11) {
            return "ANDROID_GRAPH_SERVICES_FEED_TREE_DESERIALIZE";
        }
        if (moduleInternalMarkerId == 12) {
            return "ANDROID_GRAPH_SERVICES_FEED_TREE_SERIALIZE";
        }
        if (moduleInternalMarkerId == 21) {
            return "ANDROID_GRAPH_SERVICES_PARCEL_GQL_SERIALIZATION";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
