package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FbliteSecurity {
    public static final int APP_SIGNATURES = 953363208;
    public static final int FBLITE_SIGNATURE = 953352193;
    public static final short MODULE_ID = 14547;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "FBLITE_SECURITY_FBLITE_SIGNATURE";
        }
        if (moduleInternalMarkerId == 11016) {
            return "FBLITE_SECURITY_APP_SIGNATURES";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
