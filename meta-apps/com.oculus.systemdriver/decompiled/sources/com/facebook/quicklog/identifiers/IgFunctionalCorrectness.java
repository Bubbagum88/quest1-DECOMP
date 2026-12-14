package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgFunctionalCorrectness {
    public static final int BUG_REPORT_ATTACHMENT_UPLOAD = 396370619;
    public static final int BUG_REPORT_OPEN = 396375690;
    public static final int BUG_REPORT_UPLOAD = 396370205;
    public static final short MODULE_ID = 6048;
    public static final int RAGESHAKE_BOTTOM_SHEET = 396363892;
    public static final int REPORT_BUG_USER_FLOW = 396377526;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2164) {
            return "IG_FUNCTIONAL_CORRECTNESS_RAGESHAKE_BOTTOM_SHEET";
        }
        if (moduleInternalMarkerId == 8477) {
            return "IG_FUNCTIONAL_CORRECTNESS_BUG_REPORT_UPLOAD";
        }
        if (moduleInternalMarkerId == 8891) {
            return "IG_FUNCTIONAL_CORRECTNESS_BUG_REPORT_ATTACHMENT_UPLOAD";
        }
        if (moduleInternalMarkerId == 13962) {
            return "IG_FUNCTIONAL_CORRECTNESS_BUG_REPORT_OPEN";
        }
        if (moduleInternalMarkerId == 15798) {
            return "IG_FUNCTIONAL_CORRECTNESS_REPORT_BUG_USER_FLOW";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
