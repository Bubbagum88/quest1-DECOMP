package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AlohaUserManagement {
    public static final int DEVICE_QR_CODE_AUTH_EVENT = 128321760;
    public static final int EXTERNAL_SERVICE_API = 128331453;
    public static final int EXTERNAL_USER_CREDENTIALS_PROVIDER_API = 128325202;
    public static final short MODULE_ID = 1958;
    public static final int SERVICE_API = 128322156;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2272) {
            return "ALOHA_USER_MANAGEMENT_DEVICE_QR_CODE_AUTH_EVENT";
        }
        if (moduleInternalMarkerId == 2668) {
            return "ALOHA_USER_MANAGEMENT_SERVICE_API";
        }
        if (moduleInternalMarkerId == 5714) {
            return "ALOHA_USER_MANAGEMENT_EXTERNAL_USER_CREDENTIALS_PROVIDER_API";
        }
        if (moduleInternalMarkerId == 11965) {
            return "ALOHA_USER_MANAGEMENT_EXTERNAL_SERVICE_API";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
