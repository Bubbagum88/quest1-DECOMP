package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class ImageFetch {
    public static final short MODULE_ID = 79;
    public static final int TEST = 5177345;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "IMAGE_FETCH_TEST";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
