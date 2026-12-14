package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FosMonetization {
    public static final int FOS_MON_PURCHASE_FLOW_FUNNEL = 725614593;
    public static final short MODULE_ID = 11072;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "FOS_MONETIZATION_FOS_MON_PURCHASE_FLOW_FUNNEL";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
