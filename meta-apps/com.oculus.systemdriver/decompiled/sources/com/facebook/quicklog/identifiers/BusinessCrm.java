package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class BusinessCrm {
    public static final int BUSINESS_CRM_CONTACT_LIST_LOAD = 36503553;
    public static final int BUSINESS_CRM_CONTACT_LOAD = 36503554;
    public static final short MODULE_ID = 557;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "BUSINESS_CRM_BUSINESS_CRM_CONTACT_LIST_LOAD";
        }
        if (moduleInternalMarkerId == 2) {
            return "BUSINESS_CRM_BUSINESS_CRM_CONTACT_LOAD";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
