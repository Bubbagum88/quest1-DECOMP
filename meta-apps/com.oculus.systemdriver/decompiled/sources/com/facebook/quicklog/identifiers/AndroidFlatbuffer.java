package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AndroidFlatbuffer {
    public static final int FEED_BUFFER_INITIALIZE_ERROR = 11403265;
    public static final int FEED_CHECK_FOR_BAD_SERIALIZE = 11403266;
    public static final short MODULE_ID = 174;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "ANDROID_FLATBUFFER_FEED_BUFFER_INITIALIZE_ERROR";
        }
        if (moduleInternalMarkerId == 2) {
            return "ANDROID_FLATBUFFER_FEED_CHECK_FOR_BAD_SERIALIZE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
