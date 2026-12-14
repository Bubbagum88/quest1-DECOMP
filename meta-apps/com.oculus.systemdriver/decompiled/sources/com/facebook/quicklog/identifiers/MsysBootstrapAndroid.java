package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MsysBootstrapAndroid {
    public static final short MODULE_ID = 810;
    public static final int MSYS_BOOTSTRAP = 53084161;
    public static final int MSYS_SHUTDOWN = 53086316;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "MSYS_BOOTSTRAP_ANDROID_MSYS_BOOTSTRAP";
        }
        if (moduleInternalMarkerId == 2156) {
            return "MSYS_BOOTSTRAP_ANDROID_MSYS_SHUTDOWN";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
