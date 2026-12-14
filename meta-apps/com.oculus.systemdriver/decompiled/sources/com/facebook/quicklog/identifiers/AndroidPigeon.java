package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AndroidPigeon {
    public static final int CREATE = 29163521;
    public static final short MODULE_ID = 445;
    public static final int SEND = 29163522;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "ANDROID_PIGEON_CREATE";
        }
        if (moduleInternalMarkerId == 2) {
            return "ANDROID_PIGEON_SEND";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
