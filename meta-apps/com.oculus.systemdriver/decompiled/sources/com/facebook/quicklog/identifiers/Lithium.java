package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Lithium {
    public static final int LIVESET = 13697032;
    public static final int LIVESET_FETCH = 13697031;
    public static final short MODULE_ID = 209;
    public static final int PRIVACY_INVALIDATION_STORIES = 13697027;
    public static final int PRIVACY_INVALIDATION_SUBSCRIBED = 13697025;
    public static final int RSOCKET_CONNECT = 13697028;
    public static final int RSOCKET_CONNECTION = 13697029;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "LITHIUM_PRIVACY_INVALIDATION_SUBSCRIBED";
        }
        if (moduleInternalMarkerId == 3) {
            return "LITHIUM_PRIVACY_INVALIDATION_STORIES";
        }
        if (moduleInternalMarkerId == 4) {
            return "LITHIUM_RSOCKET_CONNECT";
        }
        if (moduleInternalMarkerId == 5) {
            return "LITHIUM_RSOCKET_CONNECTION";
        }
        if (moduleInternalMarkerId == 7) {
            return "LITHIUM_LIVESET_FETCH";
        }
        if (moduleInternalMarkerId == 8) {
            return "LITHIUM_LIVESET";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
