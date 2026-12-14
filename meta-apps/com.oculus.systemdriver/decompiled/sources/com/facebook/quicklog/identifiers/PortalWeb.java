package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class PortalWeb {
    public static final int INITIAL_LOAD = 890439053;
    public static final short MODULE_ID = 13587;
    public static final int NAVIGATION = 890442675;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1421) {
            return "PORTAL_WEB_INITIAL_LOAD";
        }
        if (moduleInternalMarkerId == 5043) {
            return "PORTAL_WEB_NAVIGATION";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
