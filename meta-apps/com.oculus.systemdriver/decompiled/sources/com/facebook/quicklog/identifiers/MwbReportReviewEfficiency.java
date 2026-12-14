package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MwbReportReviewEfficiency {
    public static final int LAUNCH_FRX_FLOW = 948451198;
    public static final short MODULE_ID = 14472;
    public static final int SUBMIT_REPORT = 948444305;
    public static final int VIEW_SUPPORT_INBOX = 948444588;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 7313) {
            return "MWB_REPORT_REVIEW_EFFICIENCY_SUBMIT_REPORT";
        }
        if (moduleInternalMarkerId == 7596) {
            return "MWB_REPORT_REVIEW_EFFICIENCY_VIEW_SUPPORT_INBOX";
        }
        if (moduleInternalMarkerId == 14206) {
            return "MWB_REPORT_REVIEW_EFFICIENCY_LAUNCH_FRX_FLOW";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
