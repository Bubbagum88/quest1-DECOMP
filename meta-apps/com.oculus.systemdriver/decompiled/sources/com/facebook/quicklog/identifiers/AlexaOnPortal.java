package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AlexaOnPortal {
    public static final int FAILED = 1035415776;
    public static final int INIT = 1035408012;
    public static final int LOGIN = 1035409611;
    public static final short MODULE_ID = 15799;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 4748) {
            return "ALEXA_ON_PORTAL_INIT";
        }
        if (moduleInternalMarkerId == 6347) {
            return "ALEXA_ON_PORTAL_LOGIN";
        }
        if (moduleInternalMarkerId == 12512) {
            return "ALEXA_ON_PORTAL_FAILED";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
