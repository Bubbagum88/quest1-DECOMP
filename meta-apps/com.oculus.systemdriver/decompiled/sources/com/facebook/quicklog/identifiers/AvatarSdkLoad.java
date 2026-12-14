package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AvatarSdkLoad {
    public static final int LOAD_MEMORY = 674173761;
    public static final int LOAD_URI = 674183280;
    public static final int LOAD_USER = 674172413;
    public static final short MODULE_ID = 10287;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3581) {
            return "AVATAR_SDK_LOAD_LOAD_USER";
        }
        if (moduleInternalMarkerId == 4929) {
            return "AVATAR_SDK_LOAD_LOAD_MEMORY";
        }
        if (moduleInternalMarkerId == 14448) {
            return "AVATAR_SDK_LOAD_LOAD_URI";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
