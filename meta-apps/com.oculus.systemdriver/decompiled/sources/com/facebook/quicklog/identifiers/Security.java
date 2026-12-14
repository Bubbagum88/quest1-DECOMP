package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Security {
    public static final short MODULE_ID = 153;
    public static final int USER_STORAGE_KEY_DECRYPT_NEEDS_UPDATE = 10027019;
    public static final int USER_STORAGE_KEY_UNAVAILABLE_DECRYPT = 10027013;
    public static final int USER_STORAGE_KEY_UNAVAILABLE_ENCRYPT = 10027012;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 4) {
            return "SECURITY_USER_STORAGE_KEY_UNAVAILABLE_ENCRYPT";
        }
        if (moduleInternalMarkerId == 5) {
            return "SECURITY_USER_STORAGE_KEY_UNAVAILABLE_DECRYPT";
        }
        if (moduleInternalMarkerId == 11) {
            return "SECURITY_USER_STORAGE_KEY_DECRYPT_NEEDS_UPDATE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
