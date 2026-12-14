package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WpWwwUserIntegrations {
    public static final int DESKTOP_OAUTH_LOGIN = 59244546;
    public static final short MODULE_ID = 904;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2) {
            return "WP_WWW_USER_INTEGRATIONS_DESKTOP_OAUTH_LOGIN";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
