package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AndroidLocalMedia {
    public static final int CAFFE_TWO_SUPPORTED = 14942209;
    public static final short MODULE_ID = 228;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "ANDROID_LOCAL_MEDIA_CAFFE_TWO_SUPPORTED";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
