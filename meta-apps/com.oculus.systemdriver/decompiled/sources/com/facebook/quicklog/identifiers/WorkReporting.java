package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WorkReporting {
    public static final short MODULE_ID = 3551;
    public static final int SUBMIT_REPORT = 232726078;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 7742) {
            return "WORK_REPORTING_SUBMIT_REPORT";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
