package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class CrmMobile {
    public static final int COLD_START = 62259201;
    public static final short MODULE_ID = 950;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "CRM_MOBILE_COLD_START";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
