package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AndroidMessagingDataLayer {
    public static final int MISC_USER_CACHE_FETCH = 683223057;
    public static final short MODULE_ID = 10425;
    public static final int OP_FETCH_USER_BY_KEY = 683213847;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1047) {
            return "ANDROID_MESSAGING_DATA_LAYER_OP_FETCH_USER_BY_KEY";
        }
        if (moduleInternalMarkerId == 10257) {
            return "ANDROID_MESSAGING_DATA_LAYER_MISC_USER_CACHE_FETCH";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
