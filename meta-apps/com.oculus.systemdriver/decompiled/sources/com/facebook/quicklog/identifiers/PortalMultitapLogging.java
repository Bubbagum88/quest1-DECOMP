package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class PortalMultitapLogging {
    public static final short MODULE_ID = 9668;
    public static final int MULTIPLE_TAP = 633602049;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "PORTAL_MULTITAP_LOGGING_MULTIPLE_TAP";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
