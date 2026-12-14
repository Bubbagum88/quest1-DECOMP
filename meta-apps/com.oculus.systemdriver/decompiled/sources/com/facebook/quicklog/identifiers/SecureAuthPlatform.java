package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class SecureAuthPlatform {
    public static final int CREATE_AUTH_TOKEN = 178988934;
    public static final short MODULE_ID = 2731;
    public static final int SAP_AUTHENTICATE = 178982412;
    public static final int SAP_VESTA_LOGIN = 178991798;
    public static final int SAP_VESTA_REGISTER = 178986062;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3596) {
            return "SECURE_AUTH_PLATFORM_SAP_AUTHENTICATE";
        }
        if (moduleInternalMarkerId == 7246) {
            return "SECURE_AUTH_PLATFORM_SAP_VESTA_REGISTER";
        }
        if (moduleInternalMarkerId == 10118) {
            return "SECURE_AUTH_PLATFORM_CREATE_AUTH_TOKEN";
        }
        if (moduleInternalMarkerId == 12982) {
            return "SECURE_AUTH_PLATFORM_SAP_VESTA_LOGIN";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
