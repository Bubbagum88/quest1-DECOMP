package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Arim {
    public static final int ARIM_CREATE_DRIVER = 879176886;
    public static final int ARIM_CREATE_DRIVER_GROUP = 879172849;
    public static final int ARIM_CREATE_INTERACTION = 879180252;
    public static final int ARIM_FETCH_INPUT_STATE = 879167206;
    public static final int ARIM_RETURN_ROUTING_TABLE = 879176329;
    public static final short MODULE_ID = 13415;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1766) {
            return "ARIM_ARIM_FETCH_INPUT_STATE";
        }
        if (moduleInternalMarkerId == 7409) {
            return "ARIM_ARIM_CREATE_DRIVER_GROUP";
        }
        if (moduleInternalMarkerId == 10889) {
            return "ARIM_ARIM_RETURN_ROUTING_TABLE";
        }
        if (moduleInternalMarkerId == 11446) {
            return "ARIM_ARIM_CREATE_DRIVER";
        }
        if (moduleInternalMarkerId == 14812) {
            return "ARIM_ARIM_CREATE_INTERACTION";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
