package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class NativeTemplatesAndroid {
    public static final int CONTEXT = 159255702;
    public static final int FB4A_STYLE_MAP = 159266055;
    public static final short MODULE_ID = 2430;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3222) {
            return "NATIVE_TEMPLATES_ANDROID_CONTEXT";
        }
        if (moduleInternalMarkerId == 13575) {
            return "NATIVE_TEMPLATES_ANDROID_FB4A_STYLE_MAP";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
