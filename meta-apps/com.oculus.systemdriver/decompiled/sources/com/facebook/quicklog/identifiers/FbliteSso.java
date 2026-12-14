package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FbliteSso {
    public static final int FBLITE_SSO_NEW_VS_LEGACY = 606273537;
    public static final short MODULE_ID = 9251;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "FBLITE_SSO_FBLITE_SSO_NEW_VS_LEGACY";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
