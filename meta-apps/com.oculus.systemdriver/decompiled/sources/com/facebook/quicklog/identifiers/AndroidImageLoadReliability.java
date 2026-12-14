package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AndroidImageLoadReliability {
    public static final int ATTACHMENTS_RENDERING = 61026769;
    public static final int IMAGE_LOAD_RELIABILITY = 61014017;
    public static final short MODULE_ID = 931;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "ANDROID_IMAGE_LOAD_RELIABILITY_IMAGE_LOAD_RELIABILITY";
        }
        if (moduleInternalMarkerId == 12753) {
            return "ANDROID_IMAGE_LOAD_RELIABILITY_ATTACHMENTS_RENDERING";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
