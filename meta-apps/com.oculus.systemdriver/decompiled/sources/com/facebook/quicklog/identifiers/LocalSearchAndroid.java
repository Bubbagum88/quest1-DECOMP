package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class LocalSearchAndroid {
    public static final int LOAD_MAP_CARD_ANDROID = 22216705;
    public static final int MAP_PIN_QUERY_ANDROID = 22216706;
    public static final short MODULE_ID = 339;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "LOCAL_SEARCH_ANDROID_LOAD_MAP_CARD_ANDROID";
        }
        if (moduleInternalMarkerId == 2) {
            return "LOCAL_SEARCH_ANDROID_MAP_PIN_QUERY_ANDROID";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
