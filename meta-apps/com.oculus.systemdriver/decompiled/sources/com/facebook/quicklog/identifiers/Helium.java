package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Helium {
    public static final int APK_COLLECTION = 47655952;
    public static final int APP_ZYGOTE_WARMER = 47654742;
    public static final int DIFFLESS_INSTALL = 47657429;
    public static final int ELIGIBILITY_CHECK = 47646627;
    public static final int IAW_LINK_CLICK = 47651817;
    public static final int LOAD = 47655768;
    public static final short MODULE_ID = 727;
    public static final int PATCH = 47644673;
    public static final int SETUP = 47650251;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "HELIUM_PATCH";
        }
        if (moduleInternalMarkerId == 1955) {
            return "HELIUM_ELIGIBILITY_CHECK";
        }
        if (moduleInternalMarkerId == 5579) {
            return "HELIUM_SETUP";
        }
        if (moduleInternalMarkerId == 7145) {
            return "HELIUM_IAW_LINK_CLICK";
        }
        if (moduleInternalMarkerId == 10070) {
            return "HELIUM_APP_ZYGOTE_WARMER";
        }
        if (moduleInternalMarkerId == 11096) {
            return "HELIUM_LOAD";
        }
        if (moduleInternalMarkerId == 11280) {
            return "HELIUM_APK_COLLECTION";
        }
        if (moduleInternalMarkerId == 12757) {
            return "HELIUM_DIFFLESS_INSTALL";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
