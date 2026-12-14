package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MwbReportingEnforcement {
    public static final short MODULE_ID = 12017;
    public static final int SEND_REPORT = 787560780;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 14668) {
            return "MWB_REPORTING_ENFORCEMENT_SEND_REPORT";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
