package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Onevc {
    public static final int ANDROID_PRECALL_JOINABLELINK = 51642369;
    public static final short MODULE_ID = 788;
    public static final int ONEVC_RAISE_HAND = 51642371;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "ONEVC_ANDROID_PRECALL_JOINABLELINK";
        }
        if (moduleInternalMarkerId == 3) {
            return "ONEVC_ONEVC_RAISE_HAND";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
