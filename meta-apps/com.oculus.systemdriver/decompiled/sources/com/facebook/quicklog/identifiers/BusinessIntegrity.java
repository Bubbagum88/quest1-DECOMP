package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class BusinessIntegrity {
    public static final int AD_ACTIVITY_FB4A = 14614533;
    public static final short MODULE_ID = 223;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 5) {
            return "BUSINESS_INTEGRITY_AD_ACTIVITY_FB4A";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
