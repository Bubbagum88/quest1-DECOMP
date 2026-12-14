package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WpAndroidLogin {
    public static final int FORCE_PASSWORD_RESET = 55391775;
    public static final int LOGIN_WITH_ACCESS_CODE = 55377925;
    public static final int LOGIN_WITH_PASSWORD = 55377921;
    public static final int LOGIN_WITH_SSO = 55377922;
    public static final int LOGIN_WITH_SSO_E2E = 55393073;
    public static final int LOGIN_WITH_SUBDOMAIN = 55387844;
    public static final int LOGIN_WITH_TWO_FACTOR = 55386985;
    public static final short MODULE_ID = 845;
    public static final int PRE_LOGIN = 55383087;
    public static final int REAUTH_WITH_SSO = 55377923;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "WORK_LOGIN_WITH_PASSWORD";
        }
        if (moduleInternalMarkerId == 2) {
            return "WP_ANDROID_LOGIN_LOGIN_WITH_SSO";
        }
        if (moduleInternalMarkerId == 3) {
            return "WP_ANDROID_LOGIN_REAUTH_WITH_SSO";
        }
        if (moduleInternalMarkerId == 5) {
            return "WP_ANDROID_LOGIN_LOGIN_WITH_ACCESS_CODE";
        }
        if (moduleInternalMarkerId == 5167) {
            return "WP_ANDROID_LOGIN_PRE_LOGIN";
        }
        if (moduleInternalMarkerId == 9065) {
            return "WP_ANDROID_LOGIN_LOGIN_WITH_TWO_FACTOR";
        }
        if (moduleInternalMarkerId == 9924) {
            return "WP_ANDROID_LOGIN_LOGIN_WITH_SUBDOMAIN";
        }
        if (moduleInternalMarkerId == 13855) {
            return "WP_ANDROID_LOGIN_FORCE_PASSWORD_RESET";
        }
        if (moduleInternalMarkerId == 15153) {
            return "WP_ANDROID_LOGIN_LOGIN_WITH_SSO_E2E";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
