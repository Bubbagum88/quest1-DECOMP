package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class PlatformLogin {
    public static final int MOBILE_SDK_OAUTH_LOGIN = 195568576;
    public static final short MODULE_ID = 2984;
    public static final int NATIVE_OAUTH_DIALOG_LOGIN = 195575337;
    public static final int WEB_OAUTH_DIALOG_LOGIN = 195562276;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2852) {
            return "PLATFORM_LOGIN_WEB_OAUTH_DIALOG_LOGIN";
        }
        if (moduleInternalMarkerId == 9152) {
            return "PLATFORM_LOGIN_MOBILE_SDK_OAUTH_LOGIN";
        }
        if (moduleInternalMarkerId == 15913) {
            return "PLATFORM_LOGIN_NATIVE_OAUTH_DIALOG_LOGIN";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
